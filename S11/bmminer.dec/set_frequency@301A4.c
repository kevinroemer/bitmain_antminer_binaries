int __fastcall set_frequency(int a1)
{
  int v1; // r6
  union $::__pthread_mutex_s::$30DFB618E49C377A3D62C6584A4CBE95 *p_spins; // r7
  int v3; // r4
  int v4; // r5
  int v5; // r3
  union $::__pthread_mutex_s::$30DFB618E49C377A3D62C6584A4CBE95 *v6; // r3
  int total_rate_from_eeprom; // r5
  int v8; // r2
  int v9; // r11
  int v10; // r0
  unsigned int v11; // r1
  int v12; // s24
  _BYTE *v13; // r4
  int v14; // r5
  int v15; // r6
  signed int v16; // r7
  int v17; // r0
  unsigned int v18; // r3
  FILE *v19; // r0
  FILE *v20; // r8
  FILE *v21; // r0
  FILE *v22; // r8
  FILE *v23; // r0
  FILE *v24; // r9
  FILE *v25; // r0
  FILE *v26; // r9
  int v27; // r4
  pthread_mutex_t *v28; // r3
  int v29; // r5
  int v30; // r6
  int v31; // t1
  const void *v32; // r1
  int v33; // r11
  bool v34; // zf
  int v35; // s24
  unsigned int v36; // r3
  FILE *v37; // r0
  FILE *v38; // r4
  char *v39; // r9
  int v40; // r5
  _BYTE *v41; // r4
  int v42; // r7
  int v43; // r8
  int v44; // r3
  int v45; // r1
  bool v46; // cc
  FILE *v47; // r0
  FILE *v48; // r0
  FILE *v49; // r6
  FILE *v50; // r0
  FILE *v51; // r4
  FILE *v52; // r0
  FILE *v53; // r4
  FILE *v54; // r0
  FILE *v55; // r4
  FILE *v56; // r0
  FILE *v57; // r4
  int result; // r0
  unsigned int v59; // r3
  int v60; // r7
  char *v61; // r3
  int v62; // r4
  int v63; // r6
  int v64; // t1
  const void *v65; // r1
  FILE *v66; // r0
  FILE *v67; // r4
  FILE *v68; // r0
  FILE *v69; // r5
  FILE *v70; // r0
  FILE *v71; // r4
  FILE *v72; // r0
  FILE *v73; // r4
  FILE *v74; // r0
  FILE *v75; // r4
  FILE *v76; // r0
  FILE *v77; // r4
  FILE *v78; // r0
  FILE *v79; // r4
  FILE *v80; // r0
  FILE *v81; // r6
  FILE *v82; // r0
  FILE *v83; // r4
  FILE *v84; // r0
  FILE *v85; // r4
  int v86; // r5
  int v87; // r3
  int v88; // r9
  int v89; // r7
  int v90; // r8
  int v91; // lr
  int v92; // r4
  int v93; // r6
  int v94; // t1
  int v95; // r2
  int v96; // r3
  int v97; // t1
  int v98; // r9
  int v99; // r4
  int v100; // r11
  int v101; // r0
  int v102; // r6
  int v103; // r3
  int v104; // r12
  int *v105; // r1
  unsigned __int8 *v106; // r2
  int v107; // t1
  int v108; // r4
  int v109; // r6
  int v110; // t1
  int v111; // r2
  int v112; // r3
  int v113; // t1
  int v114; // r1
  FILE *v115; // r0
  FILE *v116; // r4
  FILE *v117; // r0
  FILE *v118; // r4
  FILE *v119; // r0
  FILE *v120; // r5
  FILE *v121; // r0
  FILE *v122; // r5
  FILE *v123; // r0
  FILE *v124; // r0
  FILE *v125; // r6
  FILE *v126; // r0
  FILE *v127; // r4
  FILE *v128; // r0
  FILE *v129; // r4
  FILE *v130; // r0
  FILE *v131; // r4
  FILE *v132; // r0
  FILE *v133; // r4
  int v134; // [sp+8h] [bp-854h]
  int v136; // [sp+10h] [bp-84Ch]
  int v137; // [sp+10h] [bp-84Ch]
  FILE *stream; // [sp+1Ch] [bp-840h]
  FILE *streama; // [sp+1Ch] [bp-840h]
  int v140; // [sp+20h] [bp-83Ch]
  int v141; // [sp+28h] [bp-834h]
  char *v142; // [sp+28h] [bp-834h]
  int v143; // [sp+2Ch] [bp-830h]
  int v144; // [sp+30h] [bp-82Ch]
  unsigned __int8 pll_index; // [sp+3Ch] [bp-820h]
  __int16 v146; // [sp+4Eh] [bp-80Eh] BYREF
  int v147; // [sp+50h] [bp-80Ch] BYREF
  int v148; // [sp+54h] [bp-808h] BYREF
  char s[2052]; // [sp+58h] [bp-804h] BYREF

  v147 = 0;
  v146 = 0;
  v148 = 0;
  pll_index = get_pll_index(a1);
  if ( opt_debug )
  {
    if ( use_syslog || opt_log_output || opt_log_level > 6 )
    {
      snprintf(s, 2048u, "\n--- %s\n", "set_frequency");
      applog(7, s, 0);
    }
  }

  get_plldata_constprop_17(a1, &v147, &v146, &v148);
  if ( opt_debug )
  {
    if ( use_syslog || opt_log_output || opt_log_level > 6 )
    {
      snprintf(s, 2048u, "%s: frequency = %d\n", "set_frequency", a1);
      applog(7, s, 0);
    }
  }

  v1 = 7375573;
  p_spins = (union $::__pthread_mutex_s::$30DFB618E49C377A3D62C6584A4CBE95 *)&iic_mutex.__spins;
  v3 = 1;
  do
  {
    while ( 1 )
    {
      v4 = v3 + 1;
      if ( *(_DWORD *)(dev + 4 * (v3 + 1)) == 1 )
      {
        if ( *(_BYTE *)(dev + v3 - 1 + 21484) )
        {
          break;
        }
      }

      p_spins += 256;
      v1 += 128;
      ++v3;
      if ( v4 == 17 )
      {
        goto LABEL_x312;
      }
    }

    if ( !opt_fixed_freq && *(_BYTE *)(v1 - 1) == 125 )
    {
      goto LABEL_x54E;
    }

    v5 = v1;
    *(_BYTE *)(v1 - 1) = 125;
    isUseDefaultFreq = 1;
    do
    {
      *(_BYTE *)++v5 = pll_index;
    }
    while ( v5 != v1 + 84 );

    if ( (unsigned int)log_level > 3 )
    {
      v23 = fopen(log_file, "a+");
      v24 = v23;
      if ( v23 )
      {
        fprintf(
          v23,
          "%s:%d:%s: Chain[J%d] has no freq in PIC, set default freq=%dM\n",
          "driver-btm-c5.c",
          4484,
          "set_frequency",
          v3,
          a1);
      }

      fclose(v24);

LABEL_x54E:
      if ( (unsigned int)log_level > 3 )
      {
        v25 = fopen(log_file, "a+");
        v26 = v25;
        if ( v25 )
        {
          fprintf(v25, "%s:%d:%s: Chain[J%d] has no core num in PIC\n", "driver-btm-c5.c", 4545, "set_frequency", v3);
        }

        fclose(v26);
      }
    }

    v6 = p_spins;
    do
    {
      v6[1].__spins = 0;
      ++v6;
    }
    while ( v6 != &p_spins[84] );

    p_spins += 256;
    v1 += 128;
    ++v3;
  }
  while ( v4 != 17 );

LABEL_x312:
  if ( !opt_economic_mode || (total_rate_from_eeprom = GetTotalRate_part_12(), !opt_economic_mode) )
  {
    total_rate_from_eeprom = get_total_rate_from_eeprom();
  }

  if ( total_rate_from_eeprom % 1000 >= 500 )
  {
    v8 = 500;
  }
  else
  {
    v8 = 0;
  }

  ideal_total_hash_rate = 1000 * (total_rate_from_eeprom / 1000) + v8;
  if ( (unsigned int)log_level > 3 )
  {
    v84 = fopen(log_file, "a+");
    v85 = v84;
    if ( v84 )
    {
      fprintf(
        v84,
        "%s:%d:%s: miner total rate=%dGH/s ideal_total_hash_rate = %dGH/s\n",
        "driver-btm-c5.c",
        4592,
        "set_frequency",
        total_rate_from_eeprom,
        ideal_total_hash_rate);
    }

    fclose(v85);
    if ( !opt_fixed_freq )
    {
      goto LABEL_x36A;
    }

LABEL_x58E:
    if ( (unsigned int)log_level > 3 )
    {
      v68 = fopen(log_file, "a+");
      v69 = v68;
      if ( v68 )
      {
        fputc(10, v68);
      }

      fclose(v69);
      if ( (unsigned int)log_level > 3 )
      {
        v70 = fopen(log_file, "a+");
        v71 = v70;
        if ( v70 )
        {
          fprintf(v70, "%s:%d:%s: Miner fix freq ...\n", "driver-btm-c5.c", 4840, "set_frequency");
        }

        fclose(v71);
      }
    }
  }

  else if ( !opt_fixed_freq )
  {
LABEL_x36A:
    v9 = 0;
    v141 = 7375574;
    stream = (FILE *)base_freq_index;
    v140 = 1;
    while ( *(_DWORD *)(dev + 4 * (v9 + 2)) != 1 || !*(_BYTE *)(dev + v9 + 21484) )
    {
LABEL_x3A8:
      ++v9;
      ++v140;
      v141 += 128;
      stream = (FILE *)((char *)stream + 1);
      if ( v9 == 16 )
      {
        goto LABEL_x58E;
      }
    }

    v10 = write_EEPROM_iic(*(_DWORD *)(dev + 4 * (v9 + 2)), 1, 144, v9, 0);
    v11 = log_level;
    v12 = v10;
    if ( (unsigned int)log_level > 3 )
    {
      v124 = fopen(log_file, "a+");
      v125 = v124;
      if ( v124 )
      {
        fprintf(
          v124,
          "%s:%d:%s: read PIC voltage=%d on chain[%d]\n",
          "driver-btm-c5.c",
          4617,
          "set_frequency",
          10 * ((int)((364.0704 / ((double)v12 + 30.72) + 32.79) * 100.0 / 4.75) / 10),
          v9);
      }

      fclose(v125);
      v11 = log_level;
      if ( (unsigned int)log_level > 3 )
      {
        v126 = fopen(log_file, "a+");
        v127 = v126;
        if ( v126 )
        {
          fprintf(
            v126,
            "%s:%d:%s: Chain:%d chipnum=%d\n",
            "driver-btm-c5.c",
            4619,
            "set_frequency",
            v9,
            *(unsigned __int8 *)(dev + v9 + 21484));
        }

        fclose(v127);
        v11 = log_level;
        if ( (unsigned int)log_level > 3 )
        {
          v128 = fopen(log_file, "a+");
          v129 = v128;
          if ( v128 )
          {
            fprintf(
              v128,
              "%s:%d:%s: S9+ can not record Chain[J%d] voltage added value\n",
              "driver-btm-c5.c",
              4637,
              "set_frequency",
              v140);
          }

          fclose(v129);
          v11 = log_level;
        }
      }
    }

    if ( isUseDefaultFreq )
    {
      LOBYTE(stream->_flags) = pll_index;
      if ( v11 > 3 )
      {
        goto LABEL_x97E;
      }
    }
    else
    {
      LOBYTE(stream->_flags) = 12;
      if ( v11 <= 3 )
      {
        goto LABEL_x420;
      }

LABEL_x97E:
      v66 = fopen(log_file, "a+");
      v67 = v66;
      if ( v66 )
      {
        fprintf(
          v66,
          "%s:%d:%s: Chain:%d base freq=%s\n",
          "driver-btm-c5.c",
          4761,
          "set_frequency",
          v9,
          *(const char **)&_PRETTY_FUNCTION___14958[16 * LOBYTE(stream->_flags) + 40]);
      }

      fclose(v67);
      v11 = log_level;
    }

LABEL_x420:
    v13 = (_BYTE *)v141;
    v14 = 1;
    v15 = 100;
    v16 = 0;
    v17 = *(unsigned __int8 *)(dev + v9 + 21484);
    while ( 2 )
    {
      if ( v17 <= v14 - 1 )
      {
        if ( v11 > 3 )
        {
          v72 = fopen(log_file, "a+");
          v73 = v72;
          if ( v72 )
          {
            fputc(10, v72);
          }

          fclose(v73);
          if ( (unsigned int)log_level > 3 )
          {
            v74 = fopen(log_file, "a+");
            v75 = v74;
            if ( v74 )
            {
              fprintf(
                v74,
                "%s:%d:%s: Chain:%d max freq=%s\n",
                "driver-btm-c5.c",
                4830,
                "set_frequency",
                v9,
                *(const char **)&_PRETTY_FUNCTION___14958[16 * v16 + 40]);
            }

            fclose(v75);
            if ( (unsigned int)log_level > 3 )
            {
              v76 = fopen(log_file, "a+");
              v77 = v76;
              if ( v76 )
              {
                fprintf(
                  v76,
                  "%s:%d:%s: Chain:%d min freq=%s\n",
                  "driver-btm-c5.c",
                  4831,
                  "set_frequency",
                  v9,
                  *(const char **)&_PRETTY_FUNCTION___14958[16 * v15 + 40]);
              }

              fclose(v77);
              if ( (unsigned int)log_level > 3 )
              {
                v78 = fopen(log_file, "a+");
                v79 = v78;
                if ( v78 )
                {
                  fputc(10, v78);
                }

                fclose(v79);
              }
            }
          }
        }

        goto LABEL_x3A8;
      }

      v18 = (unsigned __int8)*v13;
      if ( v18 > 3 )
      {
        if ( v18 > 106 )
        {
          v18 = 106;
          *v13 = 106;
        }
      }
      else
      {
        v18 = 4;
        *v13 = 4;
      }

      if ( v16 < (int)v18 )
      {
        v16 = v18;
      }

      if ( v15 >= (int)v18 )
      {
        v15 = v18;
      }

      if ( v11 > 3 )
      {
        v19 = fopen(log_file, "a+");
        v20 = v19;
        if ( v19 )
        {
          fprintf(
            v19,
            "Asic[%2d]:%s ",
            v14 - 1,
            *(const char **)&_PRETTY_FUNCTION___14958[16 * (unsigned __int8)*v13 + 40]);
        }

        fclose(v20);
        if ( v14 << 29 )
        {
LABEL_x4D2:
          v11 = log_level;
          v17 = *(unsigned __int8 *)(dev + v9 + 21484);
        }
        else
        {
          v11 = log_level;
          if ( (unsigned int)log_level > 3 )
          {
            v21 = fopen(log_file, "a+");
            v22 = v21;
            if ( v21 )
            {
              fputc(10, v21);
            }

            fclose(v22);
            goto LABEL_x4D2;
          }

          v17 = *(unsigned __int8 *)(dev + v9 + 21484);
        }
      }

      ++v14;
      ++v13;
      continue;
    }
  }

  v27 = dev;
  v28 = (pthread_mutex_t *)&chip_last_freq;
  v29 = 7375572;
  v30 = dev + 4;
  do
  {
    while ( 1 )
    {
      v31 = *(_DWORD *)(v30 + 4);
      v30 += 4;
      if ( v31 == 1 )
      {
        break;
      }

      v28 = (pthread_mutex_t *)((char *)v28 + 256);
      v29 += 128;
      if ( v28 == &init_log_mutex )
      {
        goto LABEL_x5D4;
      }
    }

    v32 = (const void *)v29;
    v29 += 128;
    v28 = (pthread_mutex_t *)((char *)memcpy(v28, v32, 128u) + 256);
  }
  while ( v28 != &init_log_mutex );

LABEL_x5D4:
  v144 = 7375574;
  v142 = (char *)&unk_70A46C;
  v136 = 0;
  v33 = 0;
  v143 = 1;
  while ( 2 )
  {
    if ( *(_DWORD *)(v27 + 4 * (v136 + 2)) == 1 && *(_BYTE *)(v27 + v136 + 21484) )
    {
      v35 = write_EEPROM_iic(1, 1, 144, v136, 0);
      if ( (unsigned int)log_level > 3 )
      {
        v80 = fopen(log_file, "a+");
        v81 = v80;
        if ( v80 )
        {
          fprintf(
            v80,
            "%s:%d:%s: read PIC voltage=%d on chain[%d]\n",
            "driver-btm-c5.c",
            4875,
            "set_frequency",
            10 * ((int)((364.0704 / ((double)v35 + 30.72) + 32.79) * 100.0 / 4.75) / 10),
            v136);
        }

        fclose(v81);
        if ( (unsigned int)log_level > 3 )
        {
          v82 = fopen(log_file, "a+");
          v83 = v82;
          if ( v82 )
          {
            fprintf(
              v82,
              "%s:%d:%s: Chain:%d chipnum=%d\n",
              "driver-btm-c5.c",
              4876,
              "set_frequency",
              v136,
              *(unsigned __int8 *)(dev + v136 + 21484));
          }

          fclose(v83);
        }
      }

      if ( !opt_fixed_freq )
      {
        v36 = log_level;
        if ( (unsigned int)log_level <= 3 )
        {
          goto LABEL_x67A;
        }

        v130 = fopen(log_file, "a+");
        v131 = v130;
        if ( v130 )
        {
          fprintf(
            v130,
            "%s:%d:%s: S9+ can not record Chain[J%d] voltage added value\n",
            "driver-btm-c5.c",
            4893,
            "set_frequency",
            v143);
        }

        fclose(v131);
        if ( !opt_fixed_freq )
        {
          v36 = log_level;

LABEL_x67A:
          if ( isUseDefaultFreq )
          {
            base_freq_index[v136] = pll_index;
          }
          else
          {
            base_freq_index[v136] = 12;
          }

          if ( v36 > 3 )
          {
            v37 = fopen(log_file, "a+");
            v38 = v37;
            if ( v37 )
            {
              fprintf(
                v37,
                "%s:%d:%s: Chain:%d base freq=%s\n",
                "driver-btm-c5.c",
                5041,
                "set_frequency",
                v136,
                *(const char **)&_PRETTY_FUNCTION___14958[16 * base_freq_index[v136] + 40]);
            }

            fclose(v38);
          }
        }
      }

      v39 = v142;
      v40 = 1;
      v41 = (_BYTE *)v144;
      v42 = 100;
      v43 = 0;
      while ( 1 )
      {
        v44 = dev;
        if ( *(unsigned __int8 *)(dev + v136 + 21484) <= v40 - 1 )
        {
          break;
        }

        v45 = (unsigned __int8)*v41;
        if ( (unsigned int)v45 > 3 )
        {
          if ( (unsigned int)v45 > 106 )
          {
            v45 = 106;
            *v41 = 106;
          }
        }
        else
        {
          v45 = 4;
          *v41 = 4;
        }

        if ( v33 < v45 )
        {
          v33 = v45;
        }

        if ( v43 < v45 )
        {
          v43 = v45;
        }

        if ( v42 >= v45 )
        {
          v42 = v45;
        }

        set_frequency_with_addr_plldatai(
          v45,
          0,
          (unsigned __int8)((v40 - 1) * *(_BYTE *)(v44 + 21549)),
          (unsigned __int8)v136);
        v46 = (unsigned int)log_level > 3;
        *((_DWORD *)v39 + 1) = (unsigned __int8)*v41;
        v39 += 4;
        if ( v46 )
        {
          v47 = fopen(log_file, "a+");
          streama = v47;
          if ( v47 )
          {
            fprintf(
              v47,
              "Asic[%2d]:%s ",
              v40 - 1,
              *(const char **)&_PRETTY_FUNCTION___14958[16 * (unsigned __int8)*v41 + 40]);
          }

          fclose(streama);
          if ( !(v40 << 29) && (unsigned int)log_level > 3 )
          {
            v48 = fopen(log_file, "a+");
            v49 = v48;
            if ( v48 )
            {
              fputc(10, v48);
            }

            fclose(v49);
          }
        }

        ++v40;
        ++v41;
      }

      if ( (unsigned int)log_level > 3 )
      {
        v50 = fopen(log_file, "a+");
        v51 = v50;
        if ( v50 )
        {
          fputc(10, v50);
        }

        fclose(v51);
        if ( (unsigned int)log_level > 3 )
        {
          v52 = fopen(log_file, "a+");
          v53 = v52;
          if ( v52 )
          {
            fprintf(
              v52,
              "%s:%d:%s: Chain:%d max freq=%s\n",
              "driver-btm-c5.c",
              5131,
              "set_frequency",
              v136,
              *(const char **)&_PRETTY_FUNCTION___14958[16 * v43 + 40]);
          }

          fclose(v53);
          if ( (unsigned int)log_level > 3 )
          {
            v54 = fopen(log_file, "a+");
            v55 = v54;
            if ( v54 )
            {
              fprintf(
                v54,
                "%s:%d:%s: Chain:%d min freq=%s\n",
                "driver-btm-c5.c",
                5132,
                "set_frequency",
                v136,
                *(const char **)&_PRETTY_FUNCTION___14958[16 * v42 + 40]);
            }

            fclose(v55);
            if ( (unsigned int)log_level > 3 )
            {
              v56 = fopen(log_file, "a+");
              v57 = v56;
              if ( v56 )
              {
                fputc(10, v56);
              }

              fclose(v57);
            }
          }
        }
      }
    }

    ++v143;
    v34 = v136++ == 15;
    v144 += 128;
    v142 += 1024;
    if ( !v34 )
    {
      v27 = dev;
      continue;
    }

    break;
  }

  result = strtol(*(const char **)&_PRETTY_FUNCTION___14958[16 * v33 + 40], nullptr, 10);
  v59 = log_level;
  *(_WORD *)(dev + 21571) = result;
  if ( v59 > 3 )
  {
    v119 = fopen(log_file, "a+");
    v120 = v119;
    if ( v119 )
    {
      fprintf(
        v119,
        "%s:%d:%s: max freq = %d\n",
        "driver-btm-c5.c",
        5140,
        "set_frequency",
        *(unsigned __int16 *)(dev + 21571));
    }

    result = fclose(v120);
  }

  if ( isUseDefaultFreq )
  {
    goto LABEL_x910;
  }

  v86 = ideal_total_hash_rate;
  if ( ideal_total_hash_rate % 1000 >= 500 )
  {
    v87 = 500;
  }
  else
  {
    v87 = 0;
  }

  v88 = 1000 * (ideal_total_hash_rate / 1000) + v87;
  if ( (unsigned int)log_level > 3 )
  {
    v132 = fopen(log_file, "a+");
    v133 = v132;
    if ( v132 )
    {
      fprintf(
        v132,
        "%s:%d:%s: totalRate = %d, fixed_totalRate = %d\n",
        "driver-btm-c5.c",
        4183,
        "ProcessFixFreq",
        v86,
        v88);
    }

    fclose(v133);
    if ( opt_economic_mode )
    {
      goto LABEL_x11CA;
    }

LABEL_xD02:
    result = ideal_total_hash_rate;
  }
  else
  {
    if ( !opt_economic_mode )
    {
      goto LABEL_xD02;
    }

LABEL_x11CA:
    result = GetTotalRate_part_12();
  }

  if ( v88 < result )
  {
    v89 = dev;
    v137 = v88;

LABEL_xD2A:
    v90 = 7402604;
    v91 = v89 + 4;
    v92 = 7375573;
    v93 = 7402604;
    do
    {
      while ( 1 )
      {
        v94 = *(_DWORD *)(v91 + 4);
        v91 += 4;
        if ( v94 == 1 )
        {
          break;
        }

        v92 += 128;
        v93 += 1024;
        if ( v92 == 7377621 )
        {
          goto LABEL_xD6E;
        }
      }

      result = v92 + 84;
      v95 = v93;
      v96 = v92;
      do
      {
        v97 = *(unsigned __int8 *)++v96;
        *(_DWORD *)(v95 + 4) = v97;
        v95 += 4;
      }
      while ( result != v96 );

      v92 += 128;
      v93 += 1024;
    }
    while ( v92 != 7377621 );

LABEL_xD6E:
    if ( (unsigned int)log_level > 5 )
    {
      v115 = fopen(log_file, "a+");
      v116 = v115;
      if ( v115 )
      {
        fprintf(v115, "%s:%d:%s: DownOneChipFreqOneStep enter\n", "driver-btm-c5.c", 4057, "DownOneChipFreqOneStep");
      }

      result = fclose(v116);
      v89 = dev;
    }

    v98 = 0;
    v99 = -1;
    v100 = 0;
    while ( 1 )
    {
      if ( *(_DWORD *)(v89 + 4 * (v100 + 2)) != 1 )
      {
        goto LABEL_xD94;
      }

      result = v100;
      if ( *(_BYTE *)(v89 + v100 + 21484) != 84 )
      {
        goto LABEL_xE36;
      }

      if ( v98 && (result = GetBoardRate(v100), result <= v98) )
      {
LABEL_xD94:
        if ( ++v100 == 16 )
        {
          goto LABEL_xDDA;
        }
      }
      else
      {
        v101 = v100;
        v99 = v100++;
        result = GetBoardRate(v101);
        v98 = result;
        if ( v100 == 16 )
        {
LABEL_xDDA:
          if ( v99 == -1 )
          {
            if ( (unsigned int)log_level > 3 )
            {
              v123 = fopen(log_file, "a+");
              v122 = v123;
              if ( v123 )
              {
                fprintf(
                  v123,
                  "%s:%d:%s: Fatal Error: DownOneChipFreqOneStep has Wrong chain index=%d\n",
                  "driver-btm-c5.c",
                  4079,
                  "DownOneChipFreqOneStep",
                  -1);
              }

              goto LABEL_xFBE;
            }

LABEL_xEEA:
            v89 = dev;
            goto LABEL_xE36;
          }

          v89 = dev;
          if ( !*(_BYTE *)(dev + v99 + 21484) )
          {
            goto LABEL_xEF0;
          }

          v102 = 0;
          v103 = 0;
          v104 = -1;
          v105 = &iic_mutex.__spins + 256 * v99;
          v106 = (unsigned __int8 *)((v99 << 7) + 7375574);
          while ( 2 )
          {
            v107 = v105[1];
            ++v105;
            result = v107;
            if ( v107 <= 14 )
            {
              if ( !v102 )
              {
                v102 = *v106;
                goto LABEL_xE18;
              }

              result = *v106;
              if ( v102 < result )
              {
                v102 = *v106;

LABEL_xE18:
                v104 = v103;
              }
            }

            ++v103;
            ++v106;
            if ( v103 == *(unsigned __int8 *)(dev + v99 + 21484) )
            {
              if ( v104 != -1 )
              {
                if ( v102 <= 4 )
                {
                  if ( (unsigned int)log_level <= 3 )
                  {
                    goto LABEL_xE36;
                  }

                  v121 = fopen(log_file, "a+");
                  v122 = v121;
                  if ( v121 )
                  {
                    fprintf(
                      v121,
                      "%s:%d:%s: Fatal Error: DownOneChipFreqOneStep Chain[%d] has no chip can down freq!!!\n",
                      "driver-btm-c5.c",
                      4137,
                      "DownOneChipFreqOneStep",
                      v99);
                  }

LABEL_xFBE:
                  result = fclose(v122);
                  goto LABEL_xEEA;
                }

                v114 = (unsigned __int8)opt_economic_mode;
                --*((_BYTE *)&unk_707D98 + 128 * v99 + v104 + 3390);
                if ( v114 )
                {
                  result = GetTotalRate_part_12();
                  v89 = dev;
                }
                else
                {
                  result = ideal_total_hash_rate;
                }

                if ( v137 >= result )
                {
LABEL_xE36:
                  v60 = v89 + 4;
                  v108 = v60;
                  v109 = 7375573;
                  do
                  {
                    v110 = *(_DWORD *)(v108 + 4);
                    v108 += 4;
                    if ( v110 == 1 )
                    {
                      result = v90 + 336;
                      v111 = v109;
                      v112 = v90;
                      do
                      {
                        v113 = *(_DWORD *)(v112 + 4);
                        v112 += 4;
                        *(_BYTE *)++v111 = v113;
                      }
                      while ( result != v112 );
                    }

                    v90 += 1024;
                    v109 += 128;
                  }
                  while ( v90 != 7418988 );

                  goto LABEL_x916;
                }

                goto LABEL_xD2A;
              }

LABEL_xEF0:
              if ( (unsigned int)log_level > 3 )
              {
                v117 = fopen(log_file, "a+");
                v118 = v117;
                if ( v117 )
                {
                  fprintf(
                    v117,
                    "%s:%d:%s: Fatal Error: DownOneChipFreqOneStep Chain[%d] has Wrong chip index=%d\n",
                    "driver-btm-c5.c",
                    4130,
                    "DownOneChipFreqOneStep",
                    -1,
                    v134);
                }

                result = fclose(v118);
                v89 = dev;
              }

              goto LABEL_xE36;
            }

            continue;
          }
        }
      }

      v89 = dev;
    }
  }

LABEL_x910:
  v60 = dev + 4;

LABEL_x916:
  v61 = (_BYTE *)&show_last_freq;
  v62 = v60;
  v63 = 7375572;
  do
  {
    while ( 1 )
    {
      v64 = *(_DWORD *)(v62 + 4);
      v62 += 4;
      if ( v64 == 1 )
      {
        break;
      }

      v61 += 256;
      v63 += 128;
      if ( v61 == last_record_freq )
      {
        return result;
      }
    }

    v65 = (const void *)v63;
    v63 += 128;
    result = (int)memcpy(v61, v65, 128u);
    v61 = (char *)(result + 256);
  }
  while ( result != 7402352 );

  return result;
}
