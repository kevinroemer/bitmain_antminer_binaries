int __fastcall print_data(unsigned int *a1, char **a2, int a3, int a4)
{
  int v7; // r6
  int v8; // r11
  int v9; // r6
  void ***v10; // r5
  char *v11; // r3
  unsigned __int8 *v12; // r3
  unsigned __int8 *v13; // r2
  char **v14; // r0
  int v15; // r4
  int v16; // r4
  char *v18; // r6
  char *v19; // r3
  char *v20; // r3
  char *v21; // r1
  void ***v22; // r0
  int *v23; // r0
  int *v24; // r0
  int *v25; // r0
  int *v26; // r0
  int *v27; // r0
  int *v28; // r0
  int *v29; // r0
  int *v30; // r0
  const char *v32; // [sp+24h] [bp-848h]
  const char *v33; // [sp+24h] [bp-848h]
  char s[64]; // [sp+28h] [bp-844h] BYREF
  char v35[2052]; // [sp+68h] [bp-804h] BYREF

  v7 = *(_DWORD *)(strbufs + 8);
  if ( pthread_mutex_lock((pthread_mutex_t *)v7) )
  {
    v27 = _errno_location();
    snprintf(v35, 2048u, "WTF MUTEX ERROR ON LOCK! errno=%d in %s %s():%d", *v27, "api.c", "print_data", 1199);
    applog(3, v35, 1);
    quit(1);
  }

  if ( pthread_rwlock_wrlock((pthread_rwlock_t *)(v7 + 24)) )
  {
    v28 = _errno_location();
    snprintf(v35, 2048u, "WTF WRLOCK ERROR ON LOCK! errno=%d in %s %s():%d", *v28, "api.c", "print_data", 1199);
    applog(3, v35, 1);
    quit(1);
  }

  v8 = k_unlink_head(strbufs, "api.c", "print_data", 1200);
  v9 = *(_DWORD *)(strbufs + 8);
  if ( pthread_rwlock_unlock((pthread_rwlock_t *)(v9 + 24)) )
  {
    v30 = _errno_location();
    snprintf(v35, 2048u, "WTF RWLOCK ERROR ON UNLOCK! errno=%d in %s %s():%d", *v30, "api.c", "print_data", 1201);
    applog(3, v35, 1);
    quit(1);
  }

  if ( pthread_mutex_unlock((pthread_mutex_t *)v9) )
  {
    v29 = _errno_location();
    snprintf(v35, 2048u, "WTF MUTEX ERROR ON UNLOCK! errno=%d in %s %s():%d", *v29, "api.c", "print_data", 1201);
    applog(3, v35, 1);
    quit(1);
  }

  selective_yield();
  *(_DWORD *)(*(_DWORD *)(v8 + 12) + 4) = 0;
  if ( a4 )
  {
    v10 = (void ***)(v8 + 12);
    add_item_buf_isra_2((void ***)(v8 + 12), ",");
  }
  else
  {
    v10 = (void ***)(v8 + 12);
  }

  if ( a3 )
  {
    add_item_buf_isra_2(v10, "{");
    if ( !a2 )
    {
      goto LABEL_x6974;
    }
  }

  else if ( !a2 )
  {
    goto LABEL_x65D0;
  }

  if ( a3 )
  {
LABEL_x6506:
    add_item_buf_isra_2(v10, "\"");
    add_item_buf_isra_2(v10, a2[1]);
    add_item_buf_isra_2(v10, "\"");
    add_item_buf_isra_2(v10, ":");
    v11 = *a2;
    switch ( (unsigned int)*a2 )
    {
      case 0u:
        v33 = a2[2];
        v18 = (char *)escape_string(v33, 1);
        add_item_buf_isra_2(v10, "\"");
        add_item_buf_isra_2(v10, v18);
        add_item_buf_isra_2(v10, "\"");
        v19 = (char *)v33;
        goto LABEL_x6670;

      case 1u:
      case 2u:
        add_item_buf_isra_2(v10, "\"");
        v21 = a2[2];
        v22 = v10;
        goto LABEL_x68F0;

      case 3u:
        goto LABEL_x688A;

      case 4u:
        goto LABEL_x6870;

      case 5u:
        goto LABEL_x6858;

      case 6u:
        goto LABEL_x6840;

      case 7u:
      case 8u:
        goto LABEL_x64BC;

      case 9u:
        add_item_buf_isra_2(v10, "\"");
        snprintf(s, 64u, "0x%08x", *(_DWORD *)a2[2]);
        v21 = s;
        v22 = v10;
        goto LABEL_x68F0;

      case 10u:
        goto LABEL_x6800;

      case 11u:
        goto LABEL_x67E2;

      case 12u:
        goto LABEL_x67C4;

      case 13u:
        goto LABEL_x67A6;

      case 14u:
        goto LABEL_x6774;

      case 15u:
        goto LABEL_x6750;

      case 16u:
        goto LABEL_x6738;

      case 17u:
      case 20u:
      case 21u:
        goto LABEL_x671A;

      case 18u:
        goto LABEL_x66FC;

      case 19u:
        goto LABEL_x66DC;

      case 22u:
      case 26u:
        goto LABEL_x66BA;

      case 23u:
        goto LABEL_x669C;

      case 24u:
        goto LABEL_x667E;

      case 25u:
        goto LABEL_x681E;

      default:
        goto LABEL_x6918;
    }
  }

  while ( 1 )
  {
    add_item_buf_isra_2(v10, a2[1]);
    add_item_buf_isra_2(v10, "=");
    v11 = *a2;
    switch ( (unsigned int)*a2 )
    {
      case 0u:
        v32 = a2[2];
        v18 = (char *)escape_string(v32, 0);
        add_item_buf_isra_2(v10, v18);
        v19 = (char *)v32;

LABEL_x6670:
        if ( v19 != v18 )
        {
          free(v18);
        }

        break;

      case 1u:
      case 2u:
        add_item_buf_isra_2(v10, a2[2]);
        break;

      case 3u:
LABEL_x688A:
        snprintf(s, 64u, "%u", (unsigned __int8)*a2[2]);
        goto LABEL_x64D2;

      case 4u:
LABEL_x6870:
        snprintf(s, 64u, "%d", *(__int16 *)a2[2]);
        goto LABEL_x64D2;

      case 5u:
LABEL_x6858:
        snprintf(s, 64u, "%u", *(unsigned __int16 *)a2[2]);
        goto LABEL_x64D2;

      case 6u:
LABEL_x6840:
        snprintf(s, 64u, "%d", *(_DWORD *)a2[2]);
        goto LABEL_x64D2;

      case 7u:
      case 8u:
LABEL_x64BC:
        snprintf(s, 64u, "%u", *(_DWORD *)a2[2]);
        goto LABEL_x64D2;

      case 9u:
        snprintf(s, 64u, "0x%08x", *(_DWORD *)a2[2]);
        add_item_buf_isra_2(v10, s);
        break;

      case 10u:
LABEL_x6800:
        snprintf(s, 64u, "%llu", *(_QWORD *)a2[2]);
        goto LABEL_x64D2;

      case 11u:
LABEL_x67E2:
        snprintf(s, 64u, "%lld", *(_QWORD *)a2[2]);
        goto LABEL_x64D2;

      case 12u:
LABEL_x67C4:
        snprintf(s, 64u, "%f", *(double *)a2[2]);
        goto LABEL_x64D2;

      case 13u:
LABEL_x67A6:
        snprintf(s, 64u, "%.0f", *(double *)a2[2]);
        goto LABEL_x64D2;

      case 14u:
LABEL_x6774:
        v20 = "false";
        if ( *a2[2] )
        {
          v20 = "true";
        }

        snprintf(s, 64u, "%s", v20);
        goto LABEL_x64D2;

      case 15u:
LABEL_x6750:
        snprintf(s, 64u, "%ld.%06ld", *(_DWORD *)a2[2], *((_DWORD *)a2[2] + 1));
        goto LABEL_x64D2;

      case 16u:
LABEL_x6738:
        snprintf(s, 64u, "%lu", *(_DWORD *)a2[2]);
        goto LABEL_x64D2;

      case 17u:
      case 20u:
      case 21u:
LABEL_x671A:
        snprintf(s, 64u, "%.2f", *(double *)a2[2]);
        goto LABEL_x64D2;

      case 18u:
LABEL_x66FC:
        snprintf(s, 64u, "%.4f", *(double *)a2[2]);
        goto LABEL_x64D2;

      case 19u:
LABEL_x66DC:
        snprintf(s, 64u, "%.2f", *(float *)a2[2]);
        goto LABEL_x64D2;

      case 22u:
      case 26u:
LABEL_x66BA:
        snprintf(s, 64u, "%.3f", *(float *)a2[2]);
        goto LABEL_x64D2;

      case 23u:
LABEL_x669C:
        snprintf(s, 64u, "%.15f", *(double *)a2[2]);
        goto LABEL_x64D2;

      case 24u:
LABEL_x667E:
        snprintf(s, 64u, "%.8f", *(double *)a2[2]);
        goto LABEL_x64D2;

      case 25u:
LABEL_x681E:
        snprintf(s, 64u, "%.4f", *(double *)a2[2] * 100.0);

LABEL_x64D2:
        add_item_buf_isra_2(v10, s);
        break;

      default:
LABEL_x6918:
        if ( use_syslog || opt_log_output || opt_log_level > 2 )
        {
          snprintf(v35, 2048u, "API: unknown2 data type %d ignored", v11);
          applog(3, v35, 0);
        }

        if ( a3 )
        {
          add_item_buf_isra_2(v10, "\"");
          v21 = "Unknown";
          v22 = v10;

LABEL_x68F0:
          add_item_buf_isra_2(v22, v21);
          add_item_buf_isra_2(v10, "\"");
        }
        else
        {
          add_item_buf_isra_2(v10, "Unknown");
        }

        break;
    }

    free(a2[1]);
    if ( !*((_BYTE *)a2 + 12) )
    {
      v12 = (unsigned __int8 *)a2[5];
      if ( a2 == (char **)v12 )
      {
        break;
      }

      goto LABEL_x64EC;
    }

    free(a2[2]);
    v12 = (unsigned __int8 *)a2[5];
    if ( a2 == (char **)v12 )
    {
      break;
    }

LABEL_x64EC:
    v13 = (unsigned __int8 *)a2[4];
    v14 = a2;
    a2 = (char **)v12;
    *((_DWORD *)v12 + 4) = v13;
    *((_DWORD *)v13 + 5) = v12;
    free(v14);
    add_item_buf_isra_2(v10, ",");
    if ( a3 )
    {
      goto LABEL_x6506;
    }
  }

  free(a2);
  if ( !a3 )
  {
LABEL_x65D0:
    add_item_buf_isra_2(v10, (char *)&word_57A28);
    goto LABEL_x65DE;
  }

LABEL_x6974:
  add_item_buf_isra_2(v10, (char *)&word_67AC8);

LABEL_x65DE:
  io_add(a1, **(char ***)(v8 + 12));
  v15 = *(_DWORD *)(strbufs + 8);
  if ( pthread_mutex_lock((pthread_mutex_t *)v15) )
  {
    v23 = _errno_location();
    snprintf(v35, 2048u, "WTF MUTEX ERROR ON LOCK! errno=%d in %s %s():%d", *v23, "api.c", "print_data", 1371);
    applog(3, v35, 1);
    quit(1);
  }

  if ( pthread_rwlock_wrlock((pthread_rwlock_t *)(v15 + 24)) )
  {
    v24 = _errno_location();
    snprintf(v35, 2048u, "WTF WRLOCK ERROR ON LOCK! errno=%d in %s %s():%d", *v24, "api.c", "print_data", 1371);
    applog(3, v35, 1);
    quit(1);
  }

  k_add_head(strbufs, v8, "api.c", "print_data", 1372);
  v16 = *(_DWORD *)(strbufs + 8);
  if ( pthread_rwlock_unlock((pthread_rwlock_t *)(v16 + 24)) )
  {
    v25 = _errno_location();
    snprintf(v35, 2048u, "WTF RWLOCK ERROR ON UNLOCK! errno=%d in %s %s():%d", *v25, "api.c", "print_data", 1373);
    applog(3, v35, 1);
    quit(1);
  }

  if ( pthread_mutex_unlock((pthread_mutex_t *)v16) )
  {
    v26 = _errno_location();
    snprintf(v35, 2048u, "WTF MUTEX ERROR ON UNLOCK! errno=%d in %s %s():%d", *v26, "api.c", "print_data", 1373);
    applog(3, v35, 1);
    quit(1);
  }

  selective_yield();
  return 0;
}
