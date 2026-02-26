// local variable allocation has failed, the output may be wrong!
api_data *__fastcall bitmain_api_stats(cgpu_info *cgpu)
{
  double v1; // d0
  int v2; // r4
  api_data *v3; // r0
  api_data *v4; // r0
  api_data *v5; // r7
  unsigned int **v6; // r2
  api_data *v7; // r0
  int v8; // r4
  api_data *v9; // r7
  int v10; // lr
  int i; // r4
  api_data *v12; // r0
  int j; // r4
  api_data *v14; // r0
  int v15; // r10
  _DWORD *v16; // r11
  int v17; // r4
  int v18; // r6
  unsigned int v19; // r8
  int v20; // r1
  int v21; // r3
  int v22; // r2
  int v23; // r3
  int v24; // r0
  int v25; // r2
  api_data *v26; // r0
  double v27; // d7
  char *v28; // r10
  int v29; // r6
  int *v30; // r11
  all_parameters *v31; // r4
  int v32; // r8
  char *v33; // r3
  int *v34; // r10
  char *v35; // r11
  int v36; // r4
  int v37; // r0
  int v38; // r2
  const char *v39; // r0
  int v40; // r0
  int v41; // r2
  double v42; // d7
  int v43; // s13
  char *v44; // r3
  int v45; // r10
  int v46; // r4
  _DWORD *v47; // r8
  _DWORD *v48; // r11
  all_parameters *v49; // r6
  int v50; // r3
  int v51; // r10
  int v52; // r6
  int v53; // r3
  int v54; // r2
  int v55; // r3
  int v56; // r0
  int *v57; // r8
  api_data *v58; // r10
  int16_t v59; // r6
  int v60; // r3
  all_parameters *v61; // r4
  char *v62; // r2
  bool v63; // zf
  int v64; // r4
  api_data *v65; // r6
  char *v66; // r0
  api_data *v67; // r0
  int v68; // r6
  all_parameters *v69; // r7
  int v70; // r10
  int v71; // r4
  int v72; // r0
  int v73; // r2
  int v74; // r0
  int v75; // r0
  int v76; // r2
  api_data *v77; // r0
  double v78; // d7
  api_data *v79; // r4
  int64_t v80; // r2
  double v81; // d7
  api_data *v82; // r0
  int v83; // r4
  api_data *v84; // r0
  api_data *v85; // r8
  unsigned __int8 *v86; // r2
  int k; // r4
  int v88; // r7
  int m; // r4
  unsigned int **v90; // r2
  int n; // r4
  char *v92; // r2
  all_parameters *v93; // r1
  int v94; // r4
  int v95; // r10
  int v96; // r7
  int v97; // lr
  int v98; // r3
  int v99; // r4
  int *v100; // r11
  int v101; // r6
  int v102; // t1
  const char *v103; // r1
  int v104; // r2
  int v105; // r3
  int v106; // r6
  int v107; // r4
  int v108; // r2
  int v109; // r2
  int v110; // r10
  int v111; // r4
  int v112; // r2
  __int16 v114; // lr
  pthread_mutex_t *v115; // r4
  all_parameters *v116; // r5
  uint64_t v117; // r0
  unsigned int v118; // r3
  __int64 v119; // r2
  bool v121; // [sp+4h] [bp-868h]
  all_parameters *v122; // [sp+Ch] [bp-860h]
  char *v123; // [sp+10h] [bp-85Ch]
  unsigned __int8 *v124; // [sp+14h] [bp-858h]
  _DWORD *v125; // [sp+14h] [bp-858h]
  _DWORD *v126; // [sp+18h] [bp-854h]
  _DWORD *v127; // [sp+1Ch] [bp-850h]
  api_data *root; // [sp+20h] [bp-84Ch]
  api_data *roota; // [sp+20h] [bp-84Ch]
  api_data *rootb; // [sp+20h] [bp-84Ch]
  api_data *v131; // [sp+24h] [bp-848h]
  int16_t asic_num_total; // [sp+36h] [bp-836h] BYREF
  double dev_sum_freq; // [sp+38h] [bp-834h] BYREF
  char chain_xtime[16]; // [sp+44h] [bp-828h] BYREF
  char chain_opencore[20]; // [sp+54h] [bp-818h] BYREF
  char param_name[2052]; // [sp+68h] [bp-804h] OVERLAPPED BYREF

  v2 = 0;
  v3 = api_add_uint8(nullptr, "miner_count", &dev->chain_num, 1);
  v4 = api_add_string(v3, "frequency", dev->frequency_t, 1);
  v5 = api_add_uint8(v4, "fan_num", &dev->fan_num, 1);
  do
  {
    sprintf(param_name, "fan%d", v2 + 1);
    v6 = &dev->current_job_start_address + v2++;
    v7 = api_add_uint(v5, param_name, (unsigned int *)((char *)v6 + 12106), 1);
    v5 = v7;
  }
  while ( v2 != 8 );

  v8 = 0;
  v9 = api_add_uint8(v7, "temp_num", &dev->chain_num, 1);
  do
  {
    sprintf(param_name, "temp%d", v8 + 1);
    v10 = v8 + 301;
    ++v8;
    v9 = api_add_int16(v9, param_name, (uint16_t *)dev + 4 * v10, 1);
  }
  while ( v8 != 16 );

  for ( i = 0; i != 16; ++i )
  {
    sprintf(param_name, "temp2_%d", i + 1);
    v12 = api_add_int16(v9, param_name, (uint16_t *)&dev->chain_asic_temp[i][0][1], 1);
    v9 = v12;
  }

  for ( j = 0; j != 16; ++j )
  {
    sprintf(param_name, "temp3_%d", j + 1);
    v14 = api_add_int16(v9, param_name, (uint16_t *)&dev->chain_asic_temp[j][1][1], 1);
    v9 = v14;
  }

  v15 = 0;
  root = v14;
  v126 = &CSWTCH_824;
  v16 = &CSWTCH_825;
  v127 = &CSWTCH_825;
  v123 = (char *)&CSWTCH_824;
  do
  {
    v17 = v15 + 1;
    dev_sum_freq = 0.0;
    sprintf(param_name, "freq_avg%d", v15 + 1);
    if ( dev->chain_exist[v15] == 1 )
    {
      v122 = dev;
      if ( getChainPICMagicNumber(v15) == 125 )
      {
        if ( !v122->chain_asic_num[v15] )
        {
          goto LABEL_xC44E;
        }

        v18 = 0;
        v19 = v15 - 1;
        v20 = 31 * (v15 % 3);
        v124 = &chain_pic_buf[3 * (v15 / 3)][v20];
        do
        {
          if ( fpga_version > 13 )
          {
            v21 = 11;
            if ( v19 <= 12 )
            {
              v20 = (int)v123;
            }

            v22 = 0;
            if ( v19 <= 12 )
            {
              v22 = *(_DWORD *)(v20 - 4);
              v21 = 31 * *(v16 - 1) + 11;
            }

            v23 = *((unsigned __int8 *)&h + 128 * v22 + v18 + v21 + 212);
          }
          else
          {
            v23 = v124[v18 + 11];
          }

          ++v18;
          v24 = strtol(*(const char **)&_PRETTY_FUNCTION___14401[16 * v23 + 56], nullptr, 10);
          dev_sum_freq = (double)v24 + dev_sum_freq;
          v25 = dev->chain_asic_num[v15];
        }
        while ( v25 > v18 );

        v17 = v15 + 1;
        if ( dev->chain_asic_num[v15] )
        {
          v43 = dev->chain_asic_num[v15];
          v42 = dev_sum_freq / (double)v25;
        }
        else
        {
LABEL_xC44E:
          v42 = dev_sum_freq;
        }

        v27 = v42 * 100.0;
        v26 = root;
      }
      else
      {
        v26 = root;
        v27 = dev_sum_freq * 100.0;
      }
    }
    else
    {
      v26 = root;
      v27 = dev_sum_freq * 100.0;
    }

    v15 = v17;
    ++v16;
    dev_sum_freq = (double)(int)v27 / 100.0;
    root = api_add_mhs(v26, param_name, &dev_sum_freq, 1);
    v123 += 4;
  }
  while ( v17 != 16 );

  v28 = (char *)&CSWTCH_825;
  v29 = 0;
  v125 = &CSWTCH_824;
  v30 = chain_badcore_num[0];
  dev_sum_freq = 0.0;
  strcpy(param_name, "total_rateideal");
  do
  {
    v31 = dev;
    if ( dev->chain_exist[v29] == 1 && getChainPICMagicNumber(v29) == 125 )
    {
      if ( v31->chain_asic_num[v29] )
      {
        v32 = 0;
        v33 = v28;
        v34 = v30;
        v35 = v33;
        v36 = 0;
        do
        {
          if ( fpga_version > 13 )
          {
            v37 = 11;
            v38 = 0;
            if ( (unsigned int)(v29 - 1) <= 12 )
            {
              v38 = *(v125 - 1);
              v37 = 31 * *((_DWORD *)v35 - 1) + 11;
            }

            v39 = &_PRETTY_FUNCTION___14401[16 * *((unsigned __int8 *)&h + 128 * v38 + v36 + v37 + 212)];
          }
          else
          {
            v39 = &_PRETTY_FUNCTION___14401[16 * chain_pic_buf[3 * (v29 / 3)][31 * (v29 % 3) + 11 + v36]];
          }

          ++v36;
          v40 = strtol(*((const char **)v39 + 14), nullptr, 10);
          v41 = v34[v32++];
          dev_sum_freq = (double)(v40 * (114 - v41)) + dev_sum_freq;
        }
        while ( dev->chain_asic_num[v29] > v36 );

        v44 = v35;
        v30 = v34;
        v28 = v44;
      }
    }

    ++v29;
    v30 += 256;
    v28 += 4;
    ++v125;
  }
  while ( v29 != 16 );

  v45 = 0;
  v46 = 0;
  dev_sum_freq = (double)(int)(dev_sum_freq / 1000.0 * 100.0) / 100.0;
  roota = api_add_mhs(root, param_name, &dev_sum_freq, 1);
  v47 = &CSWTCH_824;
  v48 = &CSWTCH_825;
  dev_sum_freq = 0.0;
  strcpy(param_name, "total_freqavg");
  do
  {
    while ( 1 )
    {
      v49 = dev;
      if ( dev->chain_exist[v46] == 1 && getChainPICMagicNumber(v46) == 125 && v49->chain_asic_num[v46] )
      {
        break;
      }

      ++v46;
      ++v47;
      ++v48;
      if ( v46 == 16 )
      {
        goto LABEL_xC5E4;
      }
    }

    v50 = v45;
    v51 = 0;
    v52 = v50;
    do
    {
      if ( fpga_version > 13 )
      {
        v53 = 11;
        v54 = 0;
        if ( (unsigned int)(v46 - 1) <= 12 )
        {
          v54 = *(v47 - 1);
          v53 = 31 * *(v48 - 1) + 11;
        }

        v55 = *((unsigned __int8 *)&h + 128 * v54 + v51 + v53 + 212);
      }
      else
      {
        v55 = chain_pic_buf[3 * (v46 / 3)][31 * (v46 % 3) + 11 + v51];
      }

      ++v51;
      ++v52;
      v56 = strtol(*(const char **)&_PRETTY_FUNCTION___14401[16 * v55 + 56], nullptr, 10);
      dev_sum_freq = (double)v56 + dev_sum_freq;
    }
    while ( dev->chain_asic_num[v46] > v51 );

    ++v46;
    v45 = v52;
    ++v47;
    ++v48;
  }
  while ( v46 != 16 );

LABEL_xC5E4:
  v57 = chain_badcore_num[0];
  dev_sum_freq = (double)(int)(dev_sum_freq / (double)v45 * 100.0) / 100.0;
  v58 = api_add_mhs(roota, param_name, &dev_sum_freq, 1);
  v59 = 0;
  v60 = 0;
  asic_num_total = 0;
  v61 = dev;
  strcpy(param_name, "total_acn");
  do
  {
    v62 = (char *)v61->chain_exist[0];
    v61 = (all_parameters *)((char *)v61 + 4);
    v63 = v62 == (char *)1;
    if ( v62 == (char *)1 )
    {
      v62 = (char *)dev + v60;
    }

    ++v60;
    if ( v63 )
    {
      v59 += (unsigned __int8)v62[12202];
    }
  }
  while ( v60 != 16 );

  asic_num_total = v59;
  v64 = 0;
  v65 = api_add_int16(v58, param_name, (uint16_t *)&asic_num_total, 1);
  dev_sum_freq = 0.0;
  strcpy(param_name, "total_rate");
  do
  {
    while ( 1 )
    {
      if ( dev->chain_exist[v64] == 1 )
      {
        v66 = &displayed_rate[32 * v64];
        if ( *v66 )
        {
          break;
        }
      }

      if ( ++v64 == 16 )
      {
        goto LABEL_xC6CC;
      }
    }

    ++v64;
    strtod(v66, nullptr);
    v1 = dev_sum_freq + v1;
    dev_sum_freq = v1;
  }
  while ( v64 != 16 );

LABEL_xC6CC:
  v67 = v65;
  v68 = 0;
  dev_sum_freq = (double)(int)(dev_sum_freq * 100.0) / 100.0;
  v131 = api_add_mhs(v67, param_name, &dev_sum_freq, 1);
  do
  {
    rootb = (api_data *)(v68 + 1);
    dev_sum_freq = 0.0;
    sprintf(param_name, "chain_rateideal%d", v68 + 1);
    v69 = dev;
    if ( dev->chain_exist[v68] != 1 )
    {
      goto LABEL_xC842;
    }

    if ( getChainPICMagicNumber(v68) == 125 )
    {
      if ( v69->chain_asic_num[v68] )
      {
        v70 = 0;
        v71 = 0;
        do
        {
          if ( fpga_version > 13 )
          {
            v72 = 11;
            v73 = 0;
            if ( (unsigned int)(v68 - 1) <= 12 )
            {
              v73 = *(v126 - 1);
              v72 = 31 * *(v127 - 1) + 11;
            }

            v74 = *((unsigned __int8 *)&h + 128 * v73 + v71 + v72 + 212);
          }
          else
          {
            v74 = chain_pic_buf[3 * (v68 / 3)][31 * (v68 % 3) + 11 + v71];
          }

          ++v71;
          v75 = strtol(*(const char **)&_PRETTY_FUNCTION___14401[16 * v74 + 56], nullptr, 10);
          v76 = v57[v70++];
          dev_sum_freq = (double)(v75 * (114 - v76)) + dev_sum_freq;
        }
        while ( dev->chain_asic_num[v68] > v71 );
      }

LABEL_xC842:
      v77 = v131;
      v78 = dev_sum_freq / 1000.0;
      goto LABEL_xC852;
    }

    v77 = v131;
    v78 = dev_sum_freq / 1000.0;

LABEL_xC852:
    v57 += 256;
    dev_sum_freq = (double)(int)(v78 * 100.0) / 100.0;
    ++v68;
    v131 = api_add_mhs(v77, param_name, &dev_sum_freq, 1);
    ++v126;
    ++v127;
  }
  while ( rootb != (api_data *)16 );

  v79 = api_add_int(v131, "temp_max", &dev->temp_top1[1], 1);
  total_diff1 = (__int64)(total_diff_accepted + total_diff_rejected + total_diff_stale);
  v80 = total_diff1 + hw_errors;
  if ( v80 )
  {
    v81 = (double)hw_errors / (double)v80;
  }
  else
  {
    v81 = 0.0;
  }

  v82 = v79;
  dev_sum_freq = v81;
  v83 = 0;
  v84 = api_add_percent(v82, "Device Hardware%", &dev_sum_freq, 1);
  v85 = api_add_int(v84, "no_matching_work", &hw_errors, 1);
  do
  {
    sprintf(param_name, "chain_acn%d", v83 + 1);
    v86 = (unsigned __int8 *)dev + v83++;
    v85 = api_add_uint8(v85, param_name, v86 + 12202, 1);
  }
  while ( v83 != 16 );

  for ( k = 0; k != 16; ++k )
  {
    sprintf(param_name, "chain_acs%d", k + 1);
    v88 = k;
    v85 = api_add_string(v85, param_name, dev->chain_asic_status_string[v88], 1);
  }

  for ( m = 0; m != 16; ++m )
  {
    sprintf(param_name, "chain_hw%d", m + 1);
    v90 = &dev->current_job_start_address + m;
    v85 = api_add_uint32(v85, param_name, (unsigned int *)((char *)v90 + 2682), 1);
  }

  for ( n = 0; n != 16; ++n )
  {
    sprintf(param_name, "chain_rate%d", n + 1);
    v92 = &displayed_rate[32 * n];
    v85 = api_add_string(v85, param_name, v92, 1);
  }

  v93 = dev;
  v94 = 1;
  do
  {
    while ( 1 )
    {
      v95 = v94 + 1;
      v96 = v94 - 1;
      if ( *(&v93->pwm_value + v94) == 1 )
      {
        break;
      }

      ++v94;
      if ( v95 == 17 )
      {
        goto LABEL_xCAA0;
      }
    }

    *(_DWORD *)param_name = 123;
    memset(&param_name[4], 0, 2044u);
    memset(chain_opencore, 0, sizeof(chain_opencore));
    sprintf(chain_xtime, "chain_xtime%d", v94);
    v97 = 1;
    v98 = x_time[v94 - 1][0];
    if ( v98 )
    {
      sprintf(chain_opencore, "X%d=%d", 0, v98);
      strcat(param_name, chain_opencore);
      v97 = 0;
    }

    if ( dev->chain_asic_num[v96] > 1u )
    {
      v99 = 1;
      v100 = x_time[v96];
      do
      {
        v102 = v100[1];
        ++v100;
        v101 = v102;
        if ( v102 )
        {
          v103 = "X%d=%d";
          v104 = v99;
          v105 = v101;
          if ( !v97 )
          {
            v103 = ",X%d=%d";
            v104 = v99;
            v105 = v101;
          }

          sprintf(chain_opencore, v103, v104, v105);
          strcat(param_name, chain_opencore);
          v97 = 0;
        }

        ++v99;
      }
      while ( dev->chain_asic_num[v96] > v99 );
    }

    *(_WORD *)&param_name[strlen(param_name)] = 125;
    v94 = v95;
    v85 = api_add_string(v85, chain_xtime, param_name, 1);
    v93 = dev;
  }
  while ( v95 != 17 );

LABEL_xCAA0:
  v106 = 1;
  v107 = 0;
  do
  {
    while ( v93->chain_exist[v107] != 1 )
    {
      ++v107;
      ++v106;
      if ( v107 == 16 )
      {
        goto LABEL_xCAEA;
      }
    }

    v108 = v106++;
    sprintf(chain_opencore, "chain_offside_%d", v108);
    v109 = temp_offside[v107++];
    sprintf(param_name, "%d", v109);
    v85 = api_add_string(v85, chain_opencore, param_name, 1);
    v93 = dev;
  }
  while ( v107 != 16 );

LABEL_xCAEA:
  v110 = 1;
  v111 = 0;
  do
  {
    while ( v93->chain_exist[v111] != 1 )
    {
      ++v111;
      ++v110;
      if ( v111 == 16 )
      {
        goto LABEL_xCB44;
      }
    }

    v112 = v110++;
    sprintf(chain_opencore, "chain_opencore_%d", v112);
    if ( isChainAllCoresOpened[v111++] )
    {
      v114 = 49;
    }
    else
    {
      v114 = 48;
    }

    *(_WORD *)param_name = v114;
    v85 = api_add_string(v85, chain_opencore, param_name, 1);
    v93 = dev;
  }
  while ( v111 != 16 );

LABEL_xCB44:
  v115 = (pthread_mutex_t *)rate;
  v116 = v93;
  v117 = 0;
  do
  {
    while ( 1 )
    {
      v118 = v116->chain_exist[0];
      v116 = (all_parameters *)((char *)v116 + 4);
      if ( v118 == 1 )
      {
        break;
      }

      v115 = (pthread_mutex_t *)((char *)v115 + 8);
      if ( v115 == &iic_mutex )
      {
        goto LABEL_xCBCA;
      }
    }

    v119 = *(_QWORD *)&v115->__data.__lock;
    v115 = (pthread_mutex_t *)((char *)v115 + 8);
    v117 += v119;
  }
  while ( v115 != &iic_mutex );

LABEL_xCBCA:
  suffix_string_c5(v117, displayed_hash_rate, 16u, 7, v121);
  strcpy(param_name, "miner_version");
  return api_add_string(v85, param_name, g_miner_version, 1);
}
