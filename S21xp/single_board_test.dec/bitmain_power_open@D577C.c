uint32_t bitmain_power_open()
{
  uint32_t result; // r0
  int32_t v1; // r4
  signed int v2; // r0
  uint32_t v3; // r9
  uint32_t power_version; // r6
  uint8_t v5; // r0
  unsigned int v6; // r3
  unsigned int v7; // r6
  bool v8; // cc
  unsigned __int64 *p_buf; // r7
  int v10; // r0
  int v11; // r6
  int v12; // r5
  int v13; // r3
  int v14; // r0
  int v15; // r2
  unsigned __int64 *v16; // r1
  int v17; // t1
  char *v18; // r3
  int32_t v19; // r9
  char v20; // r10
  unsigned int v21; // r7
  uint64_t v22; // r2
  unsigned int v23; // r2
  int v24; // r11
  double v25; // r0
  char *v26; // r7
  char *v27; // r7
  int v28; // r6
  char *v29; // r3
  int v30; // t1
  uint32_t v31; // r3
  int v32; // r10
  bool v33; // cc
  int v34; // r9
  int v35; // r8
  int v36; // s15
  double v37; // d0
  double v38; // d0
  unsigned __int8 *v39; // r9
  eeprom_data_t::$0A609ABD55EED6399FF851F6AC5DD11F *v40; // r6
  double *v41; // r8
  int v42; // r3
  int v43; // t1
  int32_t v44; // t1
  bool v45; // cc
  bool v46; // cc
  int v47; // r1
  int v48; // r2
  int v49; // t1
  char *v50; // r3
  double v51; // d5
  double v52; // d7
  eeprom_data_t::$0A609ABD55EED6399FF851F6AC5DD11F *N; // r2
  int v54; // r3
  double v55; // d6
  int v56; // s15
  double *v57; // r10
  int v58; // r8
  double *v59; // r9
  int v60; // t1
  double *v61; // lr
  double v62; // d6
  uint8_t *v63; // r8
  int32_t power_fw_version; // r6
  int base; // [sp+0h] [bp-87Ch]
  int basea; // [sp+0h] [bp-87Ch]
  iic_init_param_t iic; // [sp+24h] [bp-858h] BYREF
  char str[4]; // [sp+30h] [bp-84Ch] BYREF
  int v69; // [sp+34h] [bp-848h]
  char v70[4]; // [sp+38h] [bp-844h] BYREF
  int v71; // [sp+3Ch] [bp-840h]
  __int16 v72; // [sp+40h] [bp-83Ch]
  uint8_t v73[3]; // [sp+44h] [bp-838h] BYREF
  char v74; // [sp+47h] [bp-835h] BYREF
  _BYTE v75[3]; // [sp+55h] [bp-827h] BYREF
  unsigned __int64 buf; // [sp+58h] [bp-824h] BYREF
  unsigned int v77; // [sp+60h] [bp-81Ch]
  _DWORD v78[4]; // [sp+64h] [bp-818h] BYREF
  int v79; // [sp+74h] [bp-808h] BYREF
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
        g_power_state.power_fw_version = power_fw_version;
        power_version = g_power_state.power_version;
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
                goto LABEL_x5B5E;
              }
            }

            else if ( (unsigned __int16)power_version != 26 )
            {
              if ( (unsigned __int16)power_version != 65 )
              {
                goto LABEL_x5B5E;
              }

              goto LABEL_x584E;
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
              goto LABEL_x5B5E;
            }

LABEL_x584E:
            v5 = 64;
            goto LABEL_x5850;
          }

          if ( (unsigned int)(unsigned __int16)power_version - 193 > 1 )
          {
            goto LABEL_x5B5E;
          }
        }
      }

      v5 = 0;

