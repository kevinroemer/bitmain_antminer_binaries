_DWORD *__fastcall get_api_stats_stub(_DWORD **a1)
{
  int v2; // r3
  int v3; // r2
  _DWORD *v4; // r0
  int v5; // r7
  _DWORD *v6; // r0
  int v7; // r3
  int v8; // lr
  _DWORD *v9; // r0
  int v10; // r7
  int v11; // r2
  int v12; // lr
  _DWORD *v13; // r0
  int v14; // r7
  int v15; // r1
  _DWORD *v16; // r0
  int v17; // lr
  const char *v18; // r2
  int v19; // r7
  int v20; // r1
  _DWORD *v21; // r0
  int v22; // lr
  const char *v23; // r2
  int v24; // r7
  _DWORD *v25; // r0
  int v26; // r8
  _DWORD *v27; // r0
  _DWORD *v28; // r0
  _DWORD *v29; // r0
  _DWORD *v30; // r8
  __int16 v31; // r3
  int v32; // r7
  __int16 v33; // t1
  _DWORD *v34; // r0
  int v35; // r7
  _DWORD *v36; // r0
  int v37; // lr
  int v38; // r7
  _DWORD *v39; // r0
  _DWORD *v40; // r0
  int v41; // r2
  FILE *v42; // r0
  FILE *v43; // r11
  int i; // r7
  int v45; // r2
  int v46; // r7
  int v47; // lr
  _DWORD *v48; // r0
  int v49; // r2
  char *v50; // r7
  int j; // r5
  const char *v52; // r2
  FILE *v53; // r0
  int v54; // r2
  int v55; // r3
  int v56; // r9
  int v57; // r8
  int v58; // lr
  char *v59; // r7
  int v60; // r6
  int v61; // r12
  int v62; // t1
  int v63; // r3
  const char *v64; // r1
  size_t v65; // r0
  unsigned int v66; // r2
  int v67; // r8
  int v68; // r7
  int v69; // r2
  int v70; // r8
  int v71; // r7
  _DWORD *v72; // r3
  int v73; // r2
  unsigned __int64 v74; // r0
  int v75; // t1
  __int64 v76; // r8
  _DWORD *v77; // r0
  _DWORD *result; // r0
  FILE *v79; // r0
  FILE *v80; // r6
  FILE *v81; // r0
  FILE *v82; // r7
  FILE *v83; // r0
  FILE *v84; // r4
  char *modes; // [sp+14h] [bp-848h]
  char *modesa; // [sp+14h] [bp-848h]
  int v87; // [sp+1Ch] [bp-840h]
  _DWORD **v88; // [sp+20h] [bp-83Ch]
  _DWORD v89[2]; // [sp+28h] [bp-834h] BYREF
  char v90[16]; // [sp+30h] [bp-82Ch] BYREF
  char src[8]; // [sp+40h] [bp-81Ch] BYREF
  int v92; // [sp+48h] [bp-814h]
  int v93; // [sp+4Ch] [bp-810h]
  int v94; // [sp+50h] [bp-80Ch]
  char v95[2052]; // [sp+58h] [bp-804h] BYREF

  if ( (unsigned int)log_level > 6 )
  {
    v83 = fopen(log_file, "a+");
    v84 = v83;
    if ( v83 )
    {
      fprintf(v83, "%s:%d:%s: get_api_stats_stub enter\n", "driver-btm-c5.c", 17035, "get_api_stats_stub");
    }

    fclose(v84);
  }

  v2 = dev;
  v3 = dev + 21376;
  *(_BYTE *)(dev + 21502) = 2;
  *(_DWORD *)(v2 + 21573) = 3158070;
  v4 = api_add_uint8(*a1, "miner_count", (const char *)(v3 + 125), 1);
  *a1 = v4;
  v5 = 0;
  v6 = api_add_string(v4, "frequency", (const char *)(dev + 21573), 1);
  *a1 = v6;
  *a1 = api_add_uint8(v6, "fan_num", (const char *)(dev + 21502), 1);
  v7 = dev;
  *(_DWORD *)(dev + 21396) = 2020;
  *(_DWORD *)(v7 + 21408) = 2040;
  do
  {
    sprintf(v95, "fan%d", v5 + 1);
    v8 = v5 + 5346;
    ++v5;
    v9 = api_add_uint(*a1, v95, (const char *)(dev + 4 * v8 + 4), 1);
    *a1 = v9;
  }
  while ( v5 != 8 );

  v10 = 0;
  *a1 = api_add_uint8(v9, "temp_num", (const char *)(dev + 21501), 1);
  do
  {
    sprintf(v95, "temp%d", v10 + 1);
    v11 = dev;
    v12 = v10 + 301;
    v13 = *a1;
    ++v10;
    *(_WORD *)(dev + 8 * v12) = 0;
    *a1 = api_add_int16(v13, v95, (const char *)(v11 + 8 * v12), 1);
  }
  while ( v10 != 16 );

  v14 = 0;
  do
  {
    sprintf(v95, "temp2_%d", v14 + 1);
    v15 = v14 << 6;
    v16 = *a1;
    v17 = (v14++ << 6) + 1386;
    v18 = (const char *)(dev + v17);
    *(_WORD *)(v15 + dev + 1386) = 83;
    *a1 = api_add_int16(v16, v95, v18, 1);
  }
  while ( v14 != 16 );

  v19 = 0;
  do
  {
    sprintf(v95, "temp3_%d", v19 + 1);
    v20 = v19 << 6;
    v21 = *a1;
    v22 = (v19++ << 6) + 1394;
    v23 = (const char *)(dev + v22);
    *(_WORD *)(v20 + dev + 1394) = 52;
    *a1 = api_add_int16(v21, v95, v23, 1);
  }
  while ( v19 != 16 );

  v24 = 0;
  do
  {
    while ( 1 )
    {
      v26 = v24 + 1;
      memset(src, 0, sizeof(src));
      sprintf(v95, "freq_avg%d", v24 + 1);
      if ( *(_DWORD *)(dev + 4 * (v24 + 2)) == 1 )
      {
        break;
      }

      v25 = *a1;
      ++v24;
      memset(src, 0, sizeof(src));
      *a1 = api_add_mhs(v25, v95, src, 1);
      if ( v26 == 16 )
      {
        goto LABEL_xE0EA;
      }
    }

    ++v24;
    v27 = *a1;
    *(_QWORD *)src = 4649008896651779113LL;
    *a1 = api_add_mhs(v27, v95, src, 1);
  }
  while ( v26 != 16 );

LABEL_xE0EA:
  *(_QWORD *)src = 4669032894553579848LL;
  strcpy(v95, "total_rateideal");
  v28 = api_add_mhs(*a1, v95, src, 1);
  *a1 = v28;
  *(_QWORD *)src = 4649008896651779113LL;
  strcpy(v95, "total_freqavg");
  v29 = api_add_mhs(v28, v95, src, 1);
  *a1 = v29;
  v30 = v29;
  v31 = 0;
  *(_WORD *)src = 0;
  v32 = dev + 21483;
  strcpy(v95, "total_acn");
  do
  {
    v33 = *(unsigned __int8 *)++v32;
    v31 += v33;
  }
  while ( v32 != dev + 21499 );

  *(_WORD *)src = v31;
  if ( (unsigned int)log_level > 3 )
  {
    v81 = fopen(log_file, "a+");
    v82 = v81;
    if ( v81 )
    {
      fprintf(v81, "%s:%d:%s: asic_num_total = %d\n", "driver-btm-c5.c", 17119, "get_api_stats_stub", *(__int16 *)src);
    }

    fclose(v82);
    v30 = *a1;
  }

  v34 = api_add_int16(v30, v95, src, 1);
  *a1 = v34;
  v35 = 0;
  strcpy(v95, "total_rate");
  *(_QWORD *)src = 4669026215020441108LL;
  *a1 = api_add_mhs(v34, v95, src, 1);
  do
  {
    ++v35;
    *(_QWORD *)src = 4661926739908147282LL;
    sprintf(v95, "chain_rateideal%d", v35);
    v36 = api_add_mhs(*a1, v95, src, 1);
    *a1 = v36;
  }
  while ( v35 != 16 );

  v37 = dev;
  v38 = 0;
  *(_DWORD *)(dev + 21512) = 0;
  v39 = api_add_int(v36, "temp_max", (const char *)(v37 + 21512), 1);
  v89[0] = 0;
  v89[1] = 0;
  *a1 = v39;
  hw_errors = 0;
  v40 = api_add_percent(v39, "Device Hardware%", (const char *)v89, 1);
  *a1 = v40;
  *a1 = api_add_int(v40, "no_matching_work", (const char *)&hw_errors, 1);
  do
  {
    sprintf(v95, "chain_acn%d", v38 + 1);
    if ( (unsigned int)log_level > 5 )
    {
      v42 = fopen(log_file, "a+");
      v43 = v42;
      if ( v42 )
      {
        fprintf(
          v42,
          "%s:%d:%s: chain_asic_num[%d]=%d\n",
          "driver-btm-c5.c",
          17154,
          "get_api_stats_stub",
          v38,
          *(unsigned __int8 *)(dev + v38 + 21484));
      }

      fclose(v43);
    }

    v41 = dev + v38++;
    *a1 = api_add_uint8(*a1, v95, (const char *)(v41 + 21484), 1);
  }
  while ( v38 != 16 );

  for ( i = 0; i != 16; ++i )
  {
    sprintf(v95, "chain_acs%d", i + 1);
    v45 = 17 * i;
    *a1 = api_add_string(*a1, v95, (const char *)(dev + 8 * v45 + 19192 + 4), 1);
  }

  v46 = 0;
  do
  {
    sprintf(v95, "chain_hw%d", v46 + 1);
    v47 = v46 + 686;
    v48 = *a1;
    ++v46;
    v49 = dev + 4 * v47;
    *(_DWORD *)(v49 + 4) = 0;
    *a1 = api_add_uint32(v48, v95, (const char *)(v49 + 4), 1);
  }
  while ( v46 != 16 );

  v50 = displayed_rate;
  for ( j = 0; j != 16; ++j )
  {
    sprintf(v95, "chain_rate%d", j + 1);
    snprintf(v50, 32u, "%.2f", 4729.74);
    if ( (unsigned int)log_level > 5 )
    {
      v53 = fopen(log_file, "a+");
      modes = (char *)v53;
      if ( v53 )
      {
        fprintf(v53, "%s:%d:%s: %d  %s\n", "driver-btm-c5.c", 17181, "get_api_stats_stub", j, v50);
      }

      fclose((FILE *)modes);
    }

    v52 = v50;
    v50 += 32;
    *a1 = api_add_string(*a1, v95, v52, 1);
  }

  v54 = dev;
  modesa = (char *)&x_time;
  v55 = 1;
  v88 = a1;
  do
  {
    v56 = v55 + 1;
    v57 = v55 - 1;
    if ( *(_DWORD *)(v54 + 4 * (v55 + 1)) == 1 )
    {
      v87 = v55;
      *(_DWORD *)v95 = 123;
      memset(&v95[4], 0, 2044u);
      memset(src, 0, sizeof(src));
      v92 = 0;
      v93 = 0;
      v94 = 0;
      sprintf(v90, "chain_xtime%d", v87);
      v58 = 1;
      if ( *(_DWORD *)modesa )
      {
        sprintf(src, "X%d=%d", 0, *(_DWORD *)modesa);
        strcat(v95, src);
        v58 = 0;
      }

      if ( *(unsigned __int8 *)(dev + v57 + 21484) > 1u )
      {
        v59 = modesa;
        v60 = 1;
        do
        {
          v62 = *((_DWORD *)v59 + 1);
          v59 += 4;
          v61 = v62;
          if ( v62 )
          {
            v63 = v61;
            v64 = "X%d=%d";
            if ( !v58 )
            {
              v64 = ",X%d=%d";
              v63 = v61;
            }

            sprintf(src, v64, v60, v63);
            strcat(v95, src);
            v58 = 0;
          }

          ++v60;
        }
        while ( *(unsigned __int8 *)(dev + v57 + 21484) > v60 );
      }

      v65 = strlen(v95);
      v66 = log_level;
      *(_WORD *)&v95[v65] = 125;
      if ( v66 > 5 )
      {
        v79 = fopen(log_file, "a+");
        v80 = v79;
        if ( v79 )
        {
          fprintf(v79, "%s:%d:%s: %s\n", "driver-btm-c5.c", 17221, "get_api_stats_stub", v95);
        }

        fclose(v80);
      }

      *v88 = api_add_string(*v88, v90, v95, 1);
      v54 = dev;
    }

    modesa += 1024;
    v55 = v56;
  }
  while ( v56 != 17 );

  v67 = 1;
  v68 = 0;
  do
  {
    while ( *(_DWORD *)(v54 + 4 * (v68 + 2)) != 1 )
    {
      ++v68;
      ++v67;
      if ( v68 == 16 )
      {
        goto LABEL_xE5A2;
      }
    }

    sprintf(src, "chain_offside_%d", v67);
    v69 = temp_offside[v68++];
    sprintf(v95, "%d", v69);
    *v88 = api_add_string(*v88, src, v95, 1);
    ++v67;
    v54 = dev;
  }
  while ( v68 != 16 );

LABEL_xE5A2:
  v70 = 1;
  v71 = 0;
  do
  {
    while ( *(_DWORD *)(v54 + 4 * (v71 + 2)) != 1 )
    {
      ++v71;
      ++v70;
      if ( v71 == 16 )
      {
        goto LABEL_xE5FC;
      }
    }

    sprintf(src, "chain_opencore_%d", v70);
    if ( isChainAllCoresOpened[v71] )
    {
      strcpy(v95, "1");
    }
    else
    {
      strcpy(v95, "0");
    }

    ++v71;
    ++v70;
    *v88 = api_add_string(*v88, src, v95, 1);
    v54 = dev;
  }
  while ( v71 != 16 );

LABEL_xE5FC:
  v72 = rate;
  v73 = v54 + 4;
  v74 = 0;
  do
  {
    while ( 1 )
    {
      v75 = *(_DWORD *)(v73 + 4);
      v73 += 4;
      if ( v75 == 1 )
      {
        break;
      }

      v72 += 2;
      if ( v72 == rate_error )
      {
        goto LABEL_xE62A;
      }
    }

    v76 = *(_QWORD *)v72;
    v72 += 2;
    v74 += v76;
  }
  while ( v72 != rate_error );

LABEL_xE62A:
  suffix_string_c5_constprop_16(v74, displayed_hash_rate, 16u, 7);
  strcpy(v95, "miner_version");
  v77 = api_add_string(*v88, v95, g_miner_version, 1);
  *v88 = v77;
  strcpy(v95, "miner_id");
  result = api_add_string(v77, v95, FPGA_ID_str, 1);
  *v88 = result;
  return result;
}
