void __fastcall __noreturn check_system_work(int a1, int a2)
{
  double v2; // d0
  int v3; // r1
  FILE *RestartNum; // r5
  unsigned int *v5; // r3
  bool v6; // cc
  const char **v7; // r3
  int v8; // r5
  char *v9; // r4
  double v10; // d8
  int v11; // r3
  int v12; // r1
  unsigned int v13; // r5
  int v14; // r1
  int v15; // r3
  int v16; // r9
  int v17; // r8
  int v18; // lr
  int v19; // r7
  int v20; // r5
  int v21; // r5
  int v22; // r12
  int v23; // r11
  int v24; // r5
  int v25; // lr
  int v26; // r9
  int v27; // r3
  int v28; // r7
  int v29; // r1
  char v30; // r12
  int v31; // r3
  int v32; // r0
  _DWORD *v33; // r4
  int v34; // r2
  int v35; // r2
  int v36; // r11
  FILE *v37; // r0
  FILE *v38; // r4
  _BOOL4 v40; // r0
  unsigned int v41; // r3
  int runtime_hash_rate; // r5
  FILE *v43; // r0
  FILE *v44; // r4
  FILE *v45; // r0
  FILE *v46; // r4
  FILE *v47; // r0
  FILE *v48; // r4
  FILE *v49; // r0
  FILE *v50; // r4
  FILE *v51; // r0
  FILE *v52; // r4
  FILE *v53; // r0
  FILE *v54; // r4
  FILE *v55; // r0
  FILE *v56; // r4
  FILE *v57; // r0
  FILE *v58; // r0
  FILE *v59; // r4
  FILE *v60; // r0
  FILE *v61; // r4
  double v62; // [sp+10h] [bp-8BCh]
  _DWORD *v63; // [sp+1Ch] [bp-8B0h]
  int v64; // [sp+1Ch] [bp-8B0h]
  int v65; // [sp+2Ch] [bp-8A0h]
  char *format; // [sp+34h] [bp-898h]
  int v67; // [sp+48h] [bp-884h]
  int v68; // [sp+48h] [bp-884h]
  _DWORD *v69; // [sp+4Ch] [bp-880h]
  _BYTE *v70; // [sp+50h] [bp-87Ch]
  unsigned int i; // [sp+54h] [bp-878h]
  const char **v72; // [sp+5Ch] [bp-870h]
  unsigned int *v73; // [sp+60h] [bp-86Ch]
  int v74; // [sp+64h] [bp-868h]
  int v75; // [sp+68h] [bp-864h]
  unsigned int v76; // [sp+6Ch] [bp-860h]
  int v77; // [sp+74h] [bp-858h]
  unsigned int v78; // [sp+7Ch] [bp-850h]
  unsigned int v79; // [sp+80h] [bp-84Ch]
  unsigned int v80; // [sp+84h] [bp-848h]
  int v81; // [sp+88h] [bp-844h]
  _BOOL4 v82; // [sp+98h] [bp-834h]
  _BOOL4 v83; // [sp+9Ch] [bp-830h]
  int v84; // [sp+A0h] [bp-82Ch]
  _DWORD v85[2]; // [sp+A8h] [bp-824h] BYREF
  _DWORD v86[2]; // [sp+B0h] [bp-81Ch] BYREF
  _BYTE v87[8]; // [sp+B8h] [bp-814h] BYREF
  char v88[8]; // [sp+C0h] [bp-80Ch] BYREF
  char s[2052]; // [sp+C8h] [bp-804h] BYREF

  cgtime(v86, a2);
  cgtime(v87, v3);
  copy_time(v85, v86);
  copy_time(v88, v87);
  RestartNum = readRestartNum();
  LOWORD(v5) = (unsigned __int16)&log_level;
  if ( (int)RestartNum <= 0 )
  {
    HIWORD(v5) = (unsigned int)&log_level >> 16;
    v73 = v5;
    v72 = (const char **)&log_file;
  }
  else
  {
    HIWORD(v5) = (unsigned int)&log_level >> 16;
    v73 = v5;
    v6 = *v5 > 3;
    LOWORD(v7) = (unsigned __int16)&log_file;
    if ( v6 )
    {
      HIWORD(v7) = (unsigned int)&log_file >> 16;
      v72 = v7;
      v51 = fopen(*v7, "a+");
      v52 = v51;
      if ( v51 )
      {
        fprintf(
          v51,
          "%s:%d:%s: restartNum = %d , auto-reinit enabled...\n",
          "driver-btm-c5.c",
          10338,
          "check_system_work",
          RestartNum);
      }

      fclose(v52);
    }
    else
    {
      HIWORD(v7) = (unsigned int)&log_file >> 16;
      v72 = v7;
    }
  }

  v80 = 0;
  v79 = 0;
  v84 = 0;
  v78 = 0;
  v81 = 0;
  v83 = 0;
  v82 = 0;
  v77 = 0;
  v76 = 0;
  for ( i = 1; ; ++i )
  {
    while ( 1 )
    {
      set_led((unsigned __int8)global_stop);
      if ( !doTestPatten )
      {
        break;
      }

      cgsleep_ms(100);
    }

    if ( i == 30 * (i / 30) )
    {
      v8 = v83;
      if ( !v83 && !global_stop )
      {
        if ( v79 <= 9 )
        {
          v79 = (unsigned __int8)(v79 + 1);
        }
        else
        {
          v9 = displayed_rate;
          v10 = 0.0;
          do
          {
            while ( 1 )
            {
              v11 = v8 + 2;
              ++v8;
              if ( *(_DWORD *)(dev + 4 * v11) == 1 )
              {
                if ( *v9 )
                {
                  break;
                }
              }

              v9 += 32;
              if ( v8 == 16 )
              {
                goto LABEL_xBEAC;
              }
            }

            strtod(v9, nullptr);
            v10 = v10 + v2;
            v9 += 32;
          }
          while ( v8 != 16 );

LABEL_xBEAC:
          if ( v10 < (double)ideal_total_hash_rate * 0.92 )
          {
            ++v78;
            if ( v78 == 3 * (v78 / 3) )
            {
              ++v81;
              if ( *v73 > 3 )
              {
                v45 = fopen(*v72, "a+");
                v46 = v45;
                if ( v45 )
                {
                  fprintf(
                    v45,
                    "%s:%d:%s: re_open_core_times: %d, total_rate:%f, ideal_total_hash_rate:%d\n",
                    "driver-btm-c5.c",
                    10380,
                    "check_system_work",
                    v81,
                    v10,
                    ideal_total_hash_rate);
                }

                fclose(v46);
              }

              v79 = 0;
              re_open_core(v84);
            }

            v83 = v78 > 60;
          }
          else
          {
            v78 = 0;
          }
        }
      }
    }

    if ( i == 120 )
    {
      if ( opt_fixed_freq )
      {
        goto LABEL_xBF7A;
      }

      v40 = if_avg_hash_ok();
      v41 = *v73;
      if ( v40 )
      {
        if ( v41 > 3 )
        {
          v57 = fopen(*v72, "a+");
          v38 = v57;
          if ( v57 )
          {
            fprintf(v57, "%s:%d:%s: hash rate is ok now\n", "driver-btm-c5.c", 10399, "check_system_work");
          }

          goto LABEL_xC3A0;
        }
      }
      else
      {
        if ( v41 > 1 )
        {
          v58 = fopen(*v72, "a+");
          v59 = v58;
          if ( v58 )
          {
            fprintf(v58, "%s:%d:%s: hash rate is low...\n", "driver-btm-c5.c", 10404, "check_system_work");
          }

          fclose(v59);
        }

        if ( bring_up_pcb_temp <= 34 )
        {
          ++v80;
          re_open_core(1);
          if ( *v73 > 3 )
          {
            v60 = fopen(*v72, "a+");
            v61 = v60;
            if ( v60 )
            {
              fprintf(v60, "%s:%d:%s: re-open core %d times\n", "driver-btm-c5.c", 10417, "check_system_work", v80);
            }

            fclose(v61);
          }

          v77 = 0;
          v84 = 1;
          is_working_in_low_temperature = 1;
          goto LABEL_xBF7A;
        }
      }

      v76 = 1;
    }
    else
    {
      if ( i - 180 <= 1619 && !(i % 180) )
      {
        runtime_hash_rate = get_runtime_hash_rate();
        getAVGhashrate();
        if ( *v73 > 4 )
        {
          v47 = fopen(*v72, "a+");
          v48 = v47;
          if ( v47 )
          {
            fprintf(
              v47,
              "%s:%d:%s: run time hash = %f, avg hash = %f\n",
              "driver-btm-c5.c",
              10435,
              "check_system_work",
              v2,
              v62);
          }

          fclose(v48);
        }

        if ( runtime_hash_rate )
        {
          if ( v2 < (double)ideal_total_hash_rate * 0.9 && v2 / (double)(unsigned int)runtime_hash_rate < 0.95 )
          {
            reCalculateAVG();
          }
        }
      }

      if ( (i == 360) <= v76 )
      {
        goto LABEL_xBF7A;
      }

      if ( *v73 > 3 )
      {
        v43 = fopen(*v72, "a+");
        v44 = v43;
        if ( v43 )
        {
          fprintf(v43, "%s:%d:%s: checking hash again\n", "driver-btm-c5.c", 10445, "check_system_work");
        }

        fclose(v44);
      }

      if ( if_avg_hash_ok() )
      {
        if ( *v73 > 3 )
        {
          v37 = fopen(*v72, "a+");
          v38 = v37;
          if ( v37 )
          {
            fprintf(v37, "%s:%d:%s: hash rate is ok now\n", "driver-btm-c5.c", 10448, "check_system_work");
          }

LABEL_xC3A0:
          v76 = 1;
          fclose(v38);
          goto LABEL_xBF7A;
        }

        v76 = 1;
      }
      else
      {
        if ( v80 <= 1 )
        {
          v13 = 0;
          i = 100;
          v76 = 0;
          goto LABEL_xBF8E;
        }

        v76 = 0;
      }
    }

LABEL_xBF7A:
    v12 = i;
    v13 = i % 10;

LABEL_xBF8E:
    if ( v82 || opt_fixed_freq )
    {
      goto LABEL_xBFDE;
    }

    v12 = 900;
    if ( !(i % 900) )
    {
      if ( *v73 > 4 )
      {
        v49 = fopen(*v72, "a+");
        v50 = v49;
        if ( v49 )
        {
          fprintf(
            v49,
            "%s:%d:%s: check if the hash rate is too high...\n",
            "driver-btm-c5.c",
            10463,
            "check_system_work");
        }

        fclose(v50);
      }

      if ( check_avg_rate() )
      {
        v12 = (int)&unk_805520;
        v82 = ok_num_14263++ > 5;
      }
      else
      {
        ok_num_14263 = 0;
      }

LABEL_xBFDE:
      if ( v77 || opt_fixed_freq )
      {
        goto LABEL_xBFEE;
      }

      goto LABEL_xC2E6;
    }

    if ( v77 )
    {
      goto LABEL_xBFEE;
    }

LABEL_xC2E6:
    v12 = i;
    if ( i != 60 * (i / 60) )
    {
      goto LABEL_xC310;
    }

    if ( *v73 > 4 )
    {
      v53 = fopen(*v72, "a+");
      v54 = v53;
      if ( v53 )
      {
        fprintf(
          v53,
          "%s:%d:%s: voltage check, last_testpatten_highest_pcb_temp = %d, critical_value = %d\n",
          "driver-btm-c5.c",
          10499,
          "check_system_work",
          last_testpatten_highest_pcb_temp,
          47);
      }

      fclose(v54);
    }

    if ( last_testpatten_highest_pcb_temp <= 47 )
    {
LABEL_xC310:
      v77 = 0;
      if ( v13 )
      {
        goto LABEL_xBFF4;
      }

      goto LABEL_xC31A;
    }

    set_working_voltage();
    if ( *v73 > 3 )
    {
      v55 = fopen(*v72, "a+");
      v56 = v55;
      if ( v55 )
      {
        fprintf(v55, "%s:%d:%s: voltage_check_done\n", "driver-btm-c5.c", 10505, "check_system_work");
      }

      fclose(v56);
    }

    v77 = 1;
    is_working_in_low_temperature = 0;

LABEL_xBFEE:
    if ( v13 )
    {
      goto LABEL_xBFF4;
    }

LABEL_xC31A:
    xadc_check();

LABEL_xBFF4:
    cgtime(v86, v12);
    cgtime(v87, v14);
    v15 = v86[0] - v85[0];
    if ( v86[1] - v85[1] < 0 )
    {
      --v15;
    }

    if ( v15 > 300 )
    {
      check_temp_offside = 1;

LABEL_xC026:
      v16 = 0;
      v17 = 0;
      v67 = 0;
      v18 = nonce_times;
      do
      {
        if ( *(_DWORD *)(dev + 4 * (v17 + 2)) )
        {
          v67 += *(unsigned __int8 *)(dev + v17 + 21484);
          if ( *(_BYTE *)(dev + v17 + 21484) )
          {
            v19 = 0;
            v20 = dev;
            do
            {
              v21 = v20 + 8 * ((v17 << 7) + v19);
              v22 = *(_DWORD *)(v21 + 2816);
              v23 = v21 + 2812;
              v63 = &nonce_num[15360 * v17 + 120 * v19 + 2 * (v18 % 60)];
              *v63 = *(_DWORD *)(v21 + 2812);
              v63[1] = v22;
              v24 = *(_DWORD *)(v21 + 2812);
              v16 += v24;
              if ( opt_debug )
              {
                if ( use_syslog || opt_log_output || opt_log_level > 6 )
                {
                  snprintf(
                    s,
                    2048u,
                    "%s: chain %d asic %d asic_nonce_num %d",
                    "check_system_work",
                    v17,
                    v19,
                    v24,
                    *(_DWORD *)(v23 + 4));
                  applog(7, s, 0);
                  v18 = nonce_times;
                }
              }

              ++v19;
              v20 = dev;
            }
            while ( *(unsigned __int8 *)(dev + v17 + 21484) > v19 );
          }
        }

        ++v17;
      }
      while ( v17 != 16 );

      nonce_times = v18 + 1;
      memset(nonce_num10_string, 0, 4096u);
      memset(nonce_num30_string, 0, sizeof(nonce_num30_string));
      memset(nonce_num60_string, 0, sizeof(nonce_num60_string));
      get_lastn_nonce_num(nonce_num10_string, 10);
      get_lastn_nonce_num(nonce_num30_string, 30);
      get_lastn_nonce_num(nonce_num60_string, 60);
      if ( v67 )
      {
        if ( opt_debug )
        {
          if ( use_syslog || opt_log_output || opt_log_level > 6 )
          {
            snprintf(s, 2048u, "%s: avg_num %d asic_num %d", "check_system_work", v16, v67);
            applog(7, s, 0);
          }
        }
      }

      format = nullptr;
      v25 = dev;
      v65 = (unsigned __int8)status_error;
      v69 = &x_time;
      v70 = (_BYTE *)(dev + 21484);
      v68 = dev + 4;
      v74 = dev + 68;
      v26 = nonce_times % 60 + 59;
      if ( nonce_times % 60 - 1 >= 0 )
      {
        v26 = nonce_times % 60 - 1;
      }

      do
      {
        v27 = *(_DWORD *)(v68 + 4);
        v68 += 4;
        if ( v27 )
        {
          v28 = (unsigned __int8)*v70;
          if ( *v70 )
          {
            v29 = 0;
            v64 = (unsigned __int8)*v70;
            v75 = 16 * (_DWORD)format;
            v30 = 0;
            v31 = 0;
            v32 = v25 + 136 * (_DWORD)format;
            v33 = v69;
            do
            {
              if ( (v31 & 7) == 0 )
              {
                v30 = 32;
              }

              v36 = v32 + v29 + v31;
              if ( (v31 & 7) == 0 )
              {
                ++v29;
                *(_BYTE *)(v36 + 19196) = v30;
              }

              if ( (int)nonce_num[15360 * (_DWORD)format + 120 * v31 + 2 * v26] > 1 )
              {
                *(_BYTE *)(v32 + v29 + v31 + 19196) = 111;
              }
              else
              {
                v30 = 111;
                *(_BYTE *)(v32 + v29 + v31 + 19196) = 111;
                if ( !v65 )
                {
                  ++*v33;
                }
              }

              v34 = ((_DWORD)format << 7) + v31++;
              ++v33;
              v35 = v25 + 8 * (v34 + 351);
              *(_DWORD *)(v35 + 4) = 0;
              *(_DWORD *)(v35 + 8) = 0;
            }
            while ( v31 != v64 );

            v28 = v64 + v29;
          }
          else
          {
            v75 = 16 * (_DWORD)format;
          }

          *(_BYTE *)(v28 + v25 + 8 * (_DWORD)&format[v75] + 19196) = 0;
        }

        ++format;
        ++v70;
        v69 += 256;
      }
      while ( v74 != v68 );

      copy_time(v85, v86);
      goto LABEL_xC358;
    }

    if ( v15 > 60 )
    {
      goto LABEL_xC026;
    }

    if ( v15 > 30 && global_stop & 1 )
    {
      goto LABEL_xC026;
    }

LABEL_xC358:
    cgsleep_ms(1000);
  }
}
