_DWORD *__fastcall bitmain_api_stats(int a1)
{
  double v1; // d0
  int v2; // r5
  _DWORD *v3; // r0
  _DWORD *v4; // r0
  int v5; // lr
  _DWORD *v6; // r0
  int v7; // r5
  int v8; // r7
  int i; // r5
  int v10; // r2
  int j; // r5
  int v12; // r2
  int v13; // r6
  int v14; // lr
  int v15; // r10
  int v16; // r5
  int v17; // r2
  int v18; // r0
  int v19; // r3
  bool v20; // cc
  int v21; // r3
  char *v22; // r2
  int v23; // r6
  int v24; // r1
  int v25; // r10
  int v26; // r5
  int v27; // r2
  int v28; // r0
  int v29; // r3
  int v30; // r3
  char *v31; // r2
  int v32; // r7
  int v33; // r3
  char *v34; // r6
  union $::__pthread_mutex_s::$30DFB618E49C377A3D62C6584A4CBE95 *v35; // r11
  int v36; // r5
  int spins; // t1
  const char *v38; // r0
  int v39; // r0
  int v40; // r3
  int v41; // r2
  double v42; // d6
  double v43; // d7
  _DWORD *v44; // r0
  int *v45; // r10
  int v46; // r11
  int v47; // r8
  unsigned __int8 *v48; // r7
  int *v49; // r5
  int v50; // r6
  int v51; // r0
  double v52; // d7
  int v53; // r8
  int v54; // r7
  union $::__pthread_mutex_s::$30DFB618E49C377A3D62C6584A4CBE95 *v55; // r11
  int v56; // r6
  int v57; // r5
  int v58; // t1
  const char *v59; // r0
  int v60; // r0
  __int16 v61; // r6
  _DWORD *v62; // r7
  int v63; // r3
  int v64; // r5
  int v65; // lr
  int v66; // t1
  int v67; // r5
  char *v68; // r6
  int v69; // r3
  int v70; // r7
  int v71; // r11
  int v72; // r3
  char *v73; // r10
  int v74; // r6
  int *v75; // r5
  int v76; // r0
  double v77; // d6
  const char *v78; // r10
  _DWORD *v79; // r5
  __int64 v80; // r0
  double v81; // d7
  _DWORD *v82; // r0
  int v83; // r5
  int v84; // lr
  int k; // r5
  int v86; // lr
  int m; // r6
  int v88; // lr
  int v89; // r5
  _DWORD *v90; // r0
  int v91; // r2
  int v92; // r6
  int v93; // r10
  int v94; // r7
  int v95; // lr
  char *v96; // r6
  int v97; // r5
  int v98; // r12
  int v99; // t1
  int v100; // r3
  const char *v101; // r1
  _DWORD *v102; // r0
  int v103; // r6
  int v104; // r5
  int v105; // r2
  int v106; // r2
  _DWORD *v107; // r0
  int v108; // r6
  _BYTE *v109; // r5
  _DWORD *v110; // r0
  _DWORD *v111; // r3
  int v112; // r2
  unsigned __int64 v113; // r0
  int v114; // t1
  __int64 v115; // r4
  int v117; // r1
  char *v118; // [sp+Ch] [bp-858h]
  char *v119; // [sp+Ch] [bp-858h]
  char *v120; // [sp+10h] [bp-854h]
  union $::__pthread_mutex_s::$30DFB618E49C377A3D62C6584A4CBE95 *v121; // [sp+14h] [bp-850h]
  int v122; // [sp+14h] [bp-850h]
  int v123; // [sp+18h] [bp-84Ch]
  int *v124; // [sp+18h] [bp-84Ch]
  union $::__pthread_mutex_s::$30DFB618E49C377A3D62C6584A4CBE95 *p_spins; // [sp+1Ch] [bp-848h]
  int v126; // [sp+24h] [bp-840h]
  _DWORD *v127; // [sp+2Ch] [bp-838h] BYREF
  double v128; // [sp+30h] [bp-834h] BYREF
  char v129; // [sp+38h] [bp-82Ch] BYREF
  char v130; // [sp+39h] [bp-82Bh]
  char s[8]; // [sp+48h] [bp-81Ch] BYREF
  int v132; // [sp+50h] [bp-814h]
  int v133; // [sp+54h] [bp-810h]
  int v134; // [sp+58h] [bp-80Ch]
  char v135[2052]; // [sp+60h] [bp-804h] BYREF

  v127 = nullptr;
  v126 = (unsigned __int8)is_certification;
  if ( is_certification )
  {
    v117 = *(_DWORD *)(a1 + 20);
    get_api_stats_stub(&v127);
    return v127;
  }

  v2 = 0;
  v3 = api_add_uint8(nullptr, "miner_count", (const char *)(dev + 21501), 1);
  v4 = api_add_string(v3, "frequency", (const char *)(dev + 21573), 1);
  v127 = api_add_uint8(v4, "fan_num", (const char *)(dev + 21502), 1);
  do
  {
    sprintf(v135, "fan%d", v2 + 1);
    v5 = v2 + 5346;
    ++v2;
    v6 = api_add_uint(v127, v135, (const char *)(dev + 4 * v5 + 4), 1);
    v127 = v6;
  }
  while ( v2 != 8 );

  v7 = 0;
  v127 = api_add_uint8(v6, "temp_num", (const char *)(dev + 21501), 1);
  do
  {
    sprintf(v135, "temp%d", v7 + 1);
    v8 = v7 + 301;
    ++v7;
    v127 = api_add_int16(v127, v135, (const char *)(dev + 8 * v8), 1);
  }
  while ( v7 != 16 );

  for ( i = 0; i != 16; ++i )
  {
    sprintf(v135, "temp2_%d", i + 1);
    v10 = (i << 6) + 1386;
    v127 = api_add_int16(v127, v135, (const char *)(v10 + dev), 1);
  }

  for ( j = 0; j != 16; ++j )
  {
    sprintf(v135, "temp3_%d", j + 1);
    v12 = (j << 6) + 1394;
    v127 = api_add_int16(v127, v135, (const char *)(v12 + dev), 1);
  }

  v13 = 0;
  do
  {
    v14 = dev;
    v130 = 0;
    v15 = 0;
    v16 = 0;
    v129 = 45;
    v17 = *(char *)(dev + v13 + 1112);
    while ( 1 )
    {
      v20 = v16 < v17;
      v21 = 8 * v13 + v16++ + 173;
      if ( !v20 )
      {
        break;
      }

      v18 = sprintf(&v135[v15], "%d", *(__int16 *)(v14 + 8 * v21));
      v14 = dev;
      v15 += v18;
      v19 = dev + v13;
      v17 = *(char *)(dev + v13 + 1112);
      if ( v16 < v17 )
      {
        *(_WORD *)&v135[v15++] = 45;
        v17 = *(char *)(v19 + 1112);
      }
    }

    sprintf(s, "temp_pcb_%d", ++v13);
    if ( v15 <= 0 )
    {
      v22 = &v129;
    }
    else
    {
      v22 = v135;
    }

    v127 = api_add_string(v127, s, v22, 1);
  }
  while ( v13 != 16 );

  v23 = 0;
  do
  {
    v24 = dev;
    v130 = 0;
    v25 = 0;
    v26 = 0;
    v129 = 45;
    v27 = *(char *)(dev + v23 + 1112);
    while ( 1 )
    {
      v20 = v26 < v27;
      v30 = v24 + 8 * (8 * v23 + v26++);
      if ( !v20 )
      {
        break;
      }

      v28 = sprintf(&v135[v25], "%d", *(__int16 *)(v30 + 1386));
      v24 = dev;
      v25 += v28;
      v29 = dev + v23;
      v27 = *(char *)(dev + v23 + 1112);
      if ( v26 < v27 )
      {
        *(_WORD *)&v135[v25++] = 45;
        v27 = *(char *)(v29 + 1112);
      }
    }

    sprintf(s, "temp_chip_%d", ++v23);
    if ( v25 <= 0 )
    {
      v31 = &v129;
    }
    else
    {
      v31 = v135;
    }

    v127 = api_add_string(v127, s, v31, 1);
  }
  while ( v23 != 16 );

  v120 = (char *)(chain_pic_buf + 2);
  v118 = (char *)(chain_pic_buf + 2);
  v32 = 0;
  p_spins = (union $::__pthread_mutex_s::$30DFB618E49C377A3D62C6584A4CBE95 *)&iic_mutex.__spins;
  v121 = (union $::__pthread_mutex_s::$30DFB618E49C377A3D62C6584A4CBE95 *)&iic_mutex.__spins;
  do
  {
    v123 = v32 + 1;
    *(double *)s = 0.0;
    sprintf(v135, "freq_avg%d", v32 + 1);
    v33 = *(_DWORD *)(dev + 4 * (v32 + 2));
    if ( v33 != 1 )
    {
      v52 = *(double *)s;
      LOBYTE(v33) = 1;

LABEL_xEC08:
      v44 = v127;
      v43 = v52 * 100.0;
      goto LABEL_xEAFC;
    }

    v34 = v118;
    if ( *(v118 - 2) != 125 )
    {
      v52 = *(double *)s;
      goto LABEL_xEC08;
    }

    if ( !*(_BYTE *)(dev + v32 + 21484) )
    {
      goto LABEL_xEAEC;
    }

    v35 = v121;
    v36 = 0;
    do
    {
      spins = v35[1].__spins;
      ++v35;
      v38 = "200";
      ++v36;
      ++v34;
      if ( spins <= 14 )
      {
        v38 = *(const char **)&_PRETTY_FUNCTION___14958[16 * (unsigned __int8)*(v34 - 1) + 40];
      }

      v39 = strtol(v38, nullptr, 10);
      v40 = dev + v32;
      *(double *)s = *(double *)s + (double)v39;
      v41 = *(unsigned __int8 *)(dev + v32 + 21484);
    }
    while ( v41 > v36 );

    *(_BYTE *)(v40 + 21484);
    if ( *(_BYTE *)(v40 + 21484) )
    {
      v42 = *(double *)s / (double)v41;
    }
    else
    {
LABEL_xEAEC:
      v42 = *(double *)s;
    }

    v43 = v42 * 100.0;
    LOBYTE(v33) = 1;
    v44 = v127;

LABEL_xEAFC:
    *(double *)s = (double)(int)v43 / 100.0;
    ++v32;
    v127 = api_add_mhs(v44, v135, s, v33);
    v121 += 256;
    v118 += 128;
  }
  while ( v123 != 16 );

  v124 = (int *)&chain_badcore_num;
  v45 = (int *)&chain_badcore_num;
  v46 = 0;
  memset(s, 0, sizeof(s));
  strcpy(v135, "total_rateideal");
  v47 = 7375574;
  do
  {
    if ( *(_DWORD *)(dev + 4 * (v46 + 2)) == 1 )
    {
      if ( opt_fixed_freq )
      {
        if ( *(_BYTE *)(v47 - 2) == 125 )
        {
          if ( *(_BYTE *)(dev + v46 + 21484) )
          {
            v48 = (unsigned __int8 *)v47;
            v49 = v45;
            v50 = 0;
            do
            {
              ++v50;
              if ( *v49 <= 14 )
              {
                v51 = strtol(*(const char **)&_PRETTY_FUNCTION___14958[16 * *v48 + 40], nullptr, 10);
                *(double *)s = (double)(v51 * (114 - *v49)) + *(double *)s;
              }

              ++v49;
              ++v48;
            }
            while ( *(unsigned __int8 *)(dev + v46 + 21484) > v50 );
          }
        }
      }
      else
      {
        *(double *)s = (double)(1000 * ideal_total_hash_rate);
      }
    }

    ++v46;
    v45 += 256;
    v47 += 128;
  }
  while ( v46 != 16 );

  v53 = 0;
  v122 = 7375574;
  v54 = 0;
  *(double *)s = (double)(int)(*(double *)s / 1000.0 * 100.0) / 100.0;
  v127 = api_add_mhs(v127, v135, s, 1);
  strcpy(v135, "total_freqavg");
  memset(s, 0, sizeof(s));
  do
  {
    if ( *(_DWORD *)(dev + 4 * (v54 + 2)) == 1 && *(_BYTE *)(v122 - 2) == 125 )
    {
      if ( *(_BYTE *)(dev + v54 + 21484) )
      {
        v55 = p_spins;
        v56 = v122;
        v57 = v53;
        do
        {
          v58 = v55[1].__spins;
          ++v55;
          v59 = "200";
          ++v57;
          ++v56;
          if ( v58 <= 14 )
          {
            v59 = *(const char **)&_PRETTY_FUNCTION___14958[16 * *(unsigned __int8 *)(v56 - 1) + 40];
          }

          v60 = strtol(v59, nullptr, 10);
          *(double *)s = *(double *)s + (double)v60;
        }
        while ( v57 - v53 < *(unsigned __int8 *)(dev + v54 + 21484) );

        v53 = v57;
      }
    }

    ++v54;
    p_spins += 256;
    v122 += 128;
  }
  while ( v54 != 16 );

  v61 = 0;
  *(double *)s = (double)(int)(*(double *)s / (double)v53 * 100.0) / 100.0;
  v62 = api_add_mhs(v127, v135, s, 1);
  v63 = dev + 4;
  v64 = dev + 21484;
  v127 = v62;
  strcpy(v135, "total_acn");
  v65 = v126;
  *(_WORD *)s = 0;
  do
  {
    v66 = *(_DWORD *)(v63 + 4);
    v63 += 4;
    ++v64;
    if ( v66 == 1 )
    {
      v65 = 1;
      v61 += *(unsigned __int8 *)(v64 - 1);
    }
  }
  while ( dev + 68 != v63 );

  if ( v65 )
  {
    *(_WORD *)s = v61;
  }

  v127 = api_add_int16(v62, v135, s, 1);
  v67 = 0;
  memset(s, 0, sizeof(s));
  v68 = displayed_rate;
  strcpy(v135, "total_rate");
  do
  {
    while ( 1 )
    {
      v69 = v67 + 2;
      ++v67;
      if ( *(_DWORD *)(dev + 4 * v69) == 1 )
      {
        if ( *v68 )
        {
          break;
        }
      }

      v68 += 32;
      if ( v67 == 16 )
      {
        goto LABEL_xEE68;
      }
    }

    strtod(v68, nullptr);
    v68 += 32;
    v1 = *(double *)s + v1;
    *(double *)s = v1;
  }
  while ( v67 != 16 );

LABEL_xEE68:
  v70 = 0;
  *(double *)s = (double)(int)(*(double *)s * 100.0) / 100.0;
  v127 = api_add_mhs(v127, v135, s, 1);
  while ( 2 )
  {
    v71 = v70 + 1;
    *(double *)s = 0.0;
    sprintf(v135, "chain_rateideal%d", v70 + 1);
    v72 = *(_DWORD *)(dev + 4 * (v70 + 2));
    if ( v72 != 1 )
    {
      v77 = *(double *)s;
      LOBYTE(v72) = 1;

LABEL_xEF7E:
      *(double *)s = (double)(int)(v77 / 1000.0 * 100.0) / 100.0;
      v127 = api_add_mhs(v127, v135, s, v72);
      goto LABEL_xEFA2;
    }

    if ( *(v120 - 2) != 125 )
    {
      v77 = *(double *)s;
      goto LABEL_xEF7E;
    }

    if ( opt_economic_mode )
    {
      if ( *(_BYTE *)(dev + v70 + 21484) )
      {
        v73 = v120;
        v74 = 0;
        v75 = v124;
        do
        {
          ++v74;
          if ( *v75 <= 14 )
          {
            v76 = strtol(*(const char **)&_PRETTY_FUNCTION___14958[16 * (unsigned __int8)*v73 + 40], nullptr, 10);
            *(double *)s = (double)(v76 * (114 - *v75)) + *(double *)s;
          }

          ++v75;
          ++v73;
        }
        while ( *(unsigned __int8 *)(dev + v70 + 21484) > v74 );
      }

      *(double *)s = (double)(int)(*(double *)s / 1000.0 * 100.0) / 100.0;
    }
    else
    {
      *(double *)s = (double)*((int *)v120 + 21);
    }

    v127 = api_add_mhs(v127, v135, s, 1);

LABEL_xEFA2:
    ++v70;
    v124 += 256;
    v120 += 128;
    if ( v71 != 16 )
    {
      continue;
    }

    break;
  }

  v78 = displayed_rate;
  v79 = api_add_int(v127, "temp_max", (const char *)(dev + 21512), 1);
  v127 = v79;
  *(_QWORD *)&total_diff1 = (__int64)(total_diff_accepted + total_diff_rejected + total_diff_stale);
  v80 = (__int64)(total_diff_accepted + total_diff_rejected + total_diff_stale) + hw_errors;
  if ( v80 )
  {
    v81 = (double)hw_errors / (double)v80;
  }
  else
  {
    v81 = 0.0;
  }

  v128 = v81;
  v82 = api_add_percent(v79, "Device Hardware%", (const char *)&v128, 1);
  v83 = 0;
  v127 = api_add_int(v82, "no_matching_work", (const char *)&hw_errors, 1);
  do
  {
    sprintf(v135, "chain_acn%d", v83 + 1);
    v84 = v83 + 21480;
    ++v83;
    v127 = api_add_uint8(v127, v135, (const char *)(dev + v84 + 4), 1);
  }
  while ( v83 != 16 );

  for ( k = 0; k != 16; ++k )
  {
    sprintf(v135, "chain_acs%d", k + 1);
    v86 = 17 * k;
    v127 = api_add_string(v127, v135, (const char *)(dev + 8 * v86 + 19192 + 4), 1);
  }

  for ( m = 0; m != 16; ++m )
  {
    sprintf(v135, "chain_hw%d", m + 1);
    v88 = m + 686;
    v127 = api_add_uint32(v127, v135, (const char *)(dev + 4 * v88 + 4), 1);
  }

  v89 = 0;
  do
  {
    sprintf(v135, "chain_rate%d", ++v89);
    v90 = api_add_string(v127, v135, v78, 1);
    v78 += 32;
    v127 = v90;
  }
  while ( v89 != 16 );

  v91 = dev;
  v119 = (char *)&x_time;
  v92 = 1;
  do
  {
    v93 = v92 + 1;
    v94 = v92 - 1;
    if ( *(_DWORD *)(v91 + 4 * (v92 + 1)) == 1 )
    {
      *(_DWORD *)v135 = 123;
      memset(&v135[4], 0, 2044u);
      memset(s, 0, sizeof(s));
      v132 = 0;
      v133 = 0;
      v134 = 0;
      sprintf(&v129, "chain_xtime%d", v92);
      v95 = 1;
      if ( *(_DWORD *)v119 )
      {
        sprintf(s, "X%d=%d", 0, *(_DWORD *)v119);
        strcat(v135, s);
        v95 = 0;
      }

      if ( *(unsigned __int8 *)(dev + v94 + 21484) > 1u )
      {
        v96 = v119;
        v97 = 1;
        do
        {
          v99 = *((_DWORD *)v96 + 1);
          v96 += 4;
          v98 = v99;
          if ( v99 )
          {
            v100 = v98;
            v101 = "X%d=%d";
            if ( !v95 )
            {
              v101 = ",X%d=%d";
              v100 = v98;
            }

            sprintf(s, v101, v97, v100);
            strcat(v135, s);
            v95 = 0;
          }

          ++v97;
        }
        while ( *(unsigned __int8 *)(dev + v94 + 21484) > v97 );
      }

      *(_WORD *)&v135[strlen(v135)] = 125;
      v102 = api_add_string(v127, &v129, v135, 1);
      v91 = dev;
      v127 = v102;
    }

    v92 = v93;
    v119 += 1024;
  }
  while ( v93 != 17 );

  v103 = 1;
  v104 = 0;
  do
  {
    while ( *(_DWORD *)(v91 + 4 * (v104 + 2)) != 1 )
    {
      ++v104;
      ++v103;
      if ( v104 == 16 )
      {
        goto LABEL_xF2E2;
      }
    }

    v105 = v103++;
    sprintf(s, "chain_offside_%d", v105);
    v106 = temp_offside[v104++];
    sprintf(v135, "%d", v106);
    v107 = api_add_string(v127, s, v135, 1);
    v91 = dev;
    v127 = v107;
  }
  while ( v104 != 16 );

LABEL_xF2E2:
  v108 = 1;
  v109 = isChainAllCoresOpened;
  do
  {
    while ( *(_DWORD *)(v91 + 4 * (v109 - isChainAllCoresOpened + 2)) != 1 )
    {
      ++v109;
      ++v108;
      if ( &is_first_job == (_UNKNOWN *)v109 )
      {
        goto LABEL_xF33C;
      }
    }

    sprintf(s, "chain_opencore_%d", v108);
    if ( *v109 )
    {
      strcpy(v135, "1");
    }
    else
    {
      strcpy(v135, "0");
    }

    ++v109;
    ++v108;
    v110 = api_add_string(v127, s, v135, 1);
    v91 = dev;
    v127 = v110;
  }
  while ( &is_first_job != (_UNKNOWN *)v109 );

LABEL_xF33C:
  v111 = rate;
  v112 = v91 + 4;
  v113 = 0;
  do
  {
    while ( 1 )
    {
      v114 = *(_DWORD *)(v112 + 4);
      v112 += 4;
      if ( v114 == 1 )
      {
        break;
      }

      v111 += 2;
      if ( rate_error == v111 )
      {
        goto LABEL_xF366;
      }
    }

    v115 = *(_QWORD *)v111;
    v111 += 2;
    v113 += v115;
  }
  while ( rate_error != v111 );

LABEL_xF366:
  suffix_string_c5_constprop_16(v113, displayed_hash_rate, 16u, 7);
  strcpy(v135, "miner_version");
  v127 = api_add_string(v127, v135, g_miner_version, 1);
  strcpy(v135, "miner_id");
  return api_add_string(v127, v135, FPGA_ID_str, 1);
}
