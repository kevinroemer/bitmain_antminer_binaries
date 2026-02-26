uint32_t bitmain_power_open()
{
  uint32_t result; // r0
  int32_t v1; // r5
  signed int v2; // r0
  uint32_t power_version; // r5
  bool v4; // cc
  uint8_t v5; // r5
  unsigned __int8 v6; // r8
  char v7; // r7
  bool v8; // cc
  int v9; // r7
  int32_t v10; // r0
  _QWORD *v11; // r3
  char *v12; // r2
  char v13; // t1
  int v14; // r0
  unsigned __int64 *v15; // r1
  int v16; // r2
  int v17; // t1
  char *v18; // r3
  uint64_t v19; // r2
  unsigned int v20; // r7
  int v21; // r9
  unsigned __int64 *v22; // r6
  int v23; // r2
  __int64 v24; // r10
  _BYTE *v25; // r3
  int v26; // t1
  int v27; // r11
  __int16 v28; // r10
  uint32_t v29; // r2
  bool v30; // cc
  int v31; // r8
  int v32; // r7
  int v33; // r10
  int v34; // s15
  double v35; // d0
  unsigned __int64 *v36; // r5
  eeprom_data_t::$0A609ABD55EED6399FF851F6AC5DD11F *N; // r8
  double *v38; // r9
  double v39; // d0
  int v40; // r3
  int v41; // t1
  int32_t v42; // t1
  _QWORD *v43; // r2
  __int16 v44; // r3
  __int16 v45; // r0
  __int16 v46; // t1
  char *v47; // r3
  char *v48; // r2
  char v49; // t1
  eeprom_data_t::$0A609ABD55EED6399FF851F6AC5DD11F *v50; // r2
  int v51; // r3
  int v52; // s15
  double *v53; // r3
  double *v54; // r2
  int v55; // t1
  double v56; // d6
  int32_t power_fw_version; // r0
  uint32_t read_back_data_len; // [sp+0h] [bp-87Ch]
  uint32_t read_back_data_lena; // [sp+0h] [bp-87Ch]
  int v60; // [sp+Ch] [bp-870h]
  iic_init_param_t iic; // [sp+10h] [bp-86Ch] BYREF
  uint8_t send_data[6]; // [sp+18h] [bp-864h] BYREF
  __int16 v63; // [sp+1Eh] [bp-85Eh] BYREF
  unsigned __int64 v64; // [sp+20h] [bp-85Ch] BYREF
  unsigned int v65; // [sp+28h] [bp-854h]
  unsigned __int8 v66; // [sp+2Ch] [bp-850h]
  _BYTE v67[15]; // [sp+2Dh] [bp-84Fh] BYREF
  unsigned __int8 v68; // [sp+3Ch] [bp-840h]
  unsigned __int8 v69; // [sp+3Dh] [bp-83Fh]
  _BYTE v70[2]; // [sp+3Eh] [bp-83Eh] BYREF
  _QWORD s[7]; // [sp+40h] [bp-83Ch] BYREF
  char tmp42[2048]; // [sp+78h] [bp-804h] BYREF

  result = g_power_state.power_fd;
  if ( !g_power_state.power_fd || !g_power_state.power_open )
  {
    iic.slave_high = 2;
    iic.chain_id = 0;
    iic.slave_low = 0;
    iic.master_addr = 1;
    pthread_mutex_lock(&power_mutex);
    v1 = iic_init(&iic);
    pthread_mutex_unlock(&power_mutex);
    if ( v1 >= 0 )
    {
      g_power_state.power_fd = v1;
      g_power_state.power_open = 1;
      v2 = bitmain_power_version();
      v1 = v2;
      if ( v2 >= 0 )
      {
        g_power_state.power_version = v2;
        snprintf(tmp42, 2048u, "power open power_version = 0x%x\n", v2);
        applog(3, tmp42, 0);
        power_version = g_power_state.power_version;
        if ( g_power_state.power_version == 193 )
        {
          power_fw_version = bitmain_get_power_fw_version(g_power_state.power_fd);
          snprintf(tmp42, 2048u, "power fw_version = 0x%x\n", power_fw_version);
          applog(3, tmp42, 0);
          power_version = g_power_state.power_version;
        }

        memset(&g_power_state.eeprom, 0, sizeof(g_power_state.eeprom));
        if ( (unsigned __int16)power_version == 113 )
        {
          goto LABEL_xB6E2;
        }

        if ( (unsigned __int16)power_version > 113u )
        {
          if ( (unsigned __int16)power_version <= 120u )
          {
            if ( (unsigned __int16)power_version < 117u && (unsigned __int16)power_version != 115 )
            {
              goto LABEL_xB652;
            }

            goto LABEL_xB6E2;
          }

          if ( (unsigned __int16)power_version != 193 )
          {
            goto LABEL_xB652;
          }
        }

        else if ( (unsigned __int16)power_version != 98 )
        {
          if ( (unsigned __int16)power_version > 98u )
          {
            if ( (unsigned int)(unsigned __int16)power_version - 100 > 2 )
            {
              goto LABEL_xB652;
            }

            goto LABEL_xB618;
          }

          if ( (unsigned __int16)power_version != 65 )
          {
            goto LABEL_xB652;
          }

LABEL_xB6E2:
          v8 = power_version > 98;
          if ( power_version != 98 )
          {
            v8 = power_version - 100 > 2;
          }

          if ( !v8 )
          {
            v7 = 64;
            goto LABEL_xB9A0;
          }

          v6 = 108;
          v5 = 64;

LABEL_xB6F6:
          v9 = 0;
          memset(s, 0, 50u);
          send_data[4] = v5;
          v63 = v6;
          send_data[0] = 85;
          send_data[1] = -86;
          send_data[5] = 32;
          send_data[2] = 6;
          send_data[3] = 6;
          if ( g_power_state.power_open || (v9 = bitmain_power_open(), v9 >= 0) )
          {
            v10 = exec_power_cmd(g_power_state.power_fd, send_data, 8u, (uint8_t *)s, 39u);
            v11 = (_QWORD *)((char *)s + 4);
            v12 = (char *)&v63 + 1;
            if ( v10 )
            {
              strcpy(tmp42, "set DA conversion N failed\n");
              applog(0, tmp42, 0);
            }
            else
            {
              do
              {
                v13 = *((_BYTE *)v11 + 1);
                v11 = (_QWORD *)((char *)v11 + 1);
                *++v12 = v13;
              }
              while ( v11 != (_QWORD *)((char *)&s[4] + 4) );

              if ( !v9 )
              {
LABEL_xB76E:
                v14 = 255;
                v15 = &v64;
                v16 = 255;
                do
                {
                  v17 = *(unsigned __int8 *)v15;
                  v15 = (unsigned __int64 *)((char *)v15 + 1);
                  v18 = (char *)&dword_231680 + (v17 ^ v16);
                  v16 = (unsigned __int8)v18[156] ^ v14;
                  v14 = (unsigned __int8)v18[412];
                }
                while ( v15 != (unsigned __int64 *)v70 );

                if ( (unsigned __int16)(v70[1] + (v70[0] << 8)) == (v16 | (v14 << 8)) )
                {
                  memset(tmp42, 0, 18);
                  v19 = _byteswap_uint64(v64);
                  v20 = bswap32(v65);
                  s[0] = v19;
                  HIDWORD(v19) &= 33554431u;
                  v21 = 0;
                  v22 = (unsigned __int64 *)v67;
                  ulltostr(tmp42, 12u, v19, read_back_data_len);
                  ulltostr(&tmp42[11], 7u, v20, read_back_data_lena);
                  v23 = (unsigned __int16)(v69 + (v68 << 8));
                  v24 = 138547333LL * (unsigned __int16)(v69 + (v68 << 8));
                  LOWORD(v24) = (HIDWORD(v24) + ((unsigned int)(v23 - HIDWORD(v24)) >> 1)) >> 4;
                  *(_DWORD *)g_power_state.eeprom.sn = *(_DWORD *)tmp42;
                  *(_DWORD *)&g_power_state.eeprom.sn[4] = *(_DWORD *)&tmp42[4];
                  *(_DWORD *)&g_power_state.eeprom.sn[8] = *(_DWORD *)&tmp42[8];
                  *(_DWORD *)&g_power_state.eeprom.sn[12] = *(_DWORD *)&tmp42[12];
                  v25 = v67;
                  *(_WORD *)&g_power_state.eeprom.sn[16] = *(_WORD *)&tmp42[16];
                  g_power_state.eeprom.c_date = 100 * ((unsigned __int16)v24 % 12u)
                                              + 100
                                              + 10000 * ((unsigned __int16)(v69 + (v68 << 8)) / 372u)
                                              + (unsigned __int16)(v23 - 31 * v24)
                                              + 1;
                  while ( 1 )
                  {
                    v26 = (char)*++v25;
                    if ( v26 == -128 )
                    {
                      break;
                    }

                    if ( ++v21 == 14 )
                    {
                      v27 = 15;
                      goto LABEL_xB89E;
                    }
                  }

                  v27 = v21 + 1;

LABEL_xB89E:
                  g_power_state.eeprom.num = v27;
                  v28 = v67[0] + (v66 << 8);
                  v29 = g_power_state.power_version - 100;
                  v30 = g_power_state.power_version > 98;
                  if ( g_power_state.power_version != 98 )
                  {
                    v30 = v29 > 2;
                  }

                  v31 = !v30;
                  v60 = v28;
                  v32 = v28;
                  if ( v30 )
                  {
                    if ( (unsigned int)(v21 - 1) <= 254 )
                    {
                      v33 = 15813815;
                      do
                      {
                        v34 = v31++;
                        v35 = (double)v34 * (255.0 / (double)(v27 - 1));
                        round();
                        *(_BYTE *)++v33 = (unsigned int)v35;
                      }
                      while ( v31 != v27 );

                      bitmain_convert_N_to_V_furmula(g_power_state.eeprom.N[0]);
                      v36 = (unsigned __int64 *)((char *)&v64 + v21 + 13);
                      N = (eeprom_data_t::$0A609ABD55EED6399FF851F6AC5DD11F *)g_power_state.eeprom.N;
                      v38 = &g_power_state.eeprom.vol[1];
                      v39 = (double)v60 / 1000.0 + v35;
                      g_power_state.eeprom.vol[0] = v39;
                      do
                      {
                        v41 = *((char *)v22 + 1);
                        v22 = (unsigned __int64 *)((char *)v22 + 1);
                        v40 = v41;
                        v42 = N->N[1];
                        N = (eeprom_data_t::$0A609ABD55EED6399FF851F6AC5DD11F *)((char *)N + 1);
                        v32 += v40;
                        bitmain_convert_N_to_V_furmula(v42);
                        v39 = (double)v32 / 1000.0 + v39;
                        *v38++ = v39;
                      }
                      while ( v22 != v36 );

                      goto LABEL_xB968;
                    }
                  }

                  else if ( v27 != 1
                         && (g_power_state.power_version == 98 || g_power_state.power_version >= 98 && v29 <= 2) )
                  {
                    v50 = (eeprom_data_t::$0A609ABD55EED6399FF851F6AC5DD11F *)g_power_state.eeprom.N;
                    v51 = 0;
                    do
                    {
                      v52 = v51++;
                      v50->V[0] = 21.6 - (double)v52 * (4.6 / (double)(v27 - 1));
                      v50 = (eeprom_data_t::$0A609ABD55EED6399FF851F6AC5DD11F *)((char *)v50 + 8);
                    }
                    while ( v51 != v27 );

                    g_power_state.eeprom.vol[0] = g_power_state.eeprom.V[0] + (double)v28 / 1000.0;
                    if ( v21 )
                    {
                      v53 = &g_power_state.eeprom.V[1];
                      v54 = &g_power_state.eeprom.vol[1];
                      do
                      {
                        v55 = *((char *)v22 + 1);
                        v22 = (unsigned __int64 *)((char *)v22 + 1);
                        v56 = *v53++;
                        v32 += v55;
                        *v54++ = (double)v32 / 1000.0 + v56;
                      }
                      while ( (unsigned __int64 *)((char *)&v64 + v21 + 13) != v22 );
                    }

LABEL_xB968:
                    g_power_state.power_Calibrated = 1;
                    strcpy(tmp42, "power is Calibrated\n");
                    applog(3, tmp42, 0);
                    return 0;
                  }
                }
              }
            }
          }
          else
          {
            snprintf(tmp42, 2048u, "%s: auto exec bitmain_power_open, but open power failed\n", "bitmain_power_read");
            applog(0, tmp42, 0);
          }

LABEL_xB652:
          g_power_state.power_Calibrated = 0;
          strcpy(tmp42, "power is not Calibrated\n");
          applog(3, tmp42, 0);
          return 0;
        }

LABEL_xB618:
        v4 = power_version > 98;
        if ( power_version != 98 )
        {
          v4 = power_version - 100 > 2;
        }

        if ( !v4 )
        {
          v7 = 0;

LABEL_xB9A0:
          LODWORD(s[0]) = 101231189;
          LOWORD(s[1]) = 0;
          memset(tmp42, 0, 72u);
          v43 = s;
          v44 = 0;
          BYTE4(s[0]) = v7;
          *(_WORD *)((char *)s + 5) = 8192;
          HIBYTE(s[0]) = 0;
          do
          {
            v45 = *((unsigned __int8 *)v43 + 3);
            v46 = *((unsigned __int8 *)v43 + 2);
            v43 = (_QWORD *)((char *)v43 + 2);
            v44 += v46 + (v45 << 8);
          }
          while ( v43 != (_QWORD *)((char *)s + 6) );

          LOWORD(s[1]) = v44;
          if ( !exec_power_cmd_v2(g_power_state.power_fd, (uint8_t *)s, 10u, (uint8_t *)tmp42, 40u) )
          {
            v47 = &tmp42[5];
            v48 = (char *)&v63 + 1;
            do
            {
              v49 = *++v47;
              *++v48 = v49;
            }
            while ( &tmp42[37] != v47 );

            goto LABEL_xB76E;
          }

          goto LABEL_xB652;
        }

        v5 = 0;
        v6 = 44;
        goto LABEL_xB6F6;
      }

      strcpy(tmp42, "power open power_version < 0 will close power\n");
      applog(3, tmp42, 0);
      if ( g_power_state.power_open )
      {
        bitmain_power_close_0();
        return v1;
      }
    }

    return v1;
  }

  return result;
}
