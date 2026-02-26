uint32_t bitmain_power_open()
{
  uint32_t result; // r0
  int32_t v1; // r4
  signed int v2; // r6
  uint32_t power_version; // r6
  bool v4; // zf
  int v5; // r3
  int32_t power_fw_version; // r7
  uint8_t v7; // r0
  bool v8; // cc
  unsigned __int64 *p_buf; // r7
  int v10; // lr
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
  char *v25; // r8
  char *v26; // r6
  int v27; // r7
  char *v28; // r3
  int v29; // t1
  uint32_t v30; // r3
  bool v31; // cc
  int v32; // r0
  int v33; // r10
  int v34; // r9
  int v35; // r5
  double v36; // d9
  int v37; // s15
  double v38; // d0
  double v39; // d0
  eeprom_data_t::$0A609ABD55EED6399FF851F6AC5DD11F *v40; // r9
  char *v41; // r8
  double *v42; // r7
  int v43; // r3
  int v44; // t1
  int32_t v45; // t1
  uint32_t v46; // r3
  bool v47; // cc
  bool v48; // cc
  int v49; // r1
  int v50; // r2
  int v51; // t1
  char *v52; // r3
  double v53; // d6
  double v54; // d4
  eeprom_data_t::$0A609ABD55EED6399FF851F6AC5DD11F *N; // r2
  int v56; // r3
  int v57; // s15
  double *v58; // r9
  char *v59; // r7
  int v60; // r8
  int v61; // t1
  double v62; // d7
  uint8_t *v63; // r8
  int v64; // [sp+0h] [bp-87Ch]
  iic_init_param_t iic; // [sp+24h] [bp-858h] BYREF
  char str[4]; // [sp+30h] [bp-84Ch] BYREF
  int v67; // [sp+34h] [bp-848h]
  char v68[4]; // [sp+38h] [bp-844h] BYREF
  int v69; // [sp+3Ch] [bp-840h]
  __int16 v70; // [sp+40h] [bp-83Ch]
  uint8_t v71[3]; // [sp+44h] [bp-838h] BYREF
  char v72; // [sp+47h] [bp-835h] BYREF
  _BYTE v73[3]; // [sp+55h] [bp-827h] BYREF
  unsigned __int64 buf; // [sp+58h] [bp-824h] BYREF
  unsigned int v75; // [sp+60h] [bp-81Ch]
  _DWORD v76[4]; // [sp+64h] [bp-818h] BYREF
  int v77; // [sp+74h] [bp-808h] BYREF
  char tmp42[2052]; // [sp+78h] [bp-804h] BYREF

  result = g_power_state.power_fd;
  if ( !g_power_state.power_fd || !g_power_state.power_open )
  {
    iic.slave_low = 0;
    iic.chain_id = 0;
    iic.slave_high = 2;
    iic.i2c_path = nullptr;
    iic.master_addr = 1;
    sub_4B294(&power_mutex);
    v1 = iic_init(&iic);
    pthread_mutex_unlock(&power_mutex);
    if ( v1 < 0 )
    {
      return v1;
    }

    g_power_state.power_fd = v1;
    g_power_state.power_open = 1;
    v2 = bitmain_power_version();
    if ( v2 >= 0 )
    {
      g_power_state.power_version = v2;
      sub_4B58C(tmp42, 2048u, "power open power_version = 0x%x\n");
      applog(3, tmp42, 0);
      power_version = g_power_state.power_version;
      v4 = g_power_state.power_version == 106;
      if ( g_power_state.power_version != 106 )
      {
        v4 = g_power_state.power_version == 115;
      }

      v5 = v4;
      if ( g_power_state.power_version - 193 <= 1 )
      {
        v5 |= 1u;
      }

      if ( v5 )
      {
        power_fw_version = bitmain_get_power_fw_version(g_power_state.power_fd);
        sub_4B58C(tmp42, 2048u, "power fw_version = 0x%x\n");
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
                goto LABEL_xEEC4;
              }
            }

            else if ( (unsigned __int16)power_version != 26 )
            {
              if ( (unsigned __int16)power_version != 65 )
              {
                goto LABEL_xEEC4;
              }

              goto LABEL_xEB94;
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
              goto LABEL_xEEC4;
            }

LABEL_xEB94:
            v7 = 64;
            goto LABEL_xEB96;
          }

          if ( (unsigned int)(unsigned __int16)power_version - 193 > 1 )
          {
            goto LABEL_xEEC4;
          }
        }
      }

      v7 = 0;

