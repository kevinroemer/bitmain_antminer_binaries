uint32_t bitmain_power_open()
{
  uint32_t result; // r0
  int32_t v1; // r5
  signed int v2; // r0
  uint32_t power_version; // r5
  bool v4; // cc
  uint8_t v5; // r6
  unsigned __int8 v6; // r8
  char v7; // r7
  bool v8; // cc
  int v9; // r7
  int32_t v10; // r0
  _QWORD *v11; // r3
  char *v12; // r2
  char v13; // t1
  unsigned __int64 *v14; // r7
  int v15; // r12
  int v16; // lr
  int v17; // r8
  int v18; // r3
  int v19; // r0
  int v20; // r2
  unsigned __int64 *v21; // r1
  int v22; // t1
  char *v23; // r3
  uint64_t v24; // r2
  unsigned int v25; // r7
  int v26; // r9
  unsigned __int64 *v27; // r5
  int v28; // r2
  __int64 v29; // r0
  unsigned __int16 v30; // lr
  _BYTE *v31; // r3
  int v32; // t1
  int v33; // r11
  __int16 v34; // r10
  uint32_t v35; // r2
  bool v36; // cc
  int v37; // r8
  int v38; // r7
  int v39; // r10
  int v40; // s15
  double v41; // d0
  unsigned __int64 *v42; // r6
  eeprom_data_t::$0A609ABD55EED6399FF851F6AC5DD11F *N; // r8
  double *v44; // r9
  double v45; // d0
  int v46; // r3
  int v47; // t1
  int32_t v48; // t1
  _QWORD *v49; // r2
  __int16 v50; // r3
  __int16 v51; // r0
  __int16 v52; // t1
  char *v53; // r3
  char *v54; // r2
  char v55; // t1
  eeprom_data_t::$0A609ABD55EED6399FF851F6AC5DD11F *v56; // r2
  int v57; // r3
  int v58; // s15
  double *v59; // r3
  double *v60; // r2
  int v61; // t1
  double v62; // d6
  int32_t power_fw_version; // r7
  uint32_t read_back_data_len; // [sp+0h] [bp-884h]
  uint32_t read_back_data_lena; // [sp+0h] [bp-884h]
  int v66; // [sp+14h] [bp-870h]
  iic_init_param_t iic; // [sp+18h] [bp-86Ch] BYREF
  uint8_t send_data[6]; // [sp+20h] [bp-864h] BYREF
  __int16 v69; // [sp+26h] [bp-85Eh] BYREF
  unsigned __int64 v70; // [sp+28h] [bp-85Ch] BYREF
  unsigned int v71; // [sp+30h] [bp-854h]
  unsigned __int8 v72; // [sp+34h] [bp-850h]
  _BYTE v73[15]; // [sp+35h] [bp-84Fh] BYREF
  unsigned __int8 v74; // [sp+44h] [bp-840h]
  unsigned __int8 v75; // [sp+45h] [bp-83Fh]
  _BYTE v76[2]; // [sp+46h] [bp-83Eh] BYREF
  _QWORD s[7]; // [sp+48h] [bp-83Ch] BYREF
  char tmp42[2048]; // [sp+80h] [bp-804h] BYREF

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
        if ( g_power_state.power_version - 193 <= 1 )
        {
          power_fw_version = bitmain_get_power_fw_version(g_power_state.power_fd);
          snprintf(tmp42, 2048u, "power fw_version = 0x%x\n", power_fw_version);
          applog(3, tmp42, 0);
          power_version = g_power_state.power_version;
          g_power_state.power_fw_version = power_fw_version;
        }

        memset(&g_power_state.eeprom, 0, sizeof(g_power_state.eeprom));
        if ( (unsigned __int16)power_version == 113 )
        {
          goto LABEL_x24E;
        }

        if ( (unsigned __int16)power_version > 113u )
        {
          if ( (unsigned __int16)power_version <= 120u )
          {
            if ( (unsigned __int16)power_version < 117u && (unsigned __int16)power_version != 115 )
            {
              goto LABEL_x1BE;
            }

            goto LABEL_x24E;
          }

          if ( (unsigned int)(unsigned __int16)power_version - 193 > 1 )
          {
            goto LABEL_x1BE;
          }
        }

        else if ( (unsigned __int16)power_version != 98 )
        {
          if ( (unsigned __int16)power_version > 98u )
          {
            if ( (unsigned int)(unsigned __int16)power_version - 100 > 2 )
            {
              goto LABEL_x1BE;
            }

            goto LABEL_x184;
          }

          if ( (unsigned __int16)power_version != 65 )
          {
            goto LABEL_x1BE;
          }

LABEL_x24E:
          v8 = power_version > 98;
          if ( power_version != 98 )
          {
            v8 = power_version - 100 > 2;
          }

          if ( !v8 )
          {
            v7 = 64;
            goto LABEL_x56C;
          }

          v6 = 108;
          v5 = 64;

LABEL_x262:
          v9 = 0;
          memset(s, 0, 50u);
          send_data[4] = v5;
          v69 = v6;
          send_data[0] = 85;
          send_data[1] = -86;
          send_data[5] = 32;
          send_data[2] = 6;
          send_data[3] = 6;
          if ( g_power_state.power_open || (v9 = bitmain_power_open(), v9 >= 0) )
          {
            v10 = exec_power_cmd(g_power_state.power_fd, send_data, 8u, (uint8_t *)s, 39u);
            v11 = (_QWORD *)((char *)s + 4);
            v12 = (char *)&v69 + 1;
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
LABEL_x2DA:
                v14 = &v70;
                strcpy(tmp42, "power calibration data:");
                applog(0, tmp42, 0);
                do
                {
                  v15 = *((unsigned __int8 *)v14 + 2);
                  v16 = *((unsigned __int8 *)v14 + 1);
                  v17 = *((unsigned __int8 *)v14 + 3);
                  v18 = *(unsigned __int8 *)v14;
                  v14 = (unsigned __int64 *)((char *)v14 + 4);
                  snprintf(tmp42, 2048u, "%2X %2X %2X %2X  ", v18, v16, v15, v17);
                  applog(0, tmp42, 0);
                }
                while ( s != v14 );

                v19 = 255;
                v20 = 255;
                v21 = &v70;
                do
                {
                  v22 = *(unsigned __int8 *)v21;
                  v21 = (unsigned __int64 *)((char *)v21 + 1);
                  v23 = (char *)dword_1FEE20 + (v22 ^ v20);
                  v20 = (unsigned __int8)v23[764] ^ v19;
                  v19 = (unsigned __int8)v23[1020];
                }
                while ( v21 != (unsigned __int64 *)v76 );

                if ( (unsigned __int16)(v76[1] + (v76[0] << 8)) == (v20 | (v19 << 8)) )
                {
                  memset(tmp42, 0, 18);
                  v24 = _byteswap_uint64(v70);
                  v25 = bswap32(v71);
                  s[0] = v24;
                  HIDWORD(v24) &= 33554431u;
                  v26 = 0;
                  v27 = (unsigned __int64 *)v73;
                  ulltostr(tmp42, 12u, v24, read_back_data_len);
                  ulltostr(&tmp42[11], 7u, v25, read_back_data_lena);
                  v28 = (unsigned __int16)(v75 + (v74 << 8));
                  v29 = 138547333LL * (unsigned __int16)(v75 + (v74 << 8));
                  v30 = (HIDWORD(v29) + ((unsigned int)(v28 - HIDWORD(v29)) >> 1)) >> 4;
                  *(_DWORD *)g_power_state.eeprom.sn = *(_DWORD *)tmp42;
                  *(_DWORD *)&g_power_state.eeprom.sn[4] = *(_DWORD *)&tmp42[4];
                  *(_DWORD *)&g_power_state.eeprom.sn[8] = *(_DWORD *)&tmp42[8];
                  *(_DWORD *)&g_power_state.eeprom.sn[12] = *(_DWORD *)&tmp42[12];
                  v31 = v73;
                  *(_WORD *)&g_power_state.eeprom.sn[16] = *(_WORD *)&tmp42[16];
                  g_power_state.eeprom.c_date = (unsigned __int16)(v28 - 31 * v30)
                                              + 1
                                              + 100 * (v30 % 12u)
                                              + 100
                                              + 10000 * ((unsigned __int16)(v75 + (v74 << 8)) / 372u);
                  while ( 1 )
                  {
                    v32 = (char)*++v31;
                    if ( v32 == -128 )
                    {
                      break;
                    }

                    if ( ++v26 == 14 )
                    {
                      v33 = 15;
                      goto LABEL_x46C;
                    }
                  }

                  v33 = v26 + 1;

LABEL_x46C:
                  g_power_state.eeprom.num = v33;
                  v34 = v73[0] + (v72 << 8);
                  v35 = g_power_state.power_version - 100;
                  v36 = g_power_state.power_version > 98;
                  if ( g_power_state.power_version != 98 )
                  {
                    v36 = v35 > 2;
                  }

                  v37 = !v36;
                  v66 = v34;
                  v38 = v34;
                  if ( v36 )
                  {
                    if ( (unsigned int)(v26 - 1) <= 254 )
                    {
                      v39 = 9585119;
                      do
                      {
                        v40 = v37++;
                        v41 = (double)v40 * (255.0 / (double)(v33 - 1));
                        round();
                        *(_BYTE *)++v39 = (unsigned int)v41;
                      }
                      while ( v37 != v33 );

                      bitmain_convert_N_to_V_furmula(g_power_state.eeprom.N[0]);
                      v42 = (unsigned __int64 *)((char *)&v70 + v26 + 13);
                      N = (eeprom_data_t::$0A609ABD55EED6399FF851F6AC5DD11F *)g_power_state.eeprom.N;
                      v44 = &g_power_state.eeprom.vol[1];
                      v45 = (double)v66 / 1000.0 + v41;
                      g_power_state.eeprom.vol[0] = v45;
                      do
                      {
                        v47 = *((char *)v27 + 1);
                        v27 = (unsigned __int64 *)((char *)v27 + 1);
                        v46 = v47;
                        v48 = N->N[1];
                        N = (eeprom_data_t::$0A609ABD55EED6399FF851F6AC5DD11F *)((char *)N + 1);
                        v38 += v46;
                        bitmain_convert_N_to_V_furmula(v48);
                        v45 = (double)v38 / 1000.0 + v45;
                        *v44++ = v45;
                      }
                      while ( v27 != v42 );

                      goto LABEL_x536;
                    }
                  }

                  else if ( v33 != 1
                         && (g_power_state.power_version == 98 || g_power_state.power_version >= 98 && v35 <= 2) )
                  {
                    v56 = (eeprom_data_t::$0A609ABD55EED6399FF851F6AC5DD11F *)g_power_state.eeprom.N;
                    v57 = 0;
                    do
                    {
                      v58 = v57++;
                      v56->V[0] = 21.6 - (double)v58 * (4.6 / (double)(v33 - 1));
                      v56 = (eeprom_data_t::$0A609ABD55EED6399FF851F6AC5DD11F *)((char *)v56 + 8);
                    }
                    while ( v57 != v33 );

                    g_power_state.eeprom.vol[0] = g_power_state.eeprom.V[0] + (double)v34 / 1000.0;
                    if ( v26 )
                    {
                      v59 = &g_power_state.eeprom.V[1];
                      v60 = &g_power_state.eeprom.vol[1];
                      do
                      {
                        v61 = *((char *)v27 + 1);
                        v27 = (unsigned __int64 *)((char *)v27 + 1);
                        v62 = *v59++;
                        v38 += v61;
                        *v60++ = (double)v38 / 1000.0 + v62;
                      }
                      while ( (unsigned __int64 *)((char *)&v70 + v26 + 13) != v27 );
                    }

LABEL_x536:
                    g_power_state.power_Calibrated = 1;
                    strcpy(tmp42, "power is Calibrated\n");
                    applog(1, tmp42, 0);
                    return 0;
                  }
                }
                else
                {
                  strcpy(tmp42, "calibration data crc err");
                  applog(0, tmp42, 0);
                }
              }
            }
          }
          else
          {
            snprintf(tmp42, 2048u, "%s: auto exec bitmain_power_open, but open power failed\n", "bitmain_power_read");
            applog(0, tmp42, 0);
          }

