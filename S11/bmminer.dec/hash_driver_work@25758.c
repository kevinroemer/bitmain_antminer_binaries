int *__fastcall hash_driver_work(int *result)
{
  int v1; // r5
  int *v2; // r4
  unsigned __int64 v3; // r6
  int v4; // r8
  char v5; // r10
  __int64 v6; // r0
  bool v7; // zf
  int v8; // r3
  int v9; // r2
  bool v10; // cc
  unsigned __int64 v11; // r2
  int *v12; // r0
  int *v13; // r0
  int v14; // [sp+10h] [bp-81Ch]
  int *v15; // [sp+18h] [bp-814h] BYREF
  int v16; // [sp+1Ch] [bp-810h]
  int v17; // [sp+20h] [bp-80Ch] BYREF
  int v18; // [sp+24h] [bp-808h]
  char s[2052]; // [sp+28h] [bp-804h] BYREF

  v1 = result[9];
  v2 = result;
  v3 = 0;
  v4 = *(_DWORD *)(v1 + 4);
  v14 = *result;
  v15 = nullptr;
  v16 = 0;

LABEL_x5790:
  v5 = *(_BYTE *)(v1 + 364);
  if ( v5 )
  {
LABEL_x583E:
    *(_DWORD *)(v1 + 32) = 1;
    return result;
  }

  while ( 1 )
  {
    *((_BYTE *)v2 + 63) = v5;
    LODWORD(v6) = (*(int (__fastcall **)(int *))(v4 + 68))(v2);
    v7 = HIDWORD(v6) == -1;
    *((_BYTE *)v2 + 62) = v5;
    if ( HIDWORD(v6) == -1 )
    {
      v7 = (_DWORD)v6 == -1;
    }

    if ( v7 )
    {
      break;
    }

    v3 += v6;
    cgtime(&v17, HIDWORD(v6));
    result = v15;
    v8 = v18 - v16;
    v9 = v17 - (_DWORD)v15;
    if ( v18 - v16 < 0 )
    {
      --v9;
      v8 += 1000000;
    }

    if ( v3 )
    {
      v10 = v9 <= 0;
      if ( v9 <= 0 )
      {
        v10 = v8 <= (int)&loc_30D40;
      }

      if ( !v10 )
      {
        goto LABEL_x57E4;
      }
    }

    if ( v9 >= opt_log_interval )
    {
LABEL_x57E4:
      v11 = v3;
      v3 = 0;
      hashmeter(v14, v11);
      result = (int *)copy_time(&v15, &v17);
      if ( !*((_BYTE *)v2 + 60) )
      {
        goto LABEL_x5800;
      }
    }

    else if ( !*((_BYTE *)v2 + 60) )
    {
LABEL_x5800:
      if ( !*(_DWORD *)(v1 + 32) )
      {
        goto LABEL_x5804;
      }
    }

    result = (int *)mt_disable_isra_16((int)v2, v14, (int (__fastcall **)(int))(v4 + 92));

LABEL_x5804:
    if ( !*((_BYTE *)v2 + 63) )
    {
      goto LABEL_x5790;
    }

    if ( pthread_mutex_lock(&update_job_lock) )
    {
      v12 = _errno_location();
      snprintf(s, 2048u, "WTF MUTEX ERROR ON LOCK! errno=%d in %s %s():%d", *v12, "cgminer.c", "hash_driver_work", 9660);
      goto LABEL_x58F6;
    }

    (*(void (__fastcall **)(int))(v4 + 80))(v1);
    if ( pthread_mutex_unlock(&update_job_lock) )
    {
      v13 = _errno_location();
      snprintf(
        s,
        2048u,
        "WTF MUTEX ERROR ON UNLOCK! errno=%d in %s %s():%d",
        *v13,
        "cgminer.c",
        "hash_driver_work",
        9662);

LABEL_x58F6:
      applog(3, s, 1);
      _quit(1, 1);
    }

    result = (int *)selective_yield();
    v5 = *(_BYTE *)(v1 + 364);
    if ( v5 )
    {
      goto LABEL_x583E;
    }
  }

  if ( use_syslog || opt_log_output || opt_log_level > 2 )
  {
    snprintf(s, 2048u, "%s %d failure, disabling!", *(const char **)(v4 + 8), *(_DWORD *)(v1 + 8));
    applog(3, s, 0);
  }

  *(_DWORD *)(v1 + 32) = 1;
  result = (int *)dev_error(v1, 1);
  *(_DWORD *)(v1 + 32) = 1;
  return result;
}
