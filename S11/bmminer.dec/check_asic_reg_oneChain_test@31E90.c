int __fastcall check_asic_reg_oneChain_test(int a1, int a2)
{
  int v3; // r5
  int *v5; // r4
  unsigned int v6; // r6
  int v7; // r5
  int v8; // r3
  int v9; // r2
  int *v10; // r3
  int v11; // r2
  int *v12; // r3
  unsigned int v13; // r2
  int v14; // r3
  FILE *v15; // r0
  FILE *v16; // r9
  int *v17; // r4
  char *v18; // r9
  int v19; // t1
  int v20; // r9
  int v21; // r11
  unsigned int v22; // r3
  int v23; // r2
  bool v24; // nf
  FILE *v26; // r0
  FILE *v27; // r5
  FILE *v28; // r0
  FILE *v29; // r5
  FILE *v30; // r0
  FILE *v31; // r6
  FILE *v32; // r0
  FILE *v33; // r4
  FILE *v34; // r0
  FILE *v35; // r4
  int v36; // r2
  FILE *v37; // r0
  FILE *v38; // r4
  FILE *v39; // r0
  FILE *v40; // r8
  int v41; // [sp+24h] [bp-840h]
  unsigned __int64 v42; // [sp+28h] [bp-83Ch]
  int v43; // [sp+30h] [bp-834h]
  int *v44; // [sp+3Ch] [bp-828h]
  int v45; // [sp+44h] [bp-820h]
  int v46; // [sp+4Ch] [bp-818h] BYREF
  char v47; // [sp+50h] [bp-814h]
  char nptr[12]; // [sp+54h] [bp-810h] BYREF
  char s[2052]; // [sp+60h] [bp-804h] BYREF

  v3 = 0;
  v45 = a1 + 2;
  v46 = 0;
  v47 = 0;
  while ( 1 )
  {
    clear_register_value_buf();
    if ( *(_DWORD *)(dev + 4 * v45) != 1 )
    {
      return 1;
    }

    if ( (unsigned int)log_level > 3 )
    {
      v34 = fopen(log_file, "a+");
      v35 = v34;
      if ( v34 )
      {
        fprintf(
          v34,
          "%s:%d:%s: do read_asic_register on Chain[%d]...\n",
          "driver-btm-c5.c",
          5978,
          "check_asic_reg_oneChain_test",
          a1);
      }

      fclose(v35);
    }

    read_asic_register((unsigned __int8)a1, 1, 0, (unsigned __int8)a2);
    if ( (unsigned int)log_level > 3 )
    {
      v32 = fopen(log_file, "a+");
      v33 = v32;
      if ( v32 )
      {
        fprintf(
          v32,
          "%s:%d:%s: Done read_asic_register on Chain[%d]\n",
          "driver-btm-c5.c",
          5982,
          "check_asic_reg_oneChain_test",
          a1);
      }

      fclose(v33);
    }

    if ( !a2 )
    {
      *(_BYTE *)(dev + a1 + 21484) = 0;
    }

    if ( v3 > 2 )
    {
      v20 = a2;
      v42 = 0;
      v21 = a1;
      v43 = 0;

LABEL_x2202:
      if ( !v20 )
      {
        goto LABEL_x243E;
      }

      v22 = *(unsigned __int8 *)(dev + v21 + 21484);

LABEL_x2216:
      if ( v43 == v22 )
      {
        rate[v21] = v42;
        suffix_string_c5_constprop_16(v42, &displayed_rate[32 * v21], 32u, 6);
        v36 = (unsigned __int8)opt_debug;
        *((_DWORD *)&unk_712748 + v21 + 882) = 0;
        if ( !v36 || !use_syslog && !opt_log_output && opt_log_level <= 6 )
        {
          if ( !v43 )
          {
            *((_DWORD *)&unk_712748 + v21 + 882) = 1;

LABEL_x2240:
            if ( !status_error )
            {
LABEL_x2274:
              clear_register_value_buf();
              return 1;
            }

LABEL_x224C:
            rate[v21] = 0;
            suffix_string_c5_constprop_16(0, &displayed_rate[32 * v21], 32u, 6);
            goto LABEL_x2274;
          }

LABEL_x240E:
          if ( !status_error )
          {
            goto LABEL_x2274;
          }

          ++rate_error[v21];
          goto LABEL_x224C;
        }

        snprintf(
          s,
          2048u,
          "%s: chain %d hashrate is %s\n",
          "check_asic_reg_oneChain_test",
          v21,
          &displayed_rate[32 * v21]);
        applog(7, s, 0);
      }

      if ( !v43 )
      {
        v23 = rate_error[v21] + 1;
        v24 = rate_error[v21] - 2 < 0;
        rate_error[v21] = v23;
        if ( !(v24 ^ __OFSUB__(v23, 3) | (v23 == 3)) )
        {
          goto LABEL_x224C;
        }

        goto LABEL_x2240;
      }

      goto LABEL_x240E;
    }

    v5 = reg_value_buf;
    v41 = 0;
    v43 = 0;
    v42 = 0;

LABEL_x1F46:
    cgsleep_ms(300);
    pthread_mutex_lock(&reg_mutex);
    v6 = v5[2];
    if ( v6 <= 510 && (unsigned int)v5[1] <= 510 )
    {
      break;
    }

    ++v3;
    if ( (unsigned int)log_level > 3 )
    {
      v39 = fopen(log_file, "a+");
      v40 = v39;
      if ( v39 )
      {
        fprintf(
          v39,
          "%s:%d:%s: Need Retry: read asic reg reg_value_num=%d reg_value_buf.p_rd=%d on Chain[%d]\n",
          "driver-btm-c5.c",
          5998,
          "check_asic_reg_oneChain_test",
          v6,
          v5[1],
          a1);
      }

      fclose(v40);
    }

    pthread_mutex_unlock(&reg_mutex);
  }

  if ( !v6 )
  {
    ++v3;
    cgsleep_ms(100);
    if ( (unsigned int)log_level > 3 )
    {
      v30 = fopen(log_file, "a+");
      v31 = v30;
      if ( v30 )
      {
        fprintf(
          v30,
          "%s:%d:%s: not_reg_data_time=%d on Chain[%d]\n",
          "driver-btm-c5.c",
          6115,
          "check_asic_reg_oneChain_test",
          v3,
          a1);
      }

      fclose(v31);
    }

    pthread_mutex_unlock(&reg_mutex);
    if ( v3 != 3 )
    {
      goto LABEL_x1F46;
    }

    v20 = a2;
    v21 = a1;
    goto LABEL_x2202;
  }

  v41 += v6;
  if ( v41 <= 600 )
  {
    if ( (unsigned int)log_level > 3 )
    {
      v26 = fopen(log_file, "a+");
      v27 = v26;
      if ( v26 )
      {
        fprintf(
          v26,
          "%s:%d:%s: process reg_value_num=%d on Chain[%d]\n",
          "driver-btm-c5.c",
          6024,
          "check_asic_reg_oneChain_test",
          v6,
          a1);
      }

      fclose(v27);
    }

    v7 = 0;
    while ( a1 == BYTE1(v5[2 * v5[1] + 4]) )
    {
      v8 = v5[1];
      HIBYTE(v46) = v5[2 * v8 + 3];
      v9 = v5[2 * v8 + 3];
      v10 = &v5[2 * v5[1] + 2];
      BYTE2(v46) = BYTE1(v9);
      v11 = v10[1];
      v12 = &v5[2 * v5[1] + 2];
      BYTE1(v46) = BYTE2(v11);
      v13 = HIBYTE(v12[1]);
      ++v5[1];
      v14 = v5[2];
      LOBYTE(v46) = v13;
      v5[2] = v14 - 1;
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
              snprintf(s, 2048u, "%s: the asic freq is 0x%x\n", "check_asic_reg_oneChain_test", v5[2 * v5[1] + 3]);
              applog(7, s, 0);
            }
          }
        }

        else if ( a2 == 8 )
        {
          v44 = v5;
          v17 = &v46;
          v18 = nptr;
          while ( 1 )
          {
            sprintf(v18, "%02x");
            v18 += 2;
            if ( v17 == (int *)((char *)&v46 + 3) )
            {
              break;
            }

            v19 = *((unsigned __int8 *)v17 + 1);
            v17 = (int *)((char *)v17 + 1);
          }

          v5 = v44;
          if ( opt_debug )
          {
            if ( use_syslog || opt_log_output || opt_log_level > 6 )
            {
              snprintf(s, 2048u, "%s: hashrate is %s\n", "check_asic_reg_oneChain_test", nptr);
              applog(7, s, 0);
            }
          }

          ++v43;
          v42 += (__int64)strtol(nptr, nullptr, 16) << 24;
        }

