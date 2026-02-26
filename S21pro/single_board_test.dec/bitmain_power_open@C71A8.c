uint32_t bitmain_power_open()
{
  uint32_t result; // r0
  int32_t v1; // r4
  signed int v2; // r0
  uint32_t v3; // r6
  uint32_t power_version; // r6
  uint8_t v5; // r0
  bool v6; // cc
  unsigned __int64 *p_buf; // r7
  int v8; // lr
  int v9; // r6
  int v10; // r5
  int v11; // r3
  int v12; // r0
  int v13; // r2
  unsigned __int64 *v14; // r1
  int v15; // t1
  char *v16; // r3
  int32_t v17; // r9
  char v18; // r10
  unsigned int v19; // r7
  uint64_t v20; // r2
  unsigned int v21; // r2
  int v22; // r11
  char *v23; // r8
  char *v24; // r6
  int v25; // r7
  char *v26; // r3
  int v27; // t1
  uint32_t v28; // r3
  double v29; // r0
  bool v30; // cc
  int v31; // r10
  int v32; // r9
  int v33; // r5
  double v34; // d9
  int v35; // s15
  double v36; // d0
  double v37; // d0
  eeprom_data_t::$0A609ABD55EED6399FF851F6AC5DD11F *v38; // r9
  char *v39; // r8
  double *v40; // r7
  int v41; // r3
  int v42; // t1
  int32_t v43; // t1
  uint32_t v44; // r3
  bool v45; // cc
  bool v46; // cc
  int v47; // r1
  int v48; // r2
  int v49; // t1
  char *v50; // r3
  double v51; // d6
  double v52; // d4
  eeprom_data_t::$0A609ABD55EED6399FF851F6AC5DD11F *N; // r2
  int v54; // r3
  int v55; // s15
  double *v56; // r9
  char *v57; // r7
  int v58; // r8
  int v59; // t1
  double v60; // d7
  uint8_t *v61; // r8
  int32_t power_fw_version; // r7
  int v63; // [sp+0h] [bp-87Ch]
  int v64; // [sp+0h] [bp-87Ch]
  double v65; // [sp+0h] [bp-87Ch]
  iic_init_param_t iic; // [sp+24h] [bp-858h] BYREF
  char str[4]; // [sp+30h] [bp-84Ch] BYREF
  int v68; // [sp+34h] [bp-848h]
  char v69[4]; // [sp+38h] [bp-844h] BYREF
  int v70; // [sp+3Ch] [bp-840h]
  __int16 v71; // [sp+40h] [bp-83Ch]
  uint8_t v72[3]; // [sp+44h] [bp-838h] BYREF
  char v73; // [sp+47h] [bp-835h] BYREF
  _BYTE v74[3]; // [sp+55h] [bp-827h] BYREF
  unsigned __int64 buf; // [sp+58h] [bp-824h] BYREF
  unsigned int v76; // [sp+60h] [bp-81Ch]
  _DWORD v77[4]; // [sp+64h] [bp-818h] BYREF
  int v78; // [sp+74h] [bp-808h] BYREF
  char tmp42[2052]; // [sp+78h] [bp-804h] BYREF

  result = g_power_state.power_fd;
  if ( !g_power_state.power_fd || !g_power_state.power_open )
  {
    iic.slave_low = 0;
    iic.chain_id = 0;
    iic.slave_high = 2;
    iic.i2c_path = nullptr;
    iic.master_addr = 1;
    pthread_mutex_lock(&power_mutex);
    v1 = iic_init(&iic);
    pthread_mutex_unlock(&power_mutex);
    if ( v1 < 0 )
    {
      return v1;
    }

    g_power_state.power_fd = v1;
    g_power_state.power_open = 1;
    v2 = bitmain_power_version();
    v3 = v2;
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
        applog(0, tmp42, 0);
        power_version = g_power_state.power_version;
        g_power_state.power_fw_version = power_fw_version;
      }

      memset(&g_power_state.eeprom, 0, sizeof(g_power_state.eeprom));
      if ( (unsigned __int16)power_version != 106 )
      {
        if ( (unsigned __int16)power_version <= 106u )
        {
          if ( (unsigned __int16)power_version != 98 )
          {
            if ( (unsigned __int16)power_version > 98u )
            {
              if ( (unsigned int)(unsigned __int16)power_version - 100 > 2 )
              {
                goto LABEL_x759E;
              }
            }

            else if ( (unsigned __int16)power_version != 26 )
            {
              if ( (unsigned __int16)power_version != 65 )
              {
                goto LABEL_x759E;
              }

              goto LABEL_x726A;
            }
          }
        }
        else
        {
          if ( (unsigned __int16)power_version <= 120u )
          {
            if ( (unsigned __int16)power_version < 117u
              && (unsigned __int16)power_version != 113
              && (unsigned __int16)power_version != 115 )
            {
              goto LABEL_x759E;
            }

LABEL_x726A:
            v5 = 64;
            goto LABEL_x726C;
          }

          if ( (unsigned int)(unsigned __int16)power_version - 193 > 1 )
          {
            goto LABEL_x759E;
          }
        }
      }

      v5 = 0;

LABEL_x726C:
      v6 = (power_version & 0xFFFFFFF7) > 98;
      if ( (power_version & 0xFFFFFFF7) != 98 )
      {
        v6 = power_version - 100 > 2;
      }

      if ( v6 )
      {
        if ( bitmain_power_read(v5, (uint8_t *)&buf, 32u) )
        {
          goto LABEL_x759E;
        }
      }

      else if ( bitmain_power_read_v2(v5, (uint8_t *)&buf, 32u) )
      {
        goto LABEL_x759E;
      }

      *(_QWORD *)g_calibration_data = buf;
      *(_DWORD *)&g_calibration_data[8] = v76;
      *(_DWORD *)&g_calibration_data[12] = v77[0];
      p_buf = &buf;
      *(_DWORD *)&g_calibration_data[16] = v77[1];
      *(_DWORD *)&g_calibration_data[20] = v77[2];
      *(_DWORD *)&g_calibration_data[24] = v77[3];
      *(_DWORD *)&g_calibration_data[28] = v78;
      strcpy(tmp42, "power calibration data:");
      applog(0, tmp42, 0);
      do
      {
        v8 = *((unsigned __int8 *)p_buf + 3);
        v9 = *((unsigned __int8 *)p_buf + 2);
        v10 = *((unsigned __int8 *)p_buf + 1);
        v11 = *(unsigned __int8 *)p_buf;
        p_buf = (unsigned __int64 *)((char *)p_buf + 4);
        snprintf(tmp42, 2048u, "%2X %2X %2X %2X  ", v11, v10, v9, v8);
        applog(0, tmp42, 0);
      }
      while ( tmp42 != (char *)p_buf );

      v12 = 255;
      v13 = 255;
      v14 = &buf;
      do
      {
        v15 = *(unsigned __int8 *)v14;
        v14 = (unsigned __int64 *)((char *)v14 + 1);
        v16 = (char *)dword_1F9478 + (v15 ^ v13);
        v13 = (unsigned __int8)v16[744] ^ v12;
        v12 = (unsigned __int8)v16[1000];
      }
      while ( v14 != (unsigned __int64 *)((char *)&v78 + 2) );

      if ( (unsigned __int16)(HIBYTE(v78) + (BYTE2(v78) << 8)) != (v13 | (v12 << 8)) )
      {
LABEL_x7842:
        strcpy(tmp42, "calibration data crc err");
        applog(0, tmp42, 0);
        goto LABEL_x759E;
      }

      v17 = g_calibration_mode;
      v18 = buf;
      if ( !g_calibration_mode || (buf & 0xFE) != 8 )
      {
LABEL_x7364:
        v19 = v76;
        *(_DWORD *)str = 0;
        v20 = _byteswap_uint64(buf);
        HIDWORD(v20) &= 33554431u;
        v68 = 0;
        *(_DWORD *)v69 = 0;
        v70 = 0;
        v71 = 0;
        ulltostr(str, 12u, v20, v63);
        ulltostr(&v69[3], 7u, bswap32(v19), v64);
        v21 = (unsigned __int16)(BYTE1(v78) + ((unsigned __int8)v78 << 8));
        v22 = (__int16)(BYTE1(v77[0]) + (LOBYTE(v77[0]) << 8));
        *(_DWORD *)g_power_state.eeprom.sn = *(_DWORD *)str;
        *(_DWORD *)&g_power_state.eeprom.sn[4] = v68;
        *(_DWORD *)&g_power_state.eeprom.sn[8] = *(_DWORD *)v69;
        *(_DWORD *)&g_power_state.eeprom.sn[12] = v70;
        *(_WORD *)&g_power_state.eeprom.sn[16] = v71;
        g_power_state.eeprom.c_date = 100 * ((unsigned __int16)(v21 / 31) % 12u)
                                    + 100
                                    + 10000 * (unsigned __int16)(v21 / 372)
                                    + v21 % 31
                                    + 1;
        if ( v17 && (v18 & 0xFE) == 8 )
        {
          v23 = &v73;
          v22 = (__int16)(v72[2] + (v72[1] << 8));
        }
        else
        {
          v23 = (char *)v77 + 2;
        }

        v24 = v23 - 1;
        v25 = 0;
        v26 = v23 - 1;
        while ( 1 )
        {
          v27 = *++v26;
          if ( v27 == -128 )
          {
            break;
          }

          if ( ++v25 == 14 )
          {
            v28 = g_power_state.power_version;
            g_power_state.eeprom.num = 15;
            HIDWORD(v29) = g_power_state.power_version & 0xFFFFFFF7;
            v30 = (g_power_state.power_version & 0xFFFFFFF7) > 98;
            if ( (g_power_state.power_version & 0xFFFFFFF7) != 98 )
            {
              v30 = g_power_state.power_version - 100 > 2;
            }

            LODWORD(v29) = 15;
            if ( !v30 )
            {
LABEL_x761C:
              v44 = v28 - 98;
              switch ( v44 )
              {
                case 0u:
                case 2u:
                case 3u:
                case 4u:
                  v51 = 21.6;
                  break;

                case 8u:
                  v51 = 16.0;
                  break;

                default:
                  goto LABEL_x759E;
              }

              switch ( v44 )
              {
                case 0u:
                case 2u:
                case 3u:
                case 4u:
                  v52 = 17.0;
                  break;

                case 8u:
                  if ( v51 < 0.0 )
                  {
                    goto LABEL_x759E;
                  }

                  v52 = 12.0;
                  break;

                default:
                  goto LABEL_x759E;
              }

              N = (eeprom_data_t::$0A609ABD55EED6399FF851F6AC5DD11F *)g_power_state.eeprom.N;
              v54 = 0;
              do
              {
                v55 = v54++;
                N->V[0] = v51 - (double)v55 * ((v51 - v52) / (double)(LODWORD(v29) - 1));
                N = (eeprom_data_t::$0A609ABD55EED6399FF851F6AC5DD11F *)((char *)N + 8);
              }
              while ( v54 != LODWORD(v29) );

              g_power_state.eeprom.vol[0] = g_power_state.eeprom.V[0] + (double)v22 / 1000.0;
              v56 = &g_power_state.eeprom.V[1];
              v57 = &v23[v25 - 1];
              v58 = 0;
              do
              {
                v59 = *++v24;
                ++v58;
                v60 = *v56++;
                v22 += v59;
                v65 = (double)v22 / 1000.0 + v60;
                v56[19] = v65;
                snprintf(tmp42, 2048u, "calibration data %d  %f    %f    ", v58, v65, v60);
                applog(0, tmp42, 0);
              }
              while ( v57 != v24 );

LABEL_x7554:
              g_power_state.power_Calibrated = 1;
              strcpy(tmp42, "power is Calibrated\n");
              applog(1, tmp42, 0);
              return 0;
            }

LABEL_x7490:
            v31 = 10623927;
            v32 = 0;
            v33 = LODWORD(v29);
            v34 = 255.0 / (double)(LODWORD(v29) - 1);
            do
            {
              v35 = v32++;
              v36 = (double)v35 * v34;
              v29 = round(v29);
              *(_BYTE *)++v31 = (unsigned int)v36;
            }
            while ( v33 != v32 );

            bitmain_convert_N_to_V_furmula(g_power_state.eeprom.N[0]);
            v37 = (double)v22 / 1000.0 + v36;
            g_power_state.eeprom.vol[0] = v37;
            v38 = (eeprom_data_t::$0A609ABD55EED6399FF851F6AC5DD11F *)g_power_state.eeprom.N;
            v39 = &v23[v25 - 1];
            v40 = &g_power_state.eeprom.vol[1];
            do
            {
              v42 = *++v24;
              v41 = v42;
              v43 = v38->N[1];
              v38 = (eeprom_data_t::$0A609ABD55EED6399FF851F6AC5DD11F *)((char *)v38 + 1);
              v22 += v41;
              bitmain_convert_N_to_V_furmula(v43);
              v37 = (double)v22 / 1000.0 + v37;
              *v40++ = v37;
            }
            while ( v24 != v39 );

            goto LABEL_x7554;
          }
        }

        v28 = g_power_state.power_version;
        LODWORD(v29) = v25 + 1;
        g_power_state.eeprom.num = v25 + 1;
        HIDWORD(v29) = g_power_state.power_version - 100;
        v45 = (g_power_state.power_version & 0xFFFFFFF7) > 98;
        if ( (g_power_state.power_version & 0xFFFFFFF7) != 98 )
        {
          v45 = HIDWORD(v29) > 2;
        }

        if ( v45 )
        {
          if ( (unsigned int)(v25 - 1) <= 254 )
          {
            goto LABEL_x7490;
          }
        }

        else if ( v25 )
        {
          goto LABEL_x761C;
        }

        goto LABEL_x759E;
      }

      if ( g_calibration_mode != 1 )
      {
        strcpy(tmp42, "calibration  current not supported");
        applog(0, tmp42, 0);
        goto LABEL_x759E;
      }

      v46 = (g_power_state.power_version & 0xFFFFFFF7) > 98;
      if ( (g_power_state.power_version & 0xFFFFFFF7) != 98 )
      {
        v46 = g_power_state.power_version - 100 > 2;
      }

      if ( !v46 )
      {
        v61 = v72;
        if ( bitmain_power_read_v2(32u, v72, 20u) )
        {
          goto LABEL_x759E;
        }

LABEL_x76A2:
        v47 = 255;
        v48 = 255;
        do
        {
          v49 = *v61++;
          v50 = (char *)dword_1F9478 + (v49 ^ v48);
          v48 = (unsigned __int8)v50[744] ^ v47;
          v47 = (unsigned __int8)v50[1000];
        }
        while ( v61 != v74 );

        if ( (unsigned __int16)(v74[1] + (v74[0] << 8)) == (v48 | (v47 << 8)) )
        {
          v17 = g_calibration_mode;
          goto LABEL_x7364;
        }

        goto LABEL_x7842;
      }

      v61 = v72;
      if ( !bitmain_power_read(32u, v72, 20u) )
      {
        goto LABEL_x76A2;
      }

LABEL_x759E:
      g_power_state.power_Calibrated = 0;
      strcpy(tmp42, "power is not Calibrated\n");
      applog(1, tmp42, 0);
      return 0;
    }

    strcpy(tmp42, "power open power_version < 0 will close power\n");
    applog(3, tmp42, 0);
    result = v3;
    if ( g_power_state.power_open )
    {
      bitmain_power_close_0();
      return v3;
    }
  }

  return result;
}