LABEL_xEB96:
      v8 = (power_version & 0xFFFFFFF7) > 98;
      if ( (power_version & 0xFFFFFFF7) != 98 )
      {
        v8 = power_version - 100 > 2;
      }

      if ( v8 )
      {
        if ( bitmain_power_read(v7, (uint8_t *)&buf, 32u) )
        {
          goto LABEL_xEEC4;
        }
      }

      else if ( bitmain_power_read_v2(v7, (uint8_t *)&buf, 32u) )
      {
        goto LABEL_xEEC4;
      }

      *(_QWORD *)g_calibration_data = buf;
      *(_DWORD *)&g_calibration_data[8] = v75;
      *(_DWORD *)&g_calibration_data[12] = v76[0];
      p_buf = &buf;
      *(_DWORD *)&g_calibration_data[16] = v76[1];
      *(_DWORD *)&g_calibration_data[20] = v76[2];
      *(_DWORD *)&g_calibration_data[24] = v76[3];
      *(_DWORD *)&g_calibration_data[28] = v77;
      strcpy(tmp42, "power calibration data:");
      applog(0, tmp42, 0);
      do
      {
        v10 = *((unsigned __int8 *)p_buf + 3);
        v11 = *((unsigned __int8 *)p_buf + 2);
        v12 = *((unsigned __int8 *)p_buf + 1);
        v13 = *(unsigned __int8 *)p_buf;
        p_buf = (unsigned __int64 *)((char *)p_buf + 4);
        sub_4B58C(tmp42, 2048u, "%2X %2X %2X %2X  ");
        applog(0, tmp42, 0);
      }
      while ( tmp42 != (char *)p_buf );

      v14 = 255;
      v15 = 255;
      v16 = &buf;
      do
      {
        v17 = *(unsigned __int8 *)v16;
        v16 = (unsigned __int64 *)((char *)v16 + 1);
        v18 = (char *)dword_23601C + (v17 ^ v15);
        v15 = (unsigned __int8)v18[744] ^ v14;
        v14 = (unsigned __int8)v18[1000];
      }
      while ( v16 != (unsigned __int64 *)((char *)&v77 + 2) );

      if ( (unsigned __int16)(HIBYTE(v77) + (BYTE2(v77) << 8)) != (v15 | (v14 << 8)) )
      {
LABEL_xF13E:
        strcpy(tmp42, "calibration data crc err");
        applog(0, tmp42, 0);
        goto LABEL_xEEC4;
      }

      v19 = g_calibration_mode;
      v20 = buf;
      if ( !g_calibration_mode || (buf & 0xFE) != 8 )
      {
LABEL_xEC8E:
        v21 = v75;
        *(_DWORD *)str = 0;
        v22 = _byteswap_uint64(buf);
        HIDWORD(v22) &= 33554431u;
        v67 = 0;
        *(_DWORD *)v68 = 0;
        v69 = 0;
        v70 = 0;
        ulltostr(str, 12u, v22, v12);
        ulltostr(&v68[3], 7u, bswap32(v21), v64);
        v23 = (unsigned __int16)(BYTE1(v77) + ((unsigned __int8)v77 << 8));
        v24 = (__int16)(BYTE1(v76[0]) + (LOBYTE(v76[0]) << 8));
        *(_DWORD *)g_power_state.eeprom.sn = *(_DWORD *)str;
        *(_DWORD *)&g_power_state.eeprom.sn[4] = v67;
        *(_DWORD *)&g_power_state.eeprom.sn[8] = *(_DWORD *)v68;
        *(_DWORD *)&g_power_state.eeprom.sn[12] = v69;
        *(_WORD *)&g_power_state.eeprom.sn[16] = v70;
        g_power_state.eeprom.c_date = 100 * ((unsigned __int16)(v23 / 31) % 12u)
                                    + 100
                                    + 10000 * (unsigned __int16)(v23 / 372)
                                    + v23 % 31
                                    + 1;
        if ( v19 && (v20 & 0xFE) == 8 )
        {
          v25 = &v72;
          v24 = (__int16)(v71[2] + (v71[1] << 8));
        }
        else
        {
          v25 = (char *)v76 + 2;
        }

        v26 = v25 - 1;
        v27 = 0;
        v28 = v25 - 1;
        while ( 1 )
        {
          v29 = *++v28;
          if ( v29 == -128 )
          {
            break;
          }

          if ( ++v27 == 14 )
          {
            v30 = g_power_state.power_version;
            g_power_state.eeprom.num = 15;
            v31 = (g_power_state.power_version & 0xFFFFFFF7) > 98;
            if ( (g_power_state.power_version & 0xFFFFFFF7) != 98 )
            {
              v31 = g_power_state.power_version - 100 > 2;
            }

            v32 = 15;
            if ( !v31 )
            {
LABEL_xEF42:
              v46 = v30 - 98;
              switch ( v46 )
              {
                case 0u:
                case 2u:
                case 3u:
                case 4u:
                  v53 = 21.6;
                  break;

                case 8u:
                  v53 = 16.0;
                  break;

                default:
                  goto LABEL_xEEC4;
              }

              switch ( v46 )
              {
                case 0u:
                case 2u:
                case 3u:
                case 4u:
                  v54 = 17.0;
                  break;

                case 8u:
                  if ( v53 < 0.0 )
                  {
                    goto LABEL_xEEC4;
                  }

                  v54 = 12.0;
                  break;

                default:
                  goto LABEL_xEEC4;
              }

              N = (eeprom_data_t::$0A609ABD55EED6399FF851F6AC5DD11F *)g_power_state.eeprom.N;
              v56 = 0;
              do
              {
                v57 = v56++;
                N->V[0] = v53 - (double)v57 * ((v53 - v54) / (double)(v32 - 1));
                N = (eeprom_data_t::$0A609ABD55EED6399FF851F6AC5DD11F *)((char *)N + 8);
              }
              while ( v56 != v32 );

              g_power_state.eeprom.vol[0] = g_power_state.eeprom.V[0] + (double)v24 / 1000.0;
              v58 = &g_power_state.eeprom.V[1];
              v59 = &v25[v27 - 1];
              v60 = 0;
              do
              {
                v61 = *++v26;
                ++v60;
                v62 = *v58++;
                v24 += v61;
                v58[19] = (double)v24 / 1000.0 + v62;
                sub_4B58C(tmp42, 2048u, "calibration data %d  %f    %f    ");
                applog(0, tmp42, 0);
              }
              while ( v59 != v26 );

LABEL_xEE7A:
              g_power_state.power_Calibrated = 1;
              strcpy(tmp42, "power is Calibrated\n");
              applog(1, tmp42, 0);
              return 0;
            }

LABEL_xEDBA:
            v33 = 15834263;
            v34 = 0;
            v35 = v32;
            v36 = 255.0 / (double)(v32 - 1);
            do
            {
              v37 = v34++;
              v38 = (double)v37 * v36;
              round();
              *(_BYTE *)++v33 = (unsigned int)v38;
            }
            while ( v35 != v34 );

            bitmain_convert_N_to_V_furmula(g_power_state.eeprom.N[0]);
            v39 = (double)v24 / 1000.0 + v38;
            g_power_state.eeprom.vol[0] = v39;
            v40 = (eeprom_data_t::$0A609ABD55EED6399FF851F6AC5DD11F *)g_power_state.eeprom.N;
            v41 = &v25[v27 - 1];
            v42 = &g_power_state.eeprom.vol[1];
            do
            {
              v44 = *++v26;
              v43 = v44;
              v45 = v40->N[1];
              v40 = (eeprom_data_t::$0A609ABD55EED6399FF851F6AC5DD11F *)((char *)v40 + 1);
              v24 += v43;
              bitmain_convert_N_to_V_furmula(v45);
              v39 = (double)v24 / 1000.0 + v39;
              *v42++ = v39;
            }
            while ( v26 != v41 );

            goto LABEL_xEE7A;
          }
        }

        v30 = g_power_state.power_version;
        v32 = v27 + 1;
        g_power_state.eeprom.num = v27 + 1;
        v47 = (g_power_state.power_version & 0xFFFFFFF7) > 98;
        if ( (g_power_state.power_version & 0xFFFFFFF7) != 98 )
        {
          v47 = g_power_state.power_version - 100 > 2;
        }

        if ( v47 )
        {
          if ( (unsigned int)(v27 - 1) <= 254 )
          {
            goto LABEL_xEDBA;
          }
        }

        else if ( v27 )
        {
          goto LABEL_xEF42;
        }

        goto LABEL_xEEC4;
      }

      if ( g_calibration_mode != 1 )
      {
        strcpy(tmp42, "calibration  current not supported");
        applog(0, tmp42, 0);
        goto LABEL_xEEC4;
      }

      v48 = (g_power_state.power_version & 0xFFFFFFF7) > 98;
      if ( (g_power_state.power_version & 0xFFFFFFF7) != 98 )
      {
        v48 = g_power_state.power_version - 100 > 2;
      }

      if ( !v48 )
      {
        v63 = v71;
        if ( bitmain_power_read_v2(32u, v71, 20u) )
        {
          goto LABEL_xEEC4;
        }

LABEL_xEFCA:
        v49 = 255;
        v50 = 255;
        do
        {
          v51 = *v63++;
          v52 = (char *)dword_23601C + (v51 ^ v50);
          v50 = (unsigned __int8)v52[744] ^ v49;
          v49 = (unsigned __int8)v52[1000];
        }
        while ( v63 != v73 );

        if ( (unsigned __int16)(v73[1] + (v73[0] << 8)) == (v50 | (v49 << 8)) )
        {
          v19 = g_calibration_mode;
          goto LABEL_xEC8E;
        }

        goto LABEL_xF13E;
      }

      v63 = v71;
      if ( !bitmain_power_read(32u, v71, 20u) )
      {
        goto LABEL_xEFCA;
      }

LABEL_xEEC4:
      g_power_state.power_Calibrated = 0;
      strcpy(tmp42, "power is not Calibrated\n");
      applog(1, tmp42, 0);
      return 0;
    }

    strcpy(tmp42, "power open power_version < 0 will close power\n");
    applog(3, tmp42, 0);
    result = v2;
    if ( g_power_state.power_open )
    {
      bitmain_power_close_0();
      return v2;
    }
  }

  return result;
}