LABEL_x1FC4:
        if ( ++v7 == v6 )
        {
          goto LABEL_x204C;
        }
      }
      else
      {
        ++v7;
        ++*(_BYTE *)(dev + a1 + 21484);
        if ( v7 == v6 )
        {
LABEL_x204C:
          if ( a2 || *(_BYTE *)(dev + a1 + 21484) != 84 )
          {
            if ( (unsigned int)log_level > 3 )
            {
              v28 = fopen(log_file, "a+");
              v29 = v28;
              if ( v28 )
              {
                fprintf(
                  v28,
                  "%s:%d:%s: Done reg_value_num=%d on Chain[%d]\n",
                  "driver-btm-c5.c",
                  6108,
                  "check_asic_reg_oneChain_test",
                  v6,
                  a1);
              }

              fclose(v29);
            }

            v3 = 0;
            pthread_mutex_unlock(&reg_mutex);
            goto LABEL_x1F46;
          }

          v21 = a1;
          pthread_mutex_unlock(&reg_mutex);

LABEL_x243E:
          v22 = *(unsigned __int8 *)(dev + v21 + 21484);
          if ( *(unsigned __int8 *)(dev + 21550) < v22 )
          {
            *(_BYTE *)(dev + 21550) = v22;
          }

          goto LABEL_x2216;
        }
      }
    }

    if ( (unsigned int)log_level > 3 )
    {
      v15 = fopen(log_file, "a+");
      v16 = v15;
      if ( v15 )
      {
        fprintf(
          v15,
          "%s:%d:%s: Fatal Error: read asic reg chain_number=%d on Chain[%d]\n",
          "driver-btm-c5.c",
          6032,
          "check_asic_reg_oneChain_test",
          BYTE1(v5[2 * v5[1] + 4]),
          a1);
      }

      fclose(v16);
    }

    ++v5[1];
    --v5[2];
    if ( (unsigned int)v5[1] > 510 )
    {
      v5[1] = 0;
    }

    goto LABEL_x1FC4;
  }

  if ( (unsigned int)log_level > 3 )
  {
    v37 = fopen(log_file, "a+");
    v38 = v37;
    if ( v37 )
    {
      fprintf(
        v37,
        "%s:%d:%s: Fatal Error: read asic reg Error on Chain[%d] reg_processed_counter=%d\n",
        "driver-btm-c5.c",
        6018,
        "check_asic_reg_oneChain_test",
        a1,
        v41);
    }

    fclose(v38);
  }

  pthread_mutex_unlock(&reg_mutex);
  return 0;
}
