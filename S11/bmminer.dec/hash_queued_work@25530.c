int __fastcall hash_queued_work(int result)
{
  pthread_rwlock_t *v1; // r4
  _BYTE *v2; // r6
  unsigned __int64 v3; // r10
  unsigned int nr_readers; // r5
  char v5; // r3
  __int64 v6; // r0
  bool v7; // zf
  int v8; // r3
  int v9; // r2
  bool v10; // cc
  unsigned __int64 v11; // r2
  int *v12; // r0
  int *v13; // r0
  void *v14; // [sp+14h] [bp-820h]
  void **work; // [sp+1Ch] [bp-818h] BYREF
  int v16; // [sp+20h] [bp-814h] BYREF
  int v17; // [sp+24h] [bp-810h]
  int v18; // [sp+28h] [bp-80Ch] BYREF
  int v19; // [sp+2Ch] [bp-808h]
  char s[2052]; // [sp+30h] [bp-804h] BYREF

  v1 = *(pthread_rwlock_t **)(result + 36);
  v2 = (_BYTE *)result;
  v3 = 0;
  nr_readers = v1->__nr_readers;
  v14 = *(void **)result;
  v16 = 0;
  v17 = 0;

LABEL_x558:
  v5 = v1[11].__size[12];
  if ( v5 )
  {
LABEL_x60A:
    v1[1].__lock = 1;
    return result;
  }

  while ( 1 )
  {
    v2[63] = v5;
    do
    {
      if ( !v1[11].__nr_readers )
      {
        work = get_work((int)v2, v14);
        if ( pthread_rwlock_wrlock(v1 + 10) )
        {
          v12 = _errno_location();
          snprintf(s, 2048u, "WTF WRLOCK ERROR ON LOCK! errno=%d in %s %s():%d", *v12, "cgminer.c", "fill_queue", 9272);
          goto LABEL_x6FE;
        }

        if ( v1[11].__nr_readers )
        {
          if ( pthread_rwlock_unlock(v1 + 10) )
          {
LABEL_x72E:
            v13 = _errno_location();
            snprintf(
              s,
              2048u,
              "WTF RWLOCK ERROR ON UNLOCK! errno=%d in %s %s():%d",
              *v13,
              "cgminer.c",
              "fill_queue",
              9283);

LABEL_x6FE:
            applog(3, s, 1);
            _quit(1, 1);
          }

          selective_yield();
          discard_work(&work, "cgminer.c", "fill_queue", 9287);
        }
        else
        {
          v1[11].__nr_readers = (unsigned int)work;
          if ( pthread_rwlock_unlock(v1 + 10) )
          {
            goto LABEL_x72E;
          }

          selective_yield();
        }
      }
    }
    while ( !(*(int (__fastcall **)(pthread_rwlock_t *))(nr_readers + 72))(v1) );

    LODWORD(v6) = (*(int (__fastcall **)(_BYTE *))(nr_readers + 68))(v2);
    v2[62] = 0;
    v7 = HIDWORD(v6) == -1;
    if ( HIDWORD(v6) == -1 )
    {
      v7 = (_DWORD)v6 == -1;
    }

    if ( v7 )
    {
      break;
    }

    v3 += v6;
    cgtime(&v18, HIDWORD(v6));
    result = v16;
    v8 = v19 - v17;
    v9 = v18 - v16;
    if ( v19 - v17 < 0 )
    {
      --v9;
      v8 += 1000000;
    }

    if ( v3 )
    {
      v10 = v9 <= 0;
      if ( v9 <= 0 )
      {
        v10 = v8 <= 200000;
      }

      if ( !v10 )
      {
        goto LABEL_x5D0;
      }
    }

    if ( v9 >= opt_log_interval )
    {
LABEL_x5D0:
      v11 = v3;
      v3 = 0;
      hashmeter((int)v14, v11);
      result = copy_time(&v16, &v18);
      if ( v2[60] )
      {
        goto LABEL_x62E;
      }
    }

    else if ( v2[60] )
    {
LABEL_x62E:
      result = mt_disable_isra_16((int)v2, (int)v14, (int (__fastcall **)(int))(nr_readers + 92));
      goto LABEL_x5F4;
    }

    if ( v1[1].__lock )
    {
      goto LABEL_x62E;
    }

LABEL_x5F4:
    if ( !v2[63] )
    {
      goto LABEL_x558;
    }

    result = (*(int (__fastcall **)(pthread_rwlock_t *))(nr_readers + 80))(v1);
    v5 = v1[11].__size[12];
    if ( v5 )
    {
      goto LABEL_x60A;
    }
  }

  if ( use_syslog || opt_log_output || opt_log_level > 2 )
  {
    snprintf(s, 2048u, "%s %d failure, disabling!", *(const char **)(nr_readers + 8), v1->__readers_wakeup);
    applog(3, s, 0);
  }

  v1[1].__lock = 1;
  result = dev_error(v1, 1);
  v1[1].__lock = 1;
  return result;
}
