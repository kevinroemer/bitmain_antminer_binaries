void __fastcall hash_sole_work(int a1)
{
  int v1; // r10
  int v3; // r4
  int v4; // r3
  __int64 v5; // r0
  int v6; // r1
  int v7; // r5
  int v8; // r11
  int v9; // r9
  int v10; // r3
  int v11; // r1
  int (__fastcall *v12)(int); // r3
  int v13; // r1
  double v14; // d7
  int v15; // r6
  _DWORD *v16; // r5
  int v17; // r1
  void **v18; // r0
  int v19; // r1
  int v20; // r4
  time_t v21; // r0
  void **v22; // r1
  __int64 v23; // r4
  int v24; // r1
  bool v25; // zf
  int v26; // r2
  int v27; // r7
  int v28; // r5
  int v29; // r4
  bool v30; // cc
  _BOOL4 v31; // r3
  _BOOL4 v32; // r1
  int v33; // r1
  int v34; // r3
  unsigned __int64 v35; // [sp+8h] [bp-87Ch]
  int v36; // [sp+10h] [bp-874h]
  int v37; // [sp+14h] [bp-870h]
  unsigned int v38; // [sp+18h] [bp-86Ch]
  int v39; // [sp+2Ch] [bp-858h]
  void *v40; // [sp+30h] [bp-854h]
  int remaining; // [sp+40h] [bp-844h]
  int v42; // [sp+48h] [bp-83Ch]
  unsigned int v43; // [sp+54h] [bp-830h]
  void **work; // [sp+5Ch] [bp-828h] BYREF
  int v45; // [sp+60h] [bp-824h] BYREF
  int v46; // [sp+64h] [bp-820h]
  int v47; // [sp+68h] [bp-81Ch] BYREF
  int v48; // [sp+6Ch] [bp-818h]
  _DWORD v49[2]; // [sp+70h] [bp-814h] BYREF
  int v50; // [sp+78h] [bp-80Ch] BYREF
  int v51; // [sp+7Ch] [bp-808h]
  struct timespec s[256]; // [sp+80h] [bp-804h] BYREF

  v1 = *(_DWORD *)(a1 + 36);
  v3 = *(_DWORD *)(v1 + 4);
  v40 = *(void **)a1;
  v4 = opt_log_interval / 5;
  if ( (int)((unsigned __int64)(1717986919LL * opt_log_interval) >> 32) >> 1 == opt_log_interval >> 31 )
  {
    v4 = 1;
  }

  v39 = v4;
  if ( *(_DWORD *)(a1 + 4) )
  {
    remaining = *(unsigned __int8 *)(a1 + 8);
  }
  else
  {
    remaining = 1;
  }

  v5 = ((__int64 (__fastcall *)(int))*(_DWORD *)(v3 + 48))(a1);
  v38 = v5;
  cgtime(&v45, HIDWORD(v5));
  cgtime(&v50, v6);
  if ( *(_BYTE *)(v1 + 364) )
  {
    goto LABEL_xC8E;
  }

  v7 = *(unsigned __int8 *)(v1 + 364);
  v35 = 0;
  v8 = v7;
  v9 = v3;
  v10 = ((_DWORD)&unk_F4240 * v39 + 1023) & (((int)&unk_F4240 * v39) >> 31);
  if ( (int)&unk_F4240 * v39 >= 0 )
  {
    v10 = (_DWORD)&unk_F4240 * v39;
  }

  v42 = v10 >> 10;
  while ( 1 )
  {
    work = get_work(a1, v40);
    *(_BYTE *)(a1 + 62) = 0;
    *(_BYTE *)(v1 + 172) = 1;
    cgtime(v49, v11);
    v12 = *(int (__fastcall **)(int))(v9 + 56);
    work[62] = nullptr;
    *(_DWORD *)(v1 + 160) = 0;
    *(_DWORD *)(v1 + 164) = 0;
    if ( !v12(a1) )
    {
      break;
    }

    v14 = *(double *)(v9 + 104);
    v15 = v7;
    v36 = v1 + 304;
    v37 = v1 + 312;
    if ( v14 > *((double *)work + 47) )
    {
      v14 = *((double *)work + 47);
    }

    if ( v14 < *(double *)(v9 + 112) )
    {
      v14 = *(double *)(v9 + 112);
    }

    *((double *)work + 28) = v14;
    while ( 1 )
    {
      cgtime(&v47, v13);
      subtime(&v47, &v45);
      addtime(&v45, v1 + 296);
      if ( time_more(&v45, v36) )
      {
        copy_time(v36, &v45);
      }

      if ( time_less(&v45, v37) )
      {
        copy_time(v37, &v45);
      }

      v16 = work[65];
      ++*(_DWORD *)(v1 + 292);
      addtime(&v45, v16 + 97);
      if ( time_more(&v45, v16 + 99) )
      {
        copy_time(v16 + 99, &v45);
      }

      if ( time_less(&v45, v16 + 101) )
      {
        copy_time(v16 + 101, &v45);
      }

      v18 = work;
      ++v16[96];
      cgtime(v18 + 106, v17);
      pthread_setcancelstate(1, nullptr);
      *(_BYTE *)(a1 + 61) = 0;
      cgtime(a1 + 44, v19);
      v20 = *(_DWORD *)(a1 + 36);
      *(_DWORD *)(v20 + 96) = 0;
      v21 = time(nullptr);
      v22 = work;
      *(_DWORD *)(v20 + 240) = v21;
      v23 = ((__int64 (__fastcall *)(int, void **, char *, _DWORD))*(_DWORD *)(v9 + 64))(
              a1,
              v22,
              (char *)v22[62] + v38,
              0);
      thread_reportout(a1, SHIDWORD(v23));
      pthread_setcancelstate(0, nullptr);
      pthread_testcancel();
      cgtime(&v45, v24);
      v25 = HIDWORD(v23) == -1;
      if ( HIDWORD(v23) == -1 )
      {
        v25 = (_DWORD)v23 == -1;
      }

      if ( v25 )
      {
        break;
      }

      v35 += v23;
      if ( *(_QWORD *)(v1 + 160) < v23 )
      {
        *(_QWORD *)(v1 + 160) = v23;
      }

      v26 = v45 - v47;
      v8 += v46 - v48 + (v46 - v48 < 0 ? 1000000 : 0);
      if ( v46 - v48 < 0 )
      {
        --v26;
      }

      v15 += v26;
      if ( v8 > 1000000 )
      {
        ++v15;
        v8 -= 1000000;
      }

      v27 = v45 - v49[0];
      if ( v46 - v49[1] < 0 )
      {
        --v27;
      }

      if ( v39 > v15 )
      {
        if ( v38 == -1 )
        {
          goto LABEL_xC5C;
        }

        v33 = v8 + 2047;
        if ( v8 + 1024 >= 0 )
        {
          v33 = v8 + 1024;
        }

        v43 = ((int)&unk_F4240 / (v33 >> 10) + 16) * v39;
        if ( v38 <= 4294966272 / v43 )
        {
          v38 = (v43 * v38) >> 10;
        }
        else
        {
          v38 = -1;
        }
      }

      else if ( v39 < v15 )
      {
        v38 = v39 * v38 / v15;
      }

      else if ( v8 > 100000 )
      {
        v38 = (v38 << 10) / ((v8 + (int)&unk_F4240 * v39) / v42);
      }

      v28 = v45 - v50;
      v29 = v46 - v51;
      if ( v46 - v51 < 0 )
      {
        --v28;
        v29 += 1000000;
      }

      if ( v35 )
      {
        v30 = v28 <= 0;
        if ( v28 <= 0 )
        {
          v30 = v29 <= (int)&loc_30D40;
        }

        if ( !v30 )
        {
          goto LABEL_xC0E;
        }
      }

      if ( v28 >= opt_log_interval )
      {
LABEL_xC0E:
        hashmeter((int)v40, v35);
        v35 = 0;
        copy_time(&v50, &v45);
      }

      if ( *(_BYTE *)(a1 + 62) )
      {
        v7 = v15;
        if ( !remaining )
        {
          v34 = *(_DWORD *)(a1 + 4);
          s[0].tv_sec = 0;
          s[0].tv_nsec = 250000000 * v34;
          nanosleep(s, nullptr);
        }

        goto LABEL_xC70;
      }

      if ( *(_BYTE *)(a1 + 60) || (v8 = *(_DWORD *)(v1 + 32), (v15 = v8) != 0) )
      {
        v8 = 0;
        mt_disable_isra_16(a1, (int)v40, (int (__fastcall **)(int))(v9 + 92));
        v15 = 0;
      }

LABEL_xC5C:
      v31 = *(_QWORD *)(v1 + 160) > 4294967293u;
      if ( v27 > opt_scantime )
      {
        *(_QWORD *)(v1 + 160);
        v32 = 1;
      }
      else
      {
        v32 = *(_QWORD *)(v1 + 160) > 4294967293u;
      }

      if ( v32 || stale_work((int)work, 0) )
      {
        v7 = v15;
        goto LABEL_xC70;
      }
    }

    v7 = v15;
    if ( use_syslog || opt_log_output || opt_log_level > 2 )
    {
      snprintf((char *)s, 2048u, "%s %d failure, disabling!", *(const char **)(v9 + 8), *(_DWORD *)(v1 + 8));
      applog(3, s, 0);
    }

    *(_DWORD *)(v1 + 32) = 1;
    dev_error(v1, 1);
    *(_BYTE *)(v1 + 364) = 1;

LABEL_xC70:
    free_work(&work, "cgminer.c", "hash_sole_work", 9247);
    if ( *(_BYTE *)(v1 + 364) )
    {
LABEL_xC8E:
      *(_DWORD *)(v1 + 32) = 1;
      return;
    }
  }

  if ( !use_syslog && !opt_log_output && opt_log_level <= 2 )
  {
    goto LABEL_xC8E;
  }

  snprintf((char *)s, 2048u, "work prepare failed, exiting mining thread %d", v40);
  applog(3, s, 0);
  *(_DWORD *)(v1 + 32) = 1;
}