LABEL_x5850:
      v6 = power_version - 100;
      v7 = power_version & 0xFFFFFFF7;
      v8 = v7 > 98;
      if ( v7 != 98 )
      {
        v8 = v6 > 2;
      }

      if ( v8 )
      {
        if ( bitmain_power_read(v5, (uint8_t *)&buf, 32u) )
        {
          goto LABEL_x5B5E;
        }
      }

      else if ( bitmain_power_read_v2(v5, (uint8_t *)&buf, 32u) )
      {
        goto LABEL_x5B5E;
      }

      *(_QWORD *)g_calibration_data = buf;
      *(_DWORD *)&g_calibration_data[8] = v77;
      *(_DWORD *)&g_calibration_data[12] = v78[0];
      p_buf = &buf;
      *(_DWORD *)&g_calibration_data[16] = v78[1];
      *(_DWORD *)&g_calibration_data[20] = v78[2];
      *(_DWORD *)&g_calibration_data[24] = v78[3];
      *(_DWORD *)&g_calibration_data[28] = v79;
      strcpy(tmp42, "power calibration data:");
      applog(0, tmp42, 0);
      do
      {
        v10 = *((unsigned __int8 *)p_buf + 3);
        v11 = *((unsigned __int8 *)p_buf + 2);
        v12 = *((unsigned __int8 *)p_buf + 1);
        v13 = *(unsigned __int8 *)p_buf;
        p_buf = (unsigned __int64 *)((char *)p_buf + 4);
        snprintf(tmp42, 2048u, "%2X %2X %2X %2X  ", v13, v12, v11, v10);
        applog(0, tmp42, 0);
      }
      while ( p_buf != (unsigned __int64 *)tmp42 );

      v14 = 255;
      v15 = 255;
      v16 = &buf;
      do
      {
        v17 = *(unsigned __int8 *)v16;
        v16 = (unsigned __int64 *)((char *)v16 + 1);
        v18 = (char *)dword_20A698 + (v15 ^ v17);
        v15 = (unsigned __int8)v18[744] ^ v14;
        v14 = (unsigned __int8)v18[1000];
      }
      while ( v16 != (unsigned __int64 *)((char *)&v79 + 2) );

      if ( (unsigned __int16)(HIBYTE(v79) + (BYTE2(v79) << 8)) != (v15 | (v14 << 8)) )
      {
LABEL_x5DFE:
        strcpy(tmp42, "calibration data crc err");
        applog(0, tmp42, 0);
        goto LABEL_x5B5E;
      }

      v19 = g_calibration_mode;
      v20 = buf;
      if ( !g_calibration_mode || (buf & 0xFE) != 8 )
      {
LABEL_x594C:
        v21 = v77;
        v69 = 0;
        v22 = _byteswap_uint64(buf);
        HIDWORD(v22) &= 33554431u;
        *(_DWORD *)v70 = 0;
        v71 = 0;
        v72 = 0;
        *(_DWORD *)str = 0;
        ulltostr(str, 12u, v22, base);
        ulltostr(&v70[3], 7u, bswap32(v21), basea);
        v23 = (unsigned __int16)(BYTE1(v79) + ((unsigned __int8)v79 << 8));
        v24 = (__int16)(BYTE1(v78[0]) + (LOBYTE(v78[0]) << 8));
        LODWORD(v25) = *(_DWORD *)str;
        *(_DWORD *)g_power_state.eeprom.sn = *(_DWORD *)str;
        *(_DWORD *)&g_power_state.eeprom.sn[4] = v69;
        *(_DWORD *)&g_power_state.eeprom.sn[8] = *(_DWORD *)v70;
        *(_DWORD *)&g_power_state.eeprom.sn[12] = v71;
        *(_WORD *)&g_power_state.eeprom.sn[16] = v72;
        g_power_state.eeprom.c_date = v23 % 31
                                    + 1
                                    + 100 * ((unsigned __int16)(v23 / 31) % 12u + 1)
                                    + 10000 * (unsigned __int16)(v23 / 372);
        if ( v19 && (v20 & 0xFE) == 8 )
        {
          v26 = &v74;
          v24 = (__int16)(v73[2] + (v73[1] << 8));
        }
        else
        {
          v26 = (char *)v78 + 2;
        }

        v27 = v26 - 1;
        v28 = 0;
        v29 = v27;
        while ( 1 )
        {
          v30 = *++v29;
          if ( v30 == -128 )
          {
            break;
          }

          if ( ++v28 == 14 )
          {
            v31 = g_power_state.power_version;
            g_power_state.eeprom.num = 15;
            v32 = 15;
            HIDWORD(v25) = g_power_state.power_version - 100;
            LODWORD(v25) = g_power_state.power_version & 0xFFFFFFF7;
            v33 = (g_power_state.power_version & 0xFFFFFFF7) > 98;
            if ( (g_power_state.power_version & 0xFFFFFFF7) != 98 )
            {
              v33 = HIDWORD(v25) > 2;
            }

            if ( !v33 )
            {
LABEL_x5BCA:
              switch ( v31 )
              {
                case 'b':
                case 'd':
                case 'e':
                case 'f':
                  if ( v31 != 98 && (v31 < 98 || HIDWORD(v25) > 2) )
                  {
                    goto LABEL_x5B5E;
                  }

                  v51 = 21.6;
                  v52 = 17.0;
                  break;

                case 'j':
                  v51 = 16.0;
                  v52 = 12.0;
                  break;

                default:
                  goto LABEL_x5B5E;
              }

              N = (eeprom_data_t::$0A609ABD55EED6399FF851F6AC5DD11F *)g_power_state.eeprom.N;
              v54 = 0;
              v55 = (v51 - v52) / (double)(v32 - 1);
              do
              {
                v56 = v54++;
                N->V[0] = v51 - v55 * (double)v56;
                N = (eeprom_data_t::$0A609ABD55EED6399FF851F6AC5DD11F *)((char *)N + 8);
              }
              while ( v54 < v32 );

              g_power_state.eeprom.vol[0] = g_power_state.eeprom.V[0] + (double)v24 / 1000.0;
              v57 = &g_power_state.eeprom.vol[1];
              v58 = 0;
              v59 = &g_power_state.eeprom.V[1];
              do
              {
                v60 = *++v27;
                v61 = v59;
                v62 = *v59++;
                ++v58;
                v24 += v60;
                *v57++ = (double)v24 / 1000.0 + v62;
                snprintf(tmp42, 2048u, "calibration data %d  %f    %f    ", v58, (double)v24 / 1000.0 + v62, *v61);
                applog(0, tmp42, 0);
              }
              while ( v58 != v28 );

LABEL_x5B14:
              g_power_state.power_Calibrated = 1;
              strcpy(tmp42, "power is Calibrated\n");
              applog(1, tmp42, 0);
              return 0;
            }

LABEL_x5A76:
            v34 = 34294351;
            v35 = 0;
            do
            {
              v36 = v35++;
              v37 = 255.0 / (double)(v32 - 1) * (double)v36;
              v25 = round(v25);
              *(_BYTE *)++v34 = (unsigned int)v37;
            }
            while ( v35 != v32 );

            bitmain_convert_N_to_V_furmula(g_power_state.eeprom.N[0]);
            v38 = v37 + (double)v24 / 1000.0;
            g_power_state.eeprom.vol[0] = v38;
            v39 = &g_power_state.eeprom.N[v28];
            v40 = (eeprom_data_t::$0A609ABD55EED6399FF851F6AC5DD11F *)g_power_state.eeprom.N;
            v41 = &g_power_state.eeprom.vol[1];
            do
            {
              v43 = *++v27;
              v42 = v43;
              v44 = v40->N[1];
              v40 = (eeprom_data_t::$0A609ABD55EED6399FF851F6AC5DD11F *)((char *)v40 + 1);
              v24 += v42;
              bitmain_convert_N_to_V_furmula(v44);
              v38 = v38 + (double)v24 / 1000.0;
              *v41++ = v38;
            }
            while ( v40 != (eeprom_data_t::$0A609ABD55EED6399FF851F6AC5DD11F *)v39 );

            goto LABEL_x5B14;
          }
        }

        v31 = g_power_state.power_version;
        v32 = v28 + 1;
        g_power_state.eeprom.num = v28 + 1;
        HIDWORD(v25) = g_power_state.power_version - 100;
        v45 = (g_power_state.power_version & 0xFFFFFFF7) > 98;
        if ( (g_power_state.power_version & 0xFFFFFFF7) != 98 )
        {
          v45 = HIDWORD(v25) > 2;
        }

        if ( v45 )
        {
          if ( (unsigned int)(v28 - 1) <= 254 )
          {
            goto LABEL_x5A76;
          }
        }

        else if ( v28 )
        {
          goto LABEL_x5BCA;
        }

        goto LABEL_x5B5E;
      }

      if ( g_calibration_mode != 1 )
      {
        strcpy(tmp42, "calibration  current not supported");
        applog(0, tmp42, 0);
        goto LABEL_x5B5E;
      }

      v46 = (g_power_state.power_version & 0xFFFFFFF7) > 98;
      if ( (g_power_state.power_version & 0xFFFFFFF7) != 98 )
      {
        v46 = g_power_state.power_version - 100 > 2;
      }

      if ( !v46 )
      {
        v63 = v73;
        if ( bitmain_power_read_v2(32u, v73, 20u) )
        {
          goto LABEL_x5B5E;
        }

LABEL_x5C8A:
        v47 = 255;
        v48 = 255;
        do
        {
          v49 = *v63++;
          v50 = (char *)dword_20A698 + (v49 ^ v48);
          v48 = (unsigned __int8)v50[744] ^ v47;
          v47 = (unsigned __int8)v50[1000];
        }
        while ( v63 != v75 );

        if ( (unsigned __int16)(v75[1] + (v75[0] << 8)) == (v48 | (v47 << 8)) )
        {
          v19 = g_calibration_mode;
          goto LABEL_x594C;
        }

        goto LABEL_x5DFE;
      }

      v63 = v73;
      if ( !bitmain_power_read(32u, v73, 20u) )
      {
        goto LABEL_x5C8A;
      }

LABEL_x5B5E:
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