LABEL_x1BE:
          g_power_state.power_Calibrated = 0;
          strcpy(tmp42, "power is not Calibrated\n");
          applog(1, tmp42, 0);
          return 0;
        }

LABEL_x184:
        v4 = power_version > 98;
        if ( power_version != 98 )
        {
          v4 = power_version - 100 > 2;
        }

        if ( !v4 )
        {
          v7 = 0;

LABEL_x56C:
          LODWORD(s[0]) = 101231189;
          LOWORD(s[1]) = 0;
          memset(tmp42, 0, 72u);
          v49 = s;
          v50 = 0;
          BYTE4(s[0]) = v7;
          *(_WORD *)((char *)s + 5) = 8192;
          HIBYTE(s[0]) = 0;
          do
          {
            v51 = *((unsigned __int8 *)v49 + 3);
            v52 = *((unsigned __int8 *)v49 + 2);
            v49 = (_QWORD *)((char *)v49 + 2);
            v50 += v52 + (v51 << 8);
          }
          while ( (_QWORD *)((char *)s + 6) != v49 );

          LOWORD(s[1]) = v50;
          if ( !exec_power_cmd_v2(g_power_state.power_fd, (uint8_t *)s, 10u, (uint8_t *)tmp42, 40u) )
          {
            v53 = &tmp42[5];
            v54 = (char *)&v69 + 1;
            do
            {
              v55 = *++v53;
              *++v54 = v55;
            }
            while ( &tmp42[37] != v53 );

            goto LABEL_x2DA;
          }

          goto LABEL_x1BE;
        }

        v5 = 0;
        v6 = 44;
        goto LABEL_x262;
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
