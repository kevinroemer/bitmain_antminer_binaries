int __fastcall stage_work(int a1)
{
  int v1; // r8
  pthread_mutex_t *v2; // r0
  int v3; // r0
  int v4; // r1
  int v5; // r2
  int v6; // r0
  unsigned int v7; // r4
  int v8; // r0
  unsigned int v9; // r3
  unsigned int v10; // r2
  int v11; // r4
  unsigned int v12; // r3
  unsigned int v13; // r2
  int v14; // r5
  unsigned int v15; // r4
  int v16; // r3
  int v17; // r5
  char **v18; // r1
  char *v19; // r7
  int v20; // r3
  char *v21; // r6
  int *v22; // r1
  int v23; // r3
  unsigned int v24; // r2
  int v25; // r3
  int v26; // r2
  _DWORD *v27; // r7
  char **v28; // r2
  char *v29; // r3
  unsigned int v30; // r4
  char *v31; // r1
  unsigned int v32; // r9
  int v33; // r11
  _DWORD *v34; // r5
  _DWORD *v35; // r8
  int v36; // r4
  char *v37; // r6
  unsigned int v38; // r0
  int v39; // r3
  _DWORD *v40; // r3
  unsigned int v41; // r0
  unsigned int v42; // r1
  int v43; // r4
  int v44; // r2
  unsigned int v45; // r2
  int v46; // r6
  int v47; // r12
  int v48; // r3
  int v49; // r1
  unsigned int v50; // lr
  int v51; // r0
  int v52; // r4
  int v53; // r2
  int i; // r0
  int v55; // r4
  int v56; // r5
  bool v57; // zf
  int v58; // r0
  int v59; // r8
  int v60; // r0
  bool v61; // zf
  int v62; // r0
  int v63; // r11
  int v64; // r0
  int *v66; // r0
  int *v67; // r0
  char **v68; // r0
  char **v69; // r7
  char *v70; // r0
  char **v71; // [sp+10h] [bp-81Ch]
  int v72; // [sp+10h] [bp-81Ch]
  int v73; // [sp+10h] [bp-81Ch]
  char *ptr; // [sp+14h] [bp-818h]
  int v75; // [sp+1Ch] [bp-810h]
  int v76; // [sp+20h] [bp-80Ch]
  char s[2052]; // [sp+28h] [bp-804h] BYREF

  v1 = a1;
  if ( opt_debug )
  {
    if ( use_syslog || opt_log_output || opt_log_level > 6 )
    {
      snprintf(s, 2048u, "Pushing work from pool %d to hash queue", **(_DWORD **)(a1 + 260));
      applog(7, s, 0);
    }
  }

  *(_DWORD *)(v1 + 336) = work_block;
  test_work_current(v1);
  v2 = (pthread_mutex_t *)stgd_lock;
  ++*(_DWORD *)(*(_DWORD *)(v1 + 260) + 68);
  if ( pthread_mutex_lock(v2) )
  {
    v67 = _errno_location();
    snprintf(s, 2048u, "WTF MUTEX ERROR ON LOCK! errno=%d in %s %s():%d", *v67, "cgminer.c", "hash_push", 5695);

LABEL_xCD2:
    applog(3, s, 1);
    _quit(1, 1);
  }

  if ( !*(_BYTE *)(v1 + 273) )
  {
    if ( *(_DWORD *)(v1 + 276) )
    {
      ++staged_rollable;
    }
  }

  v3 = getq;
  v4 = *(unsigned __int8 *)(getq + 8);
  if ( *(_BYTE *)(getq + 8) )
  {
    goto LABEL_xC46;
  }

  v5 = *(unsigned __int8 *)(v1 + 341);
  v6 = *(unsigned __int8 *)(v1 + 340)
     + 17973517
     + (*(unsigned __int8 *)(v1 + 343) << 24)
     + (*(unsigned __int8 *)(v1 + 342) << 16);
  *(_DWORD *)(v1 + 364) = v1 + 340;
  *(_DWORD *)(v1 + 368) = 4;
  v7 = (unsigned int)&unk_7F76D ^ (v6 + (v5 << 8));
  v8 = staged_work;
  v9 = (-1622558010 - v7) ^ (v7 << 8);
  v10 = (-17973517 - v7 - v9) ^ (v9 >> 13);
  v11 = (v7 - v9 - v10) ^ (v10 >> 12);
  v12 = (v9 - v10 - v11) ^ (v11 << 16);
  v13 = (v10 - v11 - v12) ^ (v12 >> 5);
  v14 = (v11 - v12 - v13) ^ (v13 >> 3);
  v15 = (v13 - v14 - ((v12 - v13 - v14) ^ (v14 << 10))) ^ (((v12 - v13 - v14) ^ (v14 << 10)) >> 15);
  *(_DWORD *)(v1 + 372) = v15;
  if ( v8 )
  {
    v16 = *(_DWORD *)(v8 + 344);
    v17 = v1 + 344;
    *(_DWORD *)(v1 + 352) = v4;
    *(_DWORD *)(v1 + 344) = v16;
    v18 = *(char ***)(v8 + 344);
    v19 = v18[4];
    v20 = (int)(v18[1] - 1);
    v21 = *v18;
    *(_DWORD *)(v1 + 348) = v19 - v18[5];
    *((_DWORD *)v19 + 2) = v1;
    v18[4] = (char *)(v1 + 344);
  }
  else
  {
    *(_DWORD *)(v1 + 352) = 0;
    *(_DWORD *)(v1 + 348) = 0;
    staged_work = v1;
    v68 = (char **)calloc(44u, 1u);
    v69 = v68;
    *(_DWORD *)(v1 + 344) = v68;
    if ( !v68 )
    {
      goto LABEL_xD0A;
    }

    v17 = v1 + 344;
    v68[1] = (char *)32;
    v68[4] = (char *)(v1 + 344);
    v68[2] = (char *)5;
    v68[5] = (char *)344;
    v70 = (char *)calloc(384u, 1u);
    *v69 = v70;
    if ( !v70 )
    {
      goto LABEL_xD0A;
    }

    v21 = v70;
    v18 = v69;
    v69[10] = (char *)-1609490463;
    v8 = v1;
    v20 = 31;
  }

  ++v18[3];
  v22 = (int *)&v21[12 * (v20 & v15)];
  v23 = *v22;
  v24 = v22[1] + 1;
  v22[1] = v24;
  *(_DWORD *)(v1 + 360) = v23;
  *(_DWORD *)(v1 + 356) = 0;
  if ( v23 )
  {
    *(_DWORD *)(v23 + 12) = v17;
  }

  v25 = v22[2];
  *v22 = v17;
  if ( v24 >= 10 * (v25 + 1) )
  {
    v26 = *(_DWORD *)(v1 + 344);
    if ( *(_DWORD *)(v26 + 36) != 1 )
    {
      v71 = *(char ***)(v1 + 344);
      v27 = calloc(24 * *(_DWORD *)(v26 + 4), 1u);
      if ( v27 )
      {
        v28 = v71;
        v29 = v71[1];
        v30 = (unsigned int)v71[3];
        v31 = v71[2];
        v71[7] = nullptr;
        v32 = v30 >> ((_BYTE)v31 + 1);
        if ( (v30 & (2 * (_DWORD)v29 - 1)) != 0 )
        {
          ++v32;
        }

        v71[6] = (char *)v32;
        if ( v29 )
        {
          v33 = 2 * (_DWORD)v29 - 1;
          v72 = 0;
          ptr = *v28;
          v75 = 12 * (_DWORD)v29;
          v76 = v1;
          do
          {
            v34 = *(_DWORD **)&ptr[v72];
            if ( v34 )
            {
              do
              {
                v35 = (_DWORD *)v34[4];
                v36 = 3 * (v33 & v34[7]);
                v37 = (char *)&v27[3 * (v33 & v34[7])];
                v38 = *((_DWORD *)v37 + 1) + 1;
                *((_DWORD *)v37 + 1) = v38;
                if ( v32 < v38 )
                {
                  ++v28[7];
                  *((_DWORD *)v37 + 2) = v38 / v32;
                }

                v39 = v27[v36];
                v34[3] = 0;
                v34[4] = v39;
                if ( v39 )
                {
                  *(_DWORD *)(v39 + 12) = v34;
                }

                v27[v36] = v34;
                v34 = v35;
              }
              while ( v35 );
            }

            v72 += 12;
          }
          while ( v72 != v75 );

          v1 = v76;
          free(ptr);
        }
        else
        {
          free(*v71);
        }

        v40 = *(_DWORD **)(v1 + 344);
        v41 = v40[3];
        v42 = v40[7];
        v43 = v40[1];
        v44 = v40[2];
        *v40 = v27;
        v40[2] = v44 + 1;
        v40[1] = 2 * v43;
        if ( v42 <= v41 >> 1 )
        {
          v8 = staged_work;
          v40[8] = 0;
          if ( v8 )
          {
            goto LABEL_xAF4;
          }
        }
        else
        {
          v8 = staged_work;
          v45 = v40[8] + 1;
          v40[8] = v45;
          if ( v45 > 1 )
          {
            v40[9] = 1;
          }

          if ( v8 )
          {
            goto LABEL_xAF4;
          }
        }

        v3 = getq;
        goto LABEL_xC46;
      }

LABEL_xD0A:
      exit(-1);
    }
  }

LABEL_xAF4:
  v46 = *(_DWORD *)(v8 + 344);
  v47 = v8 + 344;
  v73 = 1;
  while ( 2 )
  {
    v48 = v47;
    v47 = 0;
    v49 = 0;
    v50 = 0;
    do
    {
      ++v50;
      if ( v73 )
      {
        v51 = *(_DWORD *)(v48 + 8);
        if ( v51 )
        {
          v52 = *(_DWORD *)(v46 + 20);
          v53 = 1;
          for ( i = v51 + v52; i; i += v52 )
          {
            if ( v53 == v73 )
            {
              break;
            }

            i = *(_DWORD *)(i + 8);
            ++v53;
            if ( !i )
            {
              break;
            }
          }

          v55 = v73;
          v56 = v48;
          v48 = i;
        }
        else
        {
          v56 = v48;
          v53 = 1;
          v55 = v73;
          v48 = 0;
        }
      }
      else
      {
        v56 = v48;
        v53 = 0;
        v55 = 0;
      }

LABEL_xB44:
      while ( v53 )
      {
        while ( 1 )
        {
          v61 = v48 == 0;
          if ( v48 )
          {
            v61 = v55 == 0;
          }

          if ( v61 )
          {
            if ( v56 )
            {
              v62 = *(_DWORD *)(v56 + 8);
              if ( v62 )
              {
                v62 += *(_DWORD *)(v46 + 20);
              }
            }
            else
            {
LABEL_xC12:
              v62 = v56;
            }

LABEL_xB8A:
            --v53;
            if ( v49 )
            {
              goto LABEL_xB90;
            }

            goto LABEL_xC0C;
          }

          v63 = *(_DWORD *)(v46 + 20);
          if ( *(_DWORD *)(v56 - v63 + 264) - *(_DWORD *)(v48 - v63 + 264) > 0 )
          {
            break;
          }

          if ( !v56 )
          {
            goto LABEL_xC12;
          }

          v62 = *(_DWORD *)(v56 + 8);
          if ( !v62 )
          {
            goto LABEL_xB8A;
          }

          v62 += v63;
          --v53;
          if ( v49 )
          {
LABEL_xB90:
            if ( v56 )
            {
              v59 = v48;
              v48 = v56;
              v56 = v62;
              *(_DWORD *)(v49 + 8) = v48 - *(_DWORD *)(v46 + 20);
              goto LABEL_xB68;
            }

            *(_DWORD *)(v49 + 8) = 0;
            v49 = 0;
            v56 = v62;
            goto LABEL_xB44;
          }

LABEL_xC0C:
          v47 = v56;
          v56 = v62;

LABEL_xBE8:
          v49 = v47;
          v60 = 0;
          if ( !v47 )
          {
            goto LABEL_xB44;
          }

LABEL_xB70:
          *(_DWORD *)(v49 + 4) = v60;
          if ( !v53 )
          {
            goto LABEL_xB46;
          }
        }

        v64 = *(_DWORD *)(v48 + 8);
        v59 = v64 + v63;
        if ( v64 )
        {
          goto LABEL_xB5A;
        }

        v59 = 0;
        --v55;
        if ( !v49 )
        {
LABEL_xBE4:
          v47 = v48;
          v48 = v59;
          goto LABEL_xBE8;
        }

LABEL_xB60:
        *(_DWORD *)(v49 + 8) = v48 - *(_DWORD *)(v46 + 20);
        if ( v48 )
        {
LABEL_xB68:
          v60 = v49 - *(_DWORD *)(v46 + 20);
          v49 = v48;
          v48 = v59;
          goto LABEL_xB70;
        }

        v49 = v48;
        v48 = v59;
      }

LABEL_xB46:
      v57 = v55 == 0;
      if ( v55 )
      {
        v57 = v48 == 0;
      }

      if ( !v57 )
      {
        v58 = *(_DWORD *)(v48 + 8);
        v59 = v53;
        if ( v58 )
        {
          v59 = v58 + *(_DWORD *)(v46 + 20);
        }

LABEL_xB5A:
        --v55;
        if ( !v49 )
        {
          goto LABEL_xBE4;
        }

        goto LABEL_xB60;
      }
    }
    while ( v48 );

    if ( v49 )
    {
      *(_DWORD *)(v49 + 8) = 0;
    }

    if ( v50 > 1 )
    {
      v73 *= 2;
      if ( !v47 )
      {
        v49 = 0;
        break;
      }

      continue;
    }

    break;
  }

  *(_DWORD *)(v46 + 16) = v49;
  v3 = getq;
  staged_work = v47 - *(_DWORD *)(v46 + 20);

LABEL_xC46:
  pthread_cond_broadcast((pthread_cond_t *)(v3 + 40));
  if ( pthread_mutex_unlock((pthread_mutex_t *)stgd_lock) )
  {
    v66 = _errno_location();
    snprintf(s, 2048u, "WTF MUTEX ERROR ON UNLOCK! errno=%d in %s %s():%d", *v66, "cgminer.c", "hash_push", 5713);
    goto LABEL_xCD2;
  }

  return selective_yield();
}
