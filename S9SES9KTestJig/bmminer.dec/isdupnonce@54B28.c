bool __cdecl isdupnonce(cgpu_info *cgpu, work *work, unsigned int nonce)
{
  double v3; // d0
  __time_t *v5; // r3
  __suseconds_t tv_usec; // r1
  char tmp42[2048]; // [sp+1Ch] [bp+14h] BYREF
  timeval now; // [sp+81Ch] [bp+814h] BYREF
  dupdata *dup; // [sp+824h] [bp+81Ch]
  K_ITEM *item; // [sp+828h] [bp+820h]
  bool unique; // [sp+82Fh] [bp+827h]

  dup = (dupdata *)cgpu->dup_data;
  unique = 1;
  if ( !dup )
  {
    return 0;
  }

  cgtime(&now);
  ++dup->checked;
  cg_wlock_2(dup->nfree_list->lock, "noncedup.c", "isdupnonce", 70);
  item = dup->nonce_list->tail;
  while ( unique && item )
  {
    if ( *(_DWORD *)item->data == work->id && *((_DWORD *)item->data + 1) == nonce )
    {
      unique = 0;
      if ( use_syslog || opt_log_output || opt_log_level > 3 )
      {
        snprintf(tmp42, 2048u, "%s%d: Duplicate nonce %08x", cgpu->drv->name, cgpu->device_id, nonce);
        applog(4, tmp42, 0);
      }
    }
    else
    {
      item = item->prev;
    }
  }

  if ( unique )
  {
    item = k_unlink_head(dup->nfree_list, "noncedup.c", "isdupnonce", 81);
    *(_DWORD *)item->data = work->id;
    *((_DWORD *)item->data + 1) = nonce;
    v5 = (__time_t *)((char *)item->data + 8);
    tv_usec = now.tv_usec;
    *v5 = now.tv_sec;
    v5[1] = tv_usec;
    k_add_head(dup->nonce_list, item, "noncedup.c", "isdupnonce", 85);
  }

  for ( item = dup->nonce_list->tail; item; item = dup->nonce_list->tail )
  {
    tdiff((timeval *)item->data + 1, &now);
    if ( v3 <= (double)dup->timelimit )
    {
      break;
    }

    item = k_unlink_tail(dup->nonce_list, "noncedup.c", "isdupnonce", 89);
    k_add_head(dup->nfree_list, item, "noncedup.c", "isdupnonce", 90);
  }

  cg_wunlock_2(dup->nfree_list->lock, "noncedup.c", "isdupnonce", 93);
  if ( !unique )
  {
    ++dup->dups;
  }

  return !unique;
}
