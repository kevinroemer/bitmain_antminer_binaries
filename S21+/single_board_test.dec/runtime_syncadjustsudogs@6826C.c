// runtime.syncadjustsudogs
uintptr __gostk runtime_syncadjustsudogs(runtime_g_0 *gp, uintptr used, runtime_adjustinfo *adjinfo)
{
  int v3; // r10
  int v4; // r1
  runtime_g_0 *v5; // r0
  runtime_sudog_0 *waiting; // r1
  runtime_hchan_0 *v7; // r2
  runtime_mutex_1 *c; // r3
  int key_low; // r11
  runtime_sudog_0 *i; // r1
  char *elem; // r3
  uintptr sghi; // r1
  uintptr v13; // r1
  uintptr v14; // r0
  runtime_sudog_0 *v15; // r0
  runtime_mutex_1 *v16; // r2
  runtime_mutex_1 *v17; // r3
  int v18; // r11
  runtime_mutex_1 *l; // [sp+4h] [bp-18h]
  uintptr sgsizea; // [sp+10h] [bp-Ch]
  uintptr sgsize; // [sp+10h] [bp-Ch]
  runtime_sudog_0 *v22; // [sp+14h] [bp-8h]
  runtime_sudog_0 *sg; // [sp+18h] [bp-4h]

  v4 = *(_DWORD *)(v3 + 8);
  v5 = gp;
  waiting = gp->waiting;
  if ( !waiting )
  {
    return 0;
  }

  v7 = nullptr;
  while ( waiting )
  {
    c = (runtime_mutex_1 *)waiting->c;
    if ( v7 != (runtime_hchan_0 *)c )
    {
      sg = waiting;
      key_low = SLOBYTE(c->key);
      runtime_lock2(c + 13);
      v5 = gp;
      waiting = sg;
    }

    v7 = waiting->c;
    waiting = waiting->waitlink;
  }

  for ( i = v5->waiting; i; i = i->waitlink )
  {
    elem = (char *)i->elem;
    if ( adjinfo->old.lo <= (unsigned int)elem && adjinfo->old.hi > (unsigned int)elem )
    {
      i->elem = &elem[adjinfo->delta];
    }
  }

  sghi = adjinfo->sghi;
  if ( sghi )
  {
    v14 = adjinfo->old.hi - used;
    sgsizea = sghi - v14;
    l = (runtime_mutex_1 *)(v14 + adjinfo->delta);
    runtime_memmove();
    v5 = gp;
    v13 = sgsizea;
  }
  else
  {
    v13 = 0;
  }

  sgsize = v13;
  v15 = v5->waiting;
  v16 = nullptr;
  while ( v15 )
  {
    v17 = (runtime_mutex_1 *)v15->c;
    if ( v16 != v17 )
    {
      v22 = v15;
      v18 = SLOBYTE(v17->key);
      runtime_unlock2(v17 + 13);
      v15 = v22;
      v13 = sgsize;
    }

    v16 = (runtime_mutex_1 *)v15->c;
    v15 = v15->waitlink;
  }

  return v13;
}
