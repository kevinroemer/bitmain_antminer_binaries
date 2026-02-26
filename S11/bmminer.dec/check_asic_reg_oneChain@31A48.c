int __fastcall check_asic_reg_oneChain(int a1, int a2)
{
  int v3; // r5
  int *v5; // r4
  unsigned int v6; // r6
  int v7; // r5
  int v8; // r3
  int v9; // r2
  int v10; // r3
  int v11; // r2
  int *v12; // r3
  int v13; // r2
  int *v14; // r3
  unsigned int v15; // r2
  int v16; // r3
  int *v17; // r4
  char *v18; // r7
  int v19; // t1
  unsigned int v20; // r4
  int v21; // r2
  bool v22; // nf
  int v24; // r2
  int v25; // [sp+14h] [bp-840h]
  unsigned __int64 v26; // [sp+18h] [bp-83Ch]
  int v27; // [sp+20h] [bp-834h]
  int *v28; // [sp+28h] [bp-82Ch]
  int v29; // [sp+34h] [bp-820h]
  int v30; // [sp+3Ch] [bp-818h] BYREF
  char v31; // [sp+40h] [bp-814h]
  char nptr[12]; // [sp+44h] [bp-810h] BYREF
  char s[2052]; // [sp+50h] [bp-804h] BYREF

  v3 = 0;
  v29 = a1 + 2;
  v30 = 0;
  v31 = 0;
  while ( 1 )
  {
    clear_register_value_buf();
    if ( *(_DWORD *)(dev + 4 * v29) != 1 )
    {
      return 1;
    }

    read_asic_register((unsigned __int8)a1, 1, 0, (unsigned __int8)a2);
    if ( !a2 )
    {
      *(_BYTE *)(dev + a1 + 21484) = 0;
    }

    if ( v3 > 2 )
    {
      v27 = 0;
      v26 = 0;

LABEL_xCF4:
      if ( !a2 )
      {
        goto LABEL_xDF6;
      }

      v20 = *(unsigned __int8 *)(dev + a1 + 21484);

LABEL_xD06:
      if ( v20 == v27 )
      {
        rate[a1] = v26;
        suffix_string_c5_constprop_16(v26, &displayed_rate[32 * a1], 32u, 6);
        v24 = (unsigned __int8)opt_debug;
        *((_DWORD *)&unk_712748 + a1 + 882) = 0;
        if ( !v24 || !use_syslog && !opt_log_output && opt_log_level <= 6 )
        {
          if ( !v20 )
          {
            *((_DWORD *)&unk_712748 + a1 + 882) = 1;

LABEL_xD2C:
            if ( !status_error )
            {
LABEL_xD60:
              clear_register_value_buf();
              return 1;
            }

LABEL_xD38:
            rate[a1] = 0;
            suffix_string_c5_constprop_16(0, &displayed_rate[32 * a1], 32u, 6);
            goto LABEL_xD60;
          }

LABEL_xDCC:
          if ( !status_error )
          {
            goto LABEL_xD60;
          }

          ++rate_error[a1];
          goto LABEL_xD38;
        }

        snprintf(s, 2048u, "%s: chain %d hashrate is %s\n", "check_asic_reg_oneChain", a1, &displayed_rate[32 * a1]);
        applog(7, s, 0);
      }

      if ( !v27 )
      {
        v21 = rate_error[a1] + 1;
        v22 = rate_error[a1] - 2 < 0;
        rate_error[a1] = v21;
        if ( !(v22 ^ __OFSUB__(v21, 3) | (v21 == 3)) )
        {
          goto LABEL_xD38;
        }

        goto LABEL_xD2C;
      }

      goto LABEL_xDCC;
    }

    v5 = reg_value_buf;
    v25 = 0;
    v27 = 0;
    v26 = 0;

LABEL_xADE:
    cgsleep_ms(300);
    pthread_mutex_lock(&reg_mutex);
    v6 = v5[2];
    if ( v6 <= 510 && (unsigned int)v5[1] <= 510 )
    {
      break;
    }

    ++v3;
    pthread_mutex_unlock(&reg_mutex);
  }

  if ( !v6 )
  {
    ++v3;
    cgsleep_ms(100);
    pthread_mutex_unlock(&reg_mutex);
    if ( v3 != 3 )
    {
      goto LABEL_xADE;
    }

    goto LABEL_xCF4;
  }

  v25 += v6;
  if ( v25 <= 600 )
  {
    v7 = 0;
    while ( 1 )
    {
      v8 = v5[1] + 1;
      if ( a1 != BYTE1(v5[2 * v8 + 2]) )
      {
        break;
      }

      v9 = v5[2 * v8 + 1];
      v10 = v5[1];
      HIBYTE(v30) = v9;
      v11 = v5[2 * v10 + 3];
      v12 = &v5[2 * v5[1] + 2];
      BYTE2(v30) = BYTE1(v11);
      v13 = v12[1];
      v14 = &v5[2 * v5[1] + 2];
      BYTE1(v30) = BYTE2(v13);
      v15 = HIBYTE(v14[1]);
      ++v5[1];
      v16 = v5[2];
      LOBYTE(v30) = v15;
      v5[2] = v16 - 1;
      if ( (unsigned int)v5[1] > 510 )
      {
        v5[1] = 0;
      }

      if ( a2 )
      {
        if ( a2 == 12 )
        {
          if ( opt_debug )
          {
            if ( use_syslog || opt_log_output || opt_log_level > 6 )
            {
              snprintf(s, 2048u, "%s: the asic freq is 0x%x\n", "check_asic_reg_oneChain", v5[2 * v5[1] + 3]);
              applog(7, s, 0);
            }
          }
        }

        else if ( a2 == 8 )
        {
          v28 = v5;
          v17 = &v30;
          v18 = nptr;
          while ( 1 )
          {
            sprintf(v18, "%02x");
            v18 += 2;
            if ( v17 == (int *)((char *)&v30 + 3) )
            {
              break;
            }

            v19 = *((unsigned __int8 *)v17 + 1);
            v17 = (int *)((char *)v17 + 1);
          }

          v5 = v28;
          if ( opt_debug )
          {
            if ( use_syslog || opt_log_output || opt_log_level > 6 )
            {
              snprintf(s, 2048u, "%s: hashrate is %s\n", "check_asic_reg_oneChain", nptr);
              applog(7, s, 0);
            }
          }

          ++v27;
          v26 += (__int64)strtol(nptr, nullptr, 16) << 24;
        }

LABEL_xB32:
        if ( ++v7 == v6 )
        {
          goto LABEL_xBBC;
        }
      }
      else
      {
        ++v7;
        ++*(_BYTE *)(dev + a1 + 21484);
        if ( v7 == v6 )
        {
LABEL_xBBC:
          if ( a2 || *(_BYTE *)(dev + a1 + 21484) != 84 )
          {
            v3 = 0;
            pthread_mutex_unlock(&reg_mutex);
            goto LABEL_xADE;
          }

          pthread_mutex_unlock(&reg_mutex);

LABEL_xDF6:
          v20 = *(unsigned __int8 *)(dev + a1 + 21484);
          if ( *(unsigned __int8 *)(dev + 21550) < v20 )
          {
            *(_BYTE *)(dev + 21550) = v20;
          }

          goto LABEL_xD06;
        }
      }
    }

    v5[1] = v8;
    --v5[2];
    if ( (unsigned int)v5[1] > 510 )
    {
      v5[1] = 0;
    }

    goto LABEL_xB32;
  }

  pthread_mutex_unlock(&reg_mutex);
  return 0;
}
