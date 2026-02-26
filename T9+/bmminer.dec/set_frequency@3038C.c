void __fastcall set_frequency(unsigned __int16 frequency)
{
  int *v1; // r4
  unsigned int v2; // r7
  int v3; // r5
  _DWORD *v4; // r9
  _DWORD *v5; // r12
  int v6; // r6
  int v7; // r8
  int ChainPICMagicNumber; // r0
  int v9; // r3
  unsigned __int8 *v10; // r1
  unsigned __int8 *v11; // lr
  int j; // r3
  unsigned __int8 *v13; // r2
  int v14; // r3
  uint64_t *v15; // r3
  int m; // r3
  int k; // r3
  int v18; // r5
  int v19; // r3
  all_parameters *v20; // r4
  int v21; // r1
  char *v22; // r2
  all_parameters *v23; // r8
  unsigned __int8 *jj; // r7
  unsigned int v25; // r3
  unsigned __int8 *v26; // r0
  unsigned __int8 *v27; // r1
  int v28; // r9
  unsigned int v29; // r5
  int v30; // s13
  int v31; // r4
  int v32; // r6
  int v33; // r2
  int v34; // r6
  int v35; // r4
  int v36; // r7
  int v37; // r5
  int v38; // r9
  int v39; // lr
  char *v40; // r3
  unsigned int v41; // r2
  char *v42; // r8
  int v43; // lr
  int v44; // r0
  int v45; // r8
  int v46; // r5
  int v47; // r4
  char *v48; // r3
  unsigned int v49; // r2
  char *v50; // r9
  int v51; // lr
  int v52; // r0
  unsigned __int16 v53; // r0
  int v54; // r4
  all_parameters *v55; // r11
  int mm; // r4
  unsigned int v57; // r3
  unsigned __int8 *v58; // r0
  unsigned __int8 *v59; // r1
  int v60; // lr
  int i; // r3
  unsigned __int8 *v62; // r2
  unsigned __int8 *v63; // r1
  int v64; // r3
  uint64_t *v65; // r3
  unsigned __int8 v66; // r2
  unsigned __int8 v67; // r0
  unsigned __int8 v68; // r1
  unsigned __int8 v69; // r2
  unsigned __int8 v70; // r3
  int v71; // r3
  int v72; // r9
  all_parameters **v73; // r6
  int v74; // s13
  int v75; // r4
  int v76; // r5
  int v77; // r3
  int v78; // r7
  uint64_t *v79; // r3
  unsigned __int8 *v80; // r1
  int v81; // r3
  uint64_t *v82; // r3
  unsigned __int8 v83; // r2
  unsigned __int8 v84; // r0
  unsigned __int8 v85; // r1
  unsigned __int8 v86; // r2
  unsigned __int8 v87; // r3
  char *v88; // r6
  all_parameters **v89; // r5
  unsigned int v90; // r4
  int v91; // r3
  int v92; // r5
  int v93; // r7
  int v94; // r6
  int v95; // r8
  int v96; // r4
  char *v97; // r3
  unsigned int v98; // r2
  int v99; // lr
  int v100; // r3
  int v101; // r0
  int v102; // r3
  int v103; // r8
  int n; // r1
  unsigned int v105; // lr
  const char *v106; // r12
  int v107; // r7
  int v108; // r2
  int *v109; // r6
  int ii; // r3
  int v111; // r0
  int v112; // r4
  uint64_t *v113; // r4
  int v114; // r3
  int v115; // r4
  int v116; // r7
  int v117; // r9
  int v118; // r7
  char *v119; // r3
  unsigned int v120; // r2
  int v121; // lr
  int TotalRate; // r7
  int v123; // r0
  int v124; // r0
  int v125; // r4
  int v126; // r1
  unsigned int v127; // r12
  int v128; // r2
  const char *v129; // r8
  int v130; // lr
  int *v131; // r7
  int kk; // r3
  int v133; // r0
  int v134; // r5
  uint64_t *v135; // r5
  int v136; // r2
  int v137; // r8
  int v138; // r7
  int *v139; // r6
  int v140; // r4
  char *v141; // r5
  unsigned int v142; // r3
  int v143; // r3
  int v144; // r3
  int v145; // r8
  int *v146; // r6
  int v147; // r4
  int v148; // r7
  char *v149; // r5
  unsigned int v150; // r3
  int v151; // r3
  int v152; // r12
  int *v153; // r1
  int v154; // r7
  int v155; // r6
  unsigned int v156; // r8
  int v157; // r2
  int v158; // r3
  unsigned __int8 *v159; // r5
  int v160; // r4
  int v161; // r0
  int v162; // r7
  uint64_t *v163; // r4
  char *v164; // r4
  unsigned __int8 *v165; // r4
  int v166; // r0
  int v167; // r8
  int v168; // r9
  int v169; // r7
  int *v170; // r1
  int v171; // r2
  int v172; // r3
  int v173; // r0
  int v174; // r4
  uint64_t *v175; // r4
  unsigned int *v176; // [sp+0h] [bp-984h]
  _DWORD *v177; // [sp+30h] [bp-954h]
  _DWORD *v178; // [sp+30h] [bp-954h]
  _DWORD *v179; // [sp+30h] [bp-954h]
  _DWORD *v180; // [sp+30h] [bp-954h]
  _DWORD *v181; // [sp+30h] [bp-954h]
  _DWORD *v182; // [sp+30h] [bp-954h]
  uint64_t *v183; // [sp+34h] [bp-950h]
  int max_freq_index; // [sp+38h] [bp-94Ch]
  char *max_freq_indexa; // [sp+38h] [bp-94Ch]
  int max_freq_indexb; // [sp+38h] [bp-94Ch]
  unsigned int max_freq_indexc; // [sp+38h] [bp-94Ch]
  uint64_t *v188; // [sp+3Ch] [bp-948h]
  all_parameters *v189; // [sp+3Ch] [bp-948h]
  int type; // [sp+40h] [bp-944h]
  unsigned __int8 typea; // [sp+40h] [bp-944h]
  int typeb; // [sp+40h] [bp-944h]
  all_parameters *typec; // [sp+40h] [bp-944h]
  int v194; // [sp+44h] [bp-940h]
  int v195; // [sp+44h] [bp-940h]
  unsigned int v196; // [sp+44h] [bp-940h]
  int v197; // [sp+48h] [bp-93Ch]
  all_parameters **v198; // [sp+48h] [bp-93Ch]
  unsigned int v199; // [sp+48h] [bp-93Ch]
  unsigned int v200; // [sp+48h] [bp-93Ch]
  unsigned __int8 *v201; // [sp+4Ch] [bp-938h]
  int v202; // [sp+4Ch] [bp-938h]
  int v203; // [sp+4Ch] [bp-938h]
  int v204; // [sp+4Ch] [bp-938h]
  _DWORD *v205; // [sp+50h] [bp-934h]
  unsigned __int8 *v206; // [sp+54h] [bp-930h]
  unsigned __int8 default_freq_index; // [sp+58h] [bp-92Ch]
  unsigned __int8 *v208; // [sp+5Ch] [bp-928h]
  uint16_t reg_data_pll2; // [sp+66h] [bp-91Eh] BYREF
  unsigned int reg_data_pll; // [sp+68h] [bp-91Ch] BYREF
  unsigned int reg_data_vil; // [sp+6Ch] [bp-918h] BYREF
  char minerMAC[8]; // [sp+70h] [bp-914h] BYREF
  unsigned __int8 hashMAC[8]; // [sp+78h] [bp-90Ch] BYREF
  char logstr[256]; // [sp+80h] [bp-904h] BYREF
  char tmp42[2052]; // [sp+180h] [bp-804h] BYREF

  reg_data_pll = 0;
  reg_data_pll2 = 0;
  reg_data_vil = 0;
  type = frequency;
  default_freq_index = get_pll_index(frequency);
  if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
  {
    snprintf(tmp42, 2048u, "\n--- %s\n", "set_frequency");
    applog(7, tmp42, 0);
  }

  get_plldata(type, (int *)&reg_data_pll, (unsigned int *)&reg_data_pll2, (uint16_t *)&reg_data_vil, v176);
  if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
  {
    snprintf(tmp42, 2048u, "%s: frequency = %d\n", "set_frequency", type);
    applog(7, tmp42, 0);
  }

  v1 = chain_badcore_num[0];
  v2 = -1;
  v205 = &CSWTCH_824;
  v206 = (unsigned __int8 *)&CSWTCH_825;
  v3 = 1;
  v4 = &CSWTCH_824;
  v5 = &CSWTCH_825;
  do
  {
    v6 = v3 + 1;
    v7 = v3 - 1;
    if ( *(&dev->pwm_value + v3) == 1 )
    {
      if ( dev->chain_asic_num[v7] )
      {
        if ( opt_fixed_freq
          || (v177 = v5, ChainPICMagicNumber = getChainPICMagicNumber(v3 - 1), v5 = v177, ChainPICMagicNumber != 125) )
        {
          isUseDefaultFreq = 1;
          if ( fpga_version <= 13 )
          {
            v60 = v3 - 1;
            *((_BYTE *)&h + 384 * (v7 / 3) + 212) = 125;
            do
            {
              for ( i = 0; i != 18; ++i )
              {
                v62 = &chain_pic_buf[3 * (v60 / 3)][31 * (v60 % 3) + i];
                v62[11] = default_freq_index;
              }

              ++v60;
            }
            while ( v60 != v3 + 2 );
          }
          else
          {
            if ( v2 > 12 )
            {
              v9 = 0;
            }
            else
            {
              v9 = *(v4 - 1);
            }

            *((_BYTE *)&h + 128 * v9 + 212) = 125;
            v10 = chain_pic_buf[v9];
            v11 = &chain_pic_buf[v9][93];
            do
            {
              for ( j = 0; j != 18; ++j )
              {
                v13 = &v10[j];
                v13[11] = default_freq_index;
              }

              v10 += 31;
            }
            while ( v10 != v11 );
          }

          v178 = v5;
          sprintf(logstr, "Chain[J%d] has no freq in PIC, set default freq=%dM\n", v3, type);
          writeInitLogFile(logstr);
          v5 = v178;
        }

        if ( fpga_version <= 13 )
        {
          v188 = &h + 48 * (v7 / 3);
          if ( *((_BYTE *)v188 + 212) == 125 && !isUseDefaultFreq )
          {
            v182 = v5;
            sprintf(logstr, "Chain[J%d] has core num in PIC\n", v3);
            writeInitLogFile(logstr);
            v144 = v7 % 3;
            v145 = 0;
            v200 = v2;
            v204 = v3 + 1;
            v146 = v1;
            v147 = v3;
            v148 = 0;
            v149 = (char *)v188 + 31 * v144 + 29;
            do
            {
              v150 = (unsigned __int8)v149[(v145 >> 1) + 212];
              if ( (v145 & 1) != 0 )
              {
                v151 = v150 & 0xF;
              }
              else
              {
                v151 = v150 >> 4;
              }

              v146[v148] = v151;
              if ( v151 )
              {
                sprintf(logstr, "Chain[J%d] ASIC[%d] has core num=%d\n", v147, v145, v151);
                writeInitLogFile(logstr);
              }

              ++v145;
              ++v148;
            }
            while ( v145 != 18 );

            v1 = v146;
            v2 = v200;
            v5 = v182;
            v6 = v204;
          }
          else
          {
            v180 = v5;
            sprintf(logstr, "Chain[J%d] has no core num in PIC\n", v3);
            writeInitLogFile(logstr);
            v5 = v180;
            for ( k = 0; k != 18; ++k )
            {
              v1[k] = 0;
            }
          }
        }
        else
        {
          if ( v2 > 12 )
          {
            v7 = 0;
            v14 = 0;
          }
          else
          {
            v14 = *(v4 - 1);
          }

          if ( v2 <= 12 )
          {
            v7 = *(v5 - 1);
          }

          v15 = &h + 16 * v14;
          if ( *((_BYTE *)v15 + 212) == 125 && !isUseDefaultFreq )
          {
            v183 = v15;
            v181 = v5;
            sprintf(logstr, "Chain[J%d] has core num in PIC\n", v3);
            writeInitLogFile(logstr);
            v136 = 31 * v7;
            v137 = 0;
            v199 = v2;
            v203 = v3 + 1;
            v138 = 0;
            v139 = v1;
            v140 = v3;
            v141 = (char *)v183 + v136 + 29;
            do
            {
              v142 = (unsigned __int8)v141[(v137 >> 1) + 212];
              if ( (v137 & 1) != 0 )
              {
                v143 = v142 & 0xF;
              }
              else
              {
                v143 = v142 >> 4;
              }

              v139[v138] = v143;
              if ( v143 )
              {
                sprintf(logstr, "Chain[J%d] ASIC[%d] has core num=%d\n", v140, v137, v143);
                writeInitLogFile(logstr);
              }

              ++v137;
              ++v138;
            }
            while ( v137 != 18 );

            v1 = v139;
            v2 = v199;
            v5 = v181;
            v6 = v203;
          }
          else
          {
            v179 = v5;
            sprintf(logstr, "Chain[J%d] has no core num in PIC\n", v3);
            writeInitLogFile(logstr);
            v5 = v179;
            for ( m = 0; m != 18; ++m )
            {
              v1[m] = 0;
            }
          }
        }
      }
    }

    v3 = v6;
    v1 += 256;
    ++v2;
    ++v4;
    ++v5;
  }
  while ( v6 != 17 );

  v18 = isUseDefaultFreq;
  if ( !isUseDefaultFreq )
  {
    TotalRate = GetTotalRate();
    v123 = GetTotalRate();
    if ( v123 % 1000 > 500 )
    {
      v18 = 500;
    }

    sprintf(logstr, "miner total rate=%dGH/s fixed rate=%dGH/s\n", TotalRate, v18 + 1000 * (v123 / 1000));
    writeInitLogFile(logstr);
  }

  if ( !opt_fixed_freq )
  {
    v72 = 0;
    v196 = -1;
    max_freq_indexa = (char *)&CSWTCH_825;
    typeb = 1;
    v198 = (all_parameters **)&CSWTCH_824;
    do
    {
      if ( dev->chain_exist[v72] != 1 || !dev->chain_asic_num[v72] )
      {
        goto LABEL_xD4C;
      }

      v73 = &dev;
      v74 = (int)((364.0704 / ((double)get_pic_voltage(v72) + 30.72) + 32.79) * 100.0 / 4.75);
      v75 = (unsigned __int64)(1717986919LL * v74) >> 32;
      v76 = 1717986919 * v74;
      sprintf(logstr, "read PIC voltage=%d on chain[%d]\n", 10 * (v74 / 10), v72);
      writeInitLogFile(logstr);
      sprintf(logstr, "Chain:%d chipnum=%d\n", v72, dev->chain_asic_num[v72]);
      writeInitLogFile(logstr);
      v77 = fpga_version;
      if ( fpga_version <= 13 )
      {
        v78 = 1431655766 * v72;
        sprintf(
          logstr,
          "Chain[J%d] voltage added=0.%dV\n",
          typeb,
          *((unsigned __int8 *)&h + 384 * (v72 / 3) + 31 * (v72 % 3) + 221));
      }
      else
      {
        v78 = v196;
        if ( v196 > 12 )
        {
          v77 = 0;
        }
        else
        {
          v76 = (int)max_freq_indexa;
        }

        if ( v196 > 12 )
        {
          v75 = 9;
        }
        else
        {
          v73 = v198;
        }

        if ( v196 <= 12 )
        {
          v77 = (int)*(v73 - 1);
          v75 = 31 * *(_DWORD *)(v76 - 4);
        }

        v79 = &h + 16 * v77;
        if ( v196 <= 12 )
        {
          v75 += 9;
        }

        sprintf(logstr, "Chain[J%d] voltage added=0.%dV\n", typeb, *((unsigned __int8 *)v79 + v75 + 212));
      }

      writeInitLogFile(logstr);
      get_macBytes(minerMAC, v80);
      v81 = fpga_version;
      if ( fpga_version <= 13 )
      {
        v78 = 1431655766 * v72;
        v82 = &h + 48 * (v72 / 3);
      }
      else
      {
        if ( v196 > 12 )
        {
          v81 = 0;
        }
        else
        {
          v73 = v198;
        }

        if ( v196 <= 12 )
        {
          v81 = (int)*(v73 - 1);
        }

        v82 = &h + 16 * v81;
      }

      v83 = *((_BYTE *)v82 + 214);
      v84 = *((_BYTE *)v82 + 215);
      hashMAC[0] = *((_BYTE *)v82 + 213);
      hashMAC[1] = v83;
      v85 = *((_BYTE *)v82 + 216);
      v86 = *((_BYTE *)v82 + 217);
      v87 = *((_BYTE *)v82 + 218);
      hashMAC[2] = v84;
      hashMAC[3] = v85;
      hashMAC[4] = v86;
      hashMAC[5] = v87;
      if ( !memcmp(hashMAC, minerMAC, 6u) )
      {
        v88 = (char *)(unsigned __int8)minerMAC[1];
        v89 = (all_parameters **)(unsigned __int8)minerMAC[5];
        sprintf(
          logstr,
          "OK: Chain[J%d] is for this machine! [minerMAC: %02x:%02x:%02x:%02x:%02x:%02x]\n",
          typeb,
          (unsigned __int8)minerMAC[0],
          (unsigned __int8)minerMAC[1],
          (unsigned __int8)minerMAC[2],
          (unsigned __int8)minerMAC[3],
          (unsigned __int8)minerMAC[4],
          (unsigned __int8)minerMAC[5]);
      }
      else
      {
        v78 = (unsigned __int8)minerMAC[1];
        v88 = (char *)(unsigned __int8)minerMAC[4];
        v89 = (all_parameters **)hashMAC[3];
        sprintf(
          logstr,
          "Chain[J%d] [minerMAC: %02x:%02x:%02x:%02x:%02x:%02x hashMAC: %02x:%02x:%02x:%02x:%02x:%02x]\n",
          typeb,
          (unsigned __int8)minerMAC[0],
          (unsigned __int8)minerMAC[1],
          (unsigned __int8)minerMAC[2],
          (unsigned __int8)minerMAC[3],
          (unsigned __int8)minerMAC[4],
          (unsigned __int8)minerMAC[5],
          hashMAC[0],
          hashMAC[1],
          hashMAC[2],
          hashMAC[3],
          hashMAC[4],
          hashMAC[5]);
      }

      writeInitLogFile(logstr);
      if ( fpga_version <= 13 )
      {
        if ( isUseDefaultFreq )
        {
          v114 = default_freq_index;
          base_freq_index[v72] = default_freq_index;
        }
        else
        {
          v114 = *((unsigned __int8 *)&h + 384 * (v72 / 3) + 31 * (v72 % 3) + 219);
          base_freq_index[v72] = v114;
        }

        sprintf(logstr, "Chain:%d base freq=%s\n", v72, *(const char **)&_PRETTY_FUNCTION___14401[16 * v114 + 56]);
        writeInitLogFile(logstr);
        v92 = dev->chain_asic_num[v72];
        if ( dev->chain_asic_num[v72] )
        {
          v92 = 0;
          v202 = v72;
          v115 = 0;
          v94 = 100;
          v116 = 3 * (v72 / 3);
          v208 = chain_pic_buf[3 * (v72 / 3)];
          v117 = 31 * (v72 % 3) + 11;
          v118 = v116 << 7;
          do
          {
            if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
            {
              snprintf(tmp42, 2048u, "%s: freq index=%d\n", "set_frequency", v208[v117]);
              applog(7, tmp42, 0);
            }

            v119 = (char *)&h + v118 + v117;
            v120 = (unsigned __int8)v119[212];
            if ( v120 > 3 )
            {
              if ( v120 > 100 )
              {
                v119[212] = 100;
              }
            }
            else
            {
              v119[212] = 4;
            }

            v121 = *((unsigned __int8 *)&h + v118 + v117 + 212);
            if ( v92 < v121 )
            {
              v92 = *((unsigned __int8 *)&h + v118 + v117 + 212);
            }

            if ( v94 >= v121 )
            {
              v94 = *((unsigned __int8 *)&h + v118 + v117 + 212);
            }

            sprintf(logstr, "Asic[%2d]:%s ", v115, *(_DWORD *)&_PRETTY_FUNCTION___14401[16 * v121 + 56]);
            writeInitLogFile(logstr);
            if ( !(v115 << 29) )
            {
              strcpy(logstr, "\n");
              writeInitLogFile(logstr);
            }

            ++v115;
            ++v117;
          }
          while ( dev->chain_asic_num[v202] > v115 );

          v72 = v202;
          goto LABEL_x17A2;
        }
      }
      else
      {
        v90 = v196;
        if ( v196 > 12 )
        {
          v90 = 0;
        }
        else
        {
          v89 = v198;
        }

        if ( v196 > 12 )
        {
          v78 = v90;
        }
        else
        {
          v88 = max_freq_indexa;
        }

        if ( v196 <= 12 )
        {
          v78 = (int)*(v89 - 1);
          v90 = *((_DWORD *)v88 - 1);
        }

        if ( isUseDefaultFreq )
        {
          v91 = default_freq_index;
          base_freq_index[v72] = default_freq_index;
        }
        else
        {
          v91 = *((unsigned __int8 *)&h + 128 * v78 + 31 * v90 + 219);
          base_freq_index[v72] = v91;
        }

        sprintf(logstr, "Chain:%d base freq=%s\n", v72, *(const char **)&_PRETTY_FUNCTION___14401[16 * v91 + 56]);
        writeInitLogFile(logstr);
        v92 = dev->chain_asic_num[v72];
        if ( dev->chain_asic_num[v72] )
        {
          v93 = v78 << 7;
          v92 = 0;
          v94 = 100;
          v95 = 31 * v90 + 11;
          v96 = 0;
          do
          {
            if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
            {
              snprintf(tmp42, 2048u, "%s: freq index=%d\n", "set_frequency", chain_pic_buf[0][v93 + v95]);
              applog(7, tmp42, 0);
            }

            v97 = (char *)&h + v93 + v95;
            v98 = (unsigned __int8)v97[212];
            if ( v98 > 3 )
            {
              if ( v98 > 100 )
              {
                v97[212] = 100;
              }
            }
            else
            {
              v97[212] = 4;
            }

            v99 = *((unsigned __int8 *)&h + v93 + v95 + 212);
            if ( v92 < v99 )
            {
              v92 = *((unsigned __int8 *)&h + v93 + v95 + 212);
            }

            if ( v94 >= v99 )
            {
              v94 = *((unsigned __int8 *)&h + v93 + v95 + 212);
            }

            sprintf(logstr, "Asic[%2d]:%s ", v96, *(_DWORD *)&_PRETTY_FUNCTION___14401[16 * v99 + 56]);
            writeInitLogFile(logstr);
            if ( !(v96 << 29) )
            {
              strcpy(logstr, "\n");
              writeInitLogFile(logstr);
            }

            ++v96;
            ++v95;
          }
          while ( dev->chain_asic_num[v72] > v96 );

          goto LABEL_x17A2;
        }
      }

      v94 = 100;

LABEL_x17A2:
      sprintf(logstr, "\nChain:%d max freq=%s\n", v72, *(const char **)&_PRETTY_FUNCTION___14401[16 * v92 + 56]);
      writeInitLogFile(logstr);
      sprintf(logstr, "Chain:%d min freq=%s\n", v72, *(const char **)&_PRETTY_FUNCTION___14401[16 * v94 + 56]);
      writeInitLogFile(logstr);
      strcpy(logstr, "\n");
      writeInitLogFile(logstr);

LABEL_xD4C:
      ++v72;
      ++typeb;
      ++v196;
      ++v198;
      max_freq_indexa += 4;
    }
    while ( v72 != 16 );
  }

  strcpy(logstr, "\nMiner fix freq ...\n");
  writeInitLogFile(logstr);
  v19 = isUseDefaultFreq;
  v20 = dev;
  if ( isUseDefaultFreq )
  {
    goto LABEL_x62E;
  }

  v21 = 0;
  do
  {
    v22 = (char *)dev + v19;
    v19 += 4;
    if ( *((_DWORD *)v22 + 2) == 1 )
    {
      ++v21;
    }
  }
  while ( v19 != 64 );

  if ( v21 <= 8 )
  {
    goto LABEL_x62E;
  }

  v101 = GetTotalRate();
  if ( v101 % 1000 <= 500 )
  {
    v102 = 0;
  }
  else
  {
    v102 = 500;
  }

  v103 = 102 * (v102 + 1000 * (v101 / 1000)) / 100;
  if ( v103 < GetTotalRate() )
  {
    for ( n = 0; ; n = 0 )
    {
      if ( dev->chain_exist[0] == 1 )
      {
LABEL_x1158:
        v105 = n - 1;
        v106 = &_PRETTY_FUNCTION___14401[4 * n - 4];
        v107 = fpga_version;
        v108 = 0;
        v109 = last_record_freq[n];
        for ( ii = 0; ii != 18; ++ii )
        {
          if ( v107 > 13 )
          {
            v111 = 11;
            v112 = 0;
            if ( v105 <= 12 )
            {
              v112 = *((_DWORD *)v106 + 622);
              v111 = 31 * *((_DWORD *)v106 + 635);
            }

            v113 = &h + 16 * v112;
            if ( v105 <= 12 )
            {
              v111 += 11;
            }

            v109[v108] = *((unsigned __int8 *)v113 + ii + v111 + 212);
          }
          else
          {
            v109[v108] = chain_pic_buf[3 * (n / 3)][31 * (n % 3) + 11 + ii];
          }

          ++v108;
        }
      }

      while ( ++n <= 15 )
      {
        if ( dev->chain_exist[n] == 1 )
        {
          goto LABEL_x1158;
        }
      }

      if ( !DownOneChipFreqOneStep() || v103 >= GetTotalRate() )
      {
        v167 = 0;
        v168 = 0;
        v169 = fpga_version;
        v170 = last_record_freq[0];
        typec = dev;
        do
        {
          if ( typec->chain_exist[v167] == 1 )
          {
            v171 = 0;
            v172 = 0;
            max_freq_indexc = v168 - 1;
            do
            {
              if ( v169 > 13 )
              {
                v173 = 11;
                v174 = 0;
                if ( max_freq_indexc <= 12 )
                {
                  v174 = *(_DWORD *)((char *)&CSWTCH_824 + v167 * 4 - 4);
                  v173 = 31 * *(_DWORD *)((char *)&CSWTCH_825 + v167 * 4 - 4);
                }

                v175 = &h + 16 * v174;
                if ( max_freq_indexc <= 12 )
                {
                  v173 += 11;
                }

                *((_BYTE *)v175 + v172 + v173 + 212) = v170[v171];
              }
              else
              {
                chain_pic_buf[3 * (v168 / 3)][31 * (v168 % 3) + 11 + v172] = v170[v171];
              }

              ++v172;
              ++v171;
            }
            while ( v172 != 18 );
          }

          ++v168;
          ++v167;
          v170 += 256;
        }
        while ( v168 != 16 );

        v20 = typec;
        goto LABEL_x62E;
      }
    }
  }

  v20 = dev;

LABEL_x62E:
  v23 = v20;
  for ( jj = nullptr; jj != (unsigned __int8 *)16; ++jj )
  {
    while ( 1 )
    {
      v25 = v23->chain_exist[0];
      v23 = (all_parameters *)((char *)v23 + 4);
      if ( v25 == 1 )
      {
        break;
      }

      if ( ++jj == (unsigned __int8 *)16 )
      {
        goto LABEL_x65E;
      }
    }

    v26 = chip_last_freq[(_DWORD)jj];
    v27 = chain_pic_buf[(_DWORD)jj];
    memcpy(v26, v27, 128u);
  }

LABEL_x65E:
  v28 = 0;
  max_freq_index = 0;
  v197 = 1;
  while ( 1 )
  {
    v29 = v20->chain_exist[v28];
    if ( v29 == 1 && v20->chain_asic_num[v28] )
    {
      typea = v28;
      v30 = (int)((364.0704 / ((double)get_pic_voltage(v28) + 30.72) + 32.79) * 100.0 / 4.75);
      v31 = (unsigned __int64)(1717986919LL * v30) >> 32;
      v32 = 1717986919 * v30;
      sprintf(logstr, "read PIC voltage=%d on chain[%d]\n", 10 * (v30 / 10), v28);
      writeInitLogFile(logstr);
      sprintf(logstr, "Chain:%d chipnum=%d\n", v28, dev->chain_asic_num[v28]);
      writeInitLogFile(logstr);
      v33 = opt_fixed_freq;
      if ( opt_fixed_freq )
      {
        if ( fpga_version <= 13 )
        {
          goto LABEL_x7B2;
        }
      }
      else
      {
        if ( fpga_version <= 13 )
        {
          v32 = 1431655766 * v28;
          v31 = 31 * (v28 % 3) + 384 * (v28 / 3);
          sprintf(logstr, "Chain[J%d] voltage added=0.%dV\n", v197, *((unsigned __int8 *)&h + v31 + 221));
        }
        else
        {
          if ( (unsigned int)(v28 - 1) > 12 )
          {
            v31 = 9;
          }
          else
          {
            jj = v206;
          }

          if ( (unsigned int)(v28 - 1) <= 12 )
          {
            v33 = *(v205 - 1);
            v31 = 31 * *((_DWORD *)jj - 1) + 9;
          }

          sprintf(logstr, "Chain[J%d] voltage added=0.%dV\n", v197, *((unsigned __int8 *)&h + 128 * v33 + v31 + 212));
        }

        jj = (unsigned __int8 *)minerMAC;
        writeInitLogFile(logstr);
        get_macBytes(minerMAC, v63);
        if ( fpga_version <= 13 )
        {
          v65 = &h + 48 * (v28 / 3);
        }
        else
        {
          v64 = v28 - 1;
          if ( (unsigned int)(v28 - 1) > 12 )
          {
            v64 = 0;
          }
          else
          {
            v31 = (int)v205;
          }

          if ( (unsigned int)(v28 - 1) <= 12 )
          {
            v64 = *(_DWORD *)(v31 - 4);
          }

          v65 = &h + 16 * v64;
        }

        v66 = *((_BYTE *)v65 + 214);
        v67 = *((_BYTE *)v65 + 215);
        hashMAC[0] = *((_BYTE *)v65 + 213);
        hashMAC[1] = v66;
        v68 = *((_BYTE *)v65 + 216);
        v69 = *((_BYTE *)v65 + 217);
        v70 = *((_BYTE *)v65 + 218);
        hashMAC[2] = v67;
        hashMAC[3] = v68;
        hashMAC[4] = v69;
        hashMAC[5] = v70;
        if ( !memcmp(hashMAC, minerMAC, 6u) )
        {
          v31 = (unsigned __int8)minerMAC[4];
          sprintf(
            logstr,
            "OK: Chain[J%d] is for this machine! [minerMAC: %02x:%02x:%02x:%02x:%02x:%02x]\n",
            v197,
            (unsigned __int8)minerMAC[0],
            (unsigned __int8)minerMAC[1],
            (unsigned __int8)minerMAC[2],
            (unsigned __int8)minerMAC[3],
            (unsigned __int8)minerMAC[4],
            (unsigned __int8)minerMAC[5]);
        }
        else
        {
          v32 = (unsigned __int8)minerMAC[5];
          v31 = hashMAC[5];
          sprintf(
            logstr,
            "Chain[J%d] [minerMAC: %02x:%02x:%02x:%02x:%02x:%02x hashMAC: %02x:%02x:%02x:%02x:%02x:%02x]\n",
            v197,
            (unsigned __int8)minerMAC[0],
            (unsigned __int8)minerMAC[1],
            (unsigned __int8)minerMAC[2],
            (unsigned __int8)minerMAC[3],
            (unsigned __int8)minerMAC[4],
            (unsigned __int8)minerMAC[5],
            hashMAC[0],
            hashMAC[1],
            hashMAC[2],
            hashMAC[3],
            hashMAC[4],
            hashMAC[5]);
        }

        writeInitLogFile(logstr);
        v29 = opt_fixed_freq;
        if ( fpga_version <= 13 )
        {
          if ( !opt_fixed_freq )
          {
            if ( isUseDefaultFreq )
            {
              v71 = default_freq_index;
              base_freq_index[v28] = default_freq_index;
            }
            else
            {
              v71 = *((unsigned __int8 *)&h + 384 * (v28 / 3) + 31 * (v28 % 3) + 219);
              base_freq_index[v28] = v71;
            }

            sprintf(logstr, "Chain:%d base freq=%s\n", v28, *(const char **)&_PRETTY_FUNCTION___14401[16 * v71 + 56]);
            writeInitLogFile(logstr);
          }

LABEL_x7B2:
          v34 = dev->chain_asic_num[v28];
          if ( dev->chain_asic_num[v28] )
          {
            v34 = 0;
            v194 = v28;
            v35 = 0;
            v36 = 100;
            v201 = chain_pic_buf[3 * (v28 / 3)];
            v37 = 31 * (v28 % 3) + 11;
            v38 = 384 * (v28 / 3);
            do
            {
              if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
              {
                snprintf(tmp42, 2048u, "%s: freq index=%d\n", "set_frequency", v201[v37]);
                applog(7, tmp42, 0);
              }

              v40 = (char *)&h + v38 + v37;
              v41 = (unsigned __int8)v40[212];
              if ( v41 > 3 )
              {
                if ( v41 > 100 )
                {
                  v40[212] = 100;
                }
              }
              else
              {
                v40[212] = 4;
              }

              v42 = (char *)&h + v38 + v37;
              v43 = max_freq_index;
              v44 = (unsigned __int8)v42[212];
              if ( max_freq_index < v44 )
              {
                v43 = (unsigned __int8)v42[212];
              }

              if ( v34 < v44 )
              {
                v34 = (unsigned __int8)v42[212];
              }

              if ( v36 >= v44 )
              {
                v36 = (unsigned __int8)v42[212];
              }

              max_freq_index = v43;
              set_frequency_with_addr_plldatai(v44, 0, v35 * dev->addrInterval, typea);
              sprintf(
                logstr,
                "Asic[%2d]:%s ",
                v35,
                *(const char **)&_PRETTY_FUNCTION___14401[16 * (unsigned __int8)v42[212] + 56]);
              writeInitLogFile(logstr);
              if ( !(v35 << 29) )
              {
                strcpy(logstr, "\n");
                writeInitLogFile(logstr);
              }

              ++v35;
              v39 = v194;
              ++v37;
            }
            while ( dev->chain_asic_num[v194] > v35 );

LABEL_xA70:
            v28 = v39;

LABEL_xA72:
            sprintf(logstr, "\nChain:%d max freq=%s\n", v28, *(const char **)&_PRETTY_FUNCTION___14401[16 * v34 + 56]);
            writeInitLogFile(logstr);
            sprintf(logstr, "Chain:%d min freq=%s\n", v28, *(const char **)&_PRETTY_FUNCTION___14401[16 * v36 + 56]);
            writeInitLogFile(logstr);
            strcpy(logstr, "\n");
            writeInitLogFile(logstr);
            goto LABEL_x6DC;
          }

          goto LABEL_x1974;
        }
      }

      if ( (unsigned int)(v28 - 1) > 12 )
      {
        v31 = 0;
        jj = nullptr;
      }
      else
      {
        v32 = (int)v205;
      }

      if ( (unsigned int)(v28 - 1) <= 12 )
      {
        jj = *(unsigned __int8 **)(v32 - 4);
        v31 = *((_DWORD *)v206 - 1);
      }

      if ( !v29 )
      {
        if ( isUseDefaultFreq )
        {
          v100 = default_freq_index;
          base_freq_index[v28] = default_freq_index;
        }
        else
        {
          v100 = *((unsigned __int8 *)&h + 128 * (_DWORD)jj + 31 * v31 + 219);
          base_freq_index[v28] = v100;
        }

        sprintf(logstr, "Chain:%d base freq=%s\n", v28, *(const char **)&_PRETTY_FUNCTION___14401[16 * v100 + 56]);
        writeInitLogFile(logstr);
      }

      v34 = dev->chain_asic_num[v28];
      if ( dev->chain_asic_num[v28] )
      {
        v45 = (_DWORD)jj << 7;
        v34 = 0;
        v36 = 100;
        v195 = v28;
        v46 = 31 * v31 + 11;
        v47 = 0;
        do
        {
          if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
          {
            snprintf(tmp42, 2048u, "%s: freq index=%d\n", "set_frequency", chain_pic_buf[0][v45 + v46]);
            applog(7, tmp42, 0);
          }

          v48 = (char *)&h + v45 + v46;
          v49 = (unsigned __int8)v48[212];
          if ( v49 > 3 )
          {
            if ( v49 > 100 )
            {
              v48[212] = 100;
            }
          }
          else
          {
            v48[212] = 4;
          }

          v50 = (char *)&h + v45 + v46;
          v51 = max_freq_index;
          v52 = (unsigned __int8)v50[212];
          if ( max_freq_index < v52 )
          {
            v51 = (unsigned __int8)v50[212];
          }

          if ( v34 < v52 )
          {
            v34 = (unsigned __int8)v50[212];
          }

          if ( v36 >= v52 )
          {
            v36 = (unsigned __int8)v50[212];
          }

          max_freq_index = v51;
          set_frequency_with_addr_plldatai(v52, 0, v47 * dev->addrInterval, typea);
          sprintf(
            logstr,
            "Asic[%2d]:%s ",
            v47,
            *(const char **)&_PRETTY_FUNCTION___14401[16 * (unsigned __int8)v50[212] + 56]);
          writeInitLogFile(logstr);
          if ( !(v47 << 29) )
          {
            strcpy(logstr, "\n");
            writeInitLogFile(logstr);
          }

          ++v47;
          v39 = v195;
          ++v46;
        }
        while ( dev->chain_asic_num[v195] > v47 );

        goto LABEL_xA70;
      }

LABEL_x1974:
      v36 = 100;
      goto LABEL_xA72;
    }

LABEL_x6DC:
    ++v28;
    ++v197;
    jj = v206 + 4;
    ++v205;
    v206 += 4;
    if ( v28 == 16 )
    {
      break;
    }

    v20 = dev;
  }

  v53 = strtol(*(const char **)&_PRETTY_FUNCTION___14401[16 * max_freq_index + 56], nullptr, 10);
  dev->frequency = v53;
  sprintf(logstr, "max freq = %d\n", v53);
  writeInitLogFile(logstr);
  v54 = isUseDefaultFreq;
  if ( isUseDefaultFreq )
  {
    v55 = dev;
    goto LABEL_xAF4;
  }

  v124 = GetTotalRate();
  if ( v124 % 1000 > 500 )
  {
    v54 = 500;
  }

  v125 = v54 + 1000 * (v124 / 1000);
  if ( v125 >= GetTotalRate() )
  {
    v55 = dev;
    goto LABEL_xAF4;
  }

  v126 = 0;
  while ( 2 )
  {
    if ( dev->chain_exist[0] == 1 )
    {
      goto LABEL_x1524;
    }

    while ( ++v126 <= 15 )
    {
      if ( dev->chain_exist[v126] == 1 )
      {
LABEL_x1524:
        v127 = v126 - 1;
        v128 = 0;
        v129 = &_PRETTY_FUNCTION___14401[4 * v126 - 4];
        v130 = fpga_version;
        v131 = last_record_freq[v126];
        for ( kk = 0; kk != 18; ++kk )
        {
          if ( v130 > 13 )
          {
            v133 = 11;
            v134 = 0;
            if ( v127 <= 12 )
            {
              v134 = *((_DWORD *)v129 + 622);
              v133 = 31 * *((_DWORD *)v129 + 635);
            }

            v135 = &h + 16 * v134;
            if ( v127 <= 12 )
            {
              v133 += 11;
            }

            v131[v128] = *((unsigned __int8 *)v135 + kk + v133 + 212);
          }
          else
          {
            v131[v128] = chain_pic_buf[3 * (v126 / 3)][31 * (v126 % 3) + 11 + kk];
          }

          ++v128;
        }
      }
    }

    if ( DownOneChipFreqOneStep() && v125 < GetTotalRate() )
    {
      v126 = 0;
      continue;
    }

    break;
  }

  v152 = 0;
  v153 = last_record_freq[0];
  v154 = 0;
  v155 = fpga_version;
  v189 = dev;
  do
  {
    while ( v189->chain_exist[v152] != 1 )
    {
      ++v154;
      ++v152;
      v153 += 256;
      if ( v154 == 16 )
      {
        goto LABEL_x18B2;
      }
    }

    v156 = v154 - 1;
    max_freq_indexb = v154;
    v157 = 0;
    v158 = 0;
    v159 = &chain_pic_buf[3 * (v154 / 3)][31 * (v154 % 3)];
    do
    {
      while ( 1 )
      {
        v165 = &v159[v158];
        if ( v155 > 13 )
        {
          break;
        }

        v166 = v153[v157];
        ++v158;
        ++v157;
        v165[11] = v166;
        if ( v158 == 18 )
        {
          goto LABEL_x18A2;
        }
      }

      v160 = 0;
      if ( v156 <= 12 )
      {
        v160 = *(_DWORD *)((char *)&CSWTCH_824 + v152 * 4 - 4);
      }

      v161 = 11;
      if ( v156 <= 12 )
      {
        v161 = *(_DWORD *)((char *)&CSWTCH_825 + v152 * 4 - 4);
      }

      v162 = v153[v157++];
      v163 = &h + 16 * v160;
      if ( v156 <= 12 )
      {
        v161 *= 31;
      }

      v164 = (char *)v163 + v158++;
      if ( v156 <= 12 )
      {
        v161 += 11;
      }

      v164[v161 + 212] = v162;
    }
    while ( v158 != 18 );

LABEL_x18A2:
    ++v152;
    v153 += 256;
    v154 = max_freq_indexb + 1;
  }
  while ( max_freq_indexb != 15 );

LABEL_x18B2:
  v55 = v189;

LABEL_xAF4:
  for ( mm = 0; mm != 16; ++mm )
  {
    while ( 1 )
    {
      v57 = v55->chain_exist[0];
      v55 = (all_parameters *)((char *)v55 + 4);
      if ( v57 == 1 )
      {
        break;
      }

      if ( ++mm == 16 )
      {
        return;
      }
    }

    v58 = show_last_freq[mm];
    v59 = chain_pic_buf[mm];
    memcpy(v58, v59, 128u);
  }
}
