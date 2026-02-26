int PreparePICandVoltage()
{
  int ChainPICMagicNumber; // r0
  int PICChainIndexOffset; // r0
  int result; // r0
  int v3; // r3
  int v4; // [sp+70h] [bp+28h] BYREF
  int v5; // [sp+74h] [bp+2Ch] BYREF
  int v6; // [sp+78h] [bp+30h] BYREF
  int v7; // [sp+7Ch] [bp+34h] BYREF
  int v8; // [sp+80h] [bp+38h] BYREF
  int v9; // [sp+84h] [bp+3Ch]
  int v10; // [sp+88h] [bp+40h]
  int v11; // [sp+8Ch] [bp+44h]
  __int16 v12; // [sp+90h] [bp+48h]
  int v13; // [sp+94h] [bp+4Ch] BYREF
  int v14; // [sp+98h] [bp+50h]
  int v15; // [sp+9Ch] [bp+54h]
  int v16; // [sp+A0h] [bp+58h]
  _BYTE v17[192]; // [sp+A4h] [bp+5Ch] BYREF
  FILE *v18; // [sp+164h] [bp+11Ch]
  FILE *v19; // [sp+168h] [bp+120h]
  FILE *v20; // [sp+16Ch] [bp+124h]
  FILE *v21; // [sp+170h] [bp+128h]
  FILE *v22; // [sp+174h] [bp+12Ch]
  FILE *v23; // [sp+178h] [bp+130h]
  FILE *v24; // [sp+17Ch] [bp+134h]
  int v25; // [sp+180h] [bp+138h]
  FILE *v26; // [sp+184h] [bp+13Ch]
  int v27; // [sp+188h] [bp+140h]
  int DefaultFreq; // [sp+18Ch] [bp+144h]
  FILE *v29; // [sp+190h] [bp+148h]
  FILE *v30; // [sp+194h] [bp+14Ch]
  FILE *v31; // [sp+198h] [bp+150h]
  FILE *v32; // [sp+19Ch] [bp+154h]
  FILE *v33; // [sp+1A0h] [bp+158h]
  FILE *v34; // [sp+1A4h] [bp+15Ch]
  FILE *v35; // [sp+1A8h] [bp+160h]
  FILE *v36; // [sp+1ACh] [bp+164h]
  FILE *v37; // [sp+1B0h] [bp+168h]
  FILE *stream; // [sp+1B4h] [bp+16Ch]
  char v39; // [sp+1BAh] [bp+172h]
  unsigned __int8 pic_voltage; // [sp+1BBh] [bp+173h]
  int k; // [sp+1BCh] [bp+174h]
  int j; // [sp+1C0h] [bp+178h]
  int i; // [sp+1C4h] [bp+17Ch]

  k = 0;
  memset(v17, 0, sizeof(v17));
  v13 = 0;
  v14 = 0;
  v15 = 0;
  v16 = 0;
  v8 = 0;
  v9 = 0;
  v10 = 0;
  v11 = 0;
  v12 = 0;
  v39 = 0;
  start_pic_heart = 0;
  pthread_mutex_lock(&iic_mutex);
  puts("clement2 init_fpga");
  reset_fpga();
  pthread_mutex_unlock(&iic_mutex);
  for ( i = 0; i <= 15; ++i )
  {
    *((_DWORD *)&cgpu + i + 640568) = 0;
  }

  puts("clement check_chain");
  check_chain();
  ChainPICMagicNumber = set_reset_allhashboard(1);
  for ( i = 0; i <= 15; ++i )
  {
    disabled_cores_num[i] = 0;
    if ( *((_DWORD *)&cgpu + i + 640568) )
    {
      if ( !testDone[i] )
      {
        reset_iic_pic(i);
        usleep(500000u);
        ChainPICMagicNumber = jump_to_app_CheckAndRestorePIC(i);
      }
    }
  }

  for ( i = 0; i <= 15; ++i )
  {
    if ( *((_DWORD *)&cgpu + i + 640568) )
    {
      if ( !testDone[i] )
      {
        read_freq_badcores(i, (int)&chain_pic_buf + 128 * i);
        if ( (unsigned int)log_level > 3 )
        {
          stream = fopen(log_file, "a+");
          if ( stream )
          {
            fprintf(stream, "%s:%d: Chain[%d] read_freq_badcores : ", "main.c", 8805, i);
          }

          fclose(stream);
        }

        for ( j = 0; j <= 127; ++j )
        {
          if ( (unsigned int)log_level > 3 )
          {
            v37 = fopen(log_file, "a+");
            if ( v37 )
            {
              fprintf(v37, "0x%02x ", *((unsigned __int8 *)&chain_pic_buf + 128 * i + j));
            }

            fclose(v37);
          }
        }

        if ( (unsigned int)log_level > 3 )
        {
          v36 = fopen(log_file, "a+");
          if ( v36 )
          {
            fputc(10, v36);
          }

          fclose(v36);
        }

        read_disabled_cores(i, (int)&v13);
        if ( (unsigned int)log_level > 3 )
        {
          v35 = fopen(log_file, "a+");
          if ( v35 )
          {
            fprintf(
              v35,
              "%s:%d: chain[%d]: [%d:%d] [%d:%d] [%d:%d] [%d:%d] [%d:%d] [%d:%d] [%d:%d] [%d:%d]\n",
              "main.c",
              8817,
              i,
              (unsigned __int8)v13,
              BYTE1(v13),
              BYTE2(v13),
              HIBYTE(v13),
              (unsigned __int8)v14,
              BYTE1(v14),
              BYTE2(v14),
              HIBYTE(v14),
              (unsigned __int8)v15,
              BYTE1(v15),
              BYTE2(v15),
              HIBYTE(v15),
              (unsigned __int8)v16,
              BYTE1(v16),
              BYTE2(v16),
              HIBYTE(v16));
          }

          fclose(v35);
        }

        if ( (unsigned int)log_level > 3 )
        {
          v34 = fopen(log_file, "a+");
          if ( v34 )
          {
            fprintf(
              v34,
              "%s:%d: chain[%d]: [%d:%d] [%d:%d] [%d:%d] [%d:%d] [%d:%d] [%d:%d] [%d:%d] [%d:%d]\n",
              "main.c",
              8836,
              i,
              (unsigned __int8)v13,
              BYTE1(v13),
              BYTE2(v13),
              HIBYTE(v13),
              (unsigned __int8)v14,
              BYTE1(v14),
              BYTE2(v14),
              HIBYTE(v14),
              (unsigned __int8)v15,
              BYTE1(v15),
              BYTE2(v15),
              HIBYTE(v15),
              (unsigned __int8)v16,
              BYTE1(v16),
              BYTE2(v16),
              HIBYTE(v16));
          }

          fclose(v34);
        }

        if ( (unsigned __int8)v13 == 44 && BYTE1(v13) == 101 )
        {
          for ( j = 1; j <= 7; ++j )
          {
            if ( *((unsigned __int8 *)&v13 + 2 * j) <= 83u && *((unsigned __int8 *)&v13 + 2 * j + 1) <= 113u )
            {
              disabled_cores_pos[16 * i + 2 * disabled_cores_num[i]] = *((_BYTE *)&v13 + 2 * j);
              disabled_cores_pos[16 * i + 1 + 2 * disabled_cores_num[i]] = *((_BYTE *)&v13 + 2 * j + 1);
              if ( (unsigned int)log_level > 3 )
              {
                v33 = fopen(log_file, "a+");
                if ( v33 )
                {
                  fprintf(
                    v33,
                    "%s:%d: Chain[%d] disabled chip[%d] core[%d] \n",
                    "main.c",
                    8849,
                    i,
                    *((unsigned __int8 *)&v13 + 2 * j),
                    *((unsigned __int8 *)&v13 + 2 * j + 1));
                }

                fclose(v33);
              }

              ++disabled_cores_num[i];
            }
          }
        }

        ChainPICMagicNumber = getChainPICMagicNumber(i);
        if ( ChainPICMagicNumber == 125 )
        {
          if ( dword_FB5E5C )
          {
            if ( (unsigned int)log_level > 3 )
            {
              v29 = fopen(log_file, "a+");
              if ( v29 )
              {
                fprintf(v29, "%s:%d: Start search freq on chain[%d]...\n", "main.c", 8917, i);
              }

              ChainPICMagicNumber = fclose(v29);
            }
          }
          else
          {
            system("cp /www/pages/cgi-bin/minerConfiguration2.cgi /www/pages/cgi-bin/minerConfiguration.cgi -f");
            ChainPICMagicNumber = system("sync");
            if ( (unsigned int)log_level > 3 )
            {
              v32 = fopen(log_file, "a+");
              if ( v32 )
              {
                fprintf(v32, "%s:%d: has freq in PIC, will disable freq setting.\n", "main.c", 8923);
              }

              ChainPICMagicNumber = fclose(v32);
            }

            for ( k = 0; k <= 83; ++k )
            {
              ChainPICMagicNumber = *((unsigned __int8 *)&chain_pic_buf + 128 * i + k + 2);
              last_success_freq[256 * i + k] = ChainPICMagicNumber;
            }

            testDone[i] = 1;
            search_over[i] = 1;
            if ( (unsigned int)log_level > 3 )
            {
              v31 = fopen(log_file, "a+");
              if ( v31 )
              {
                fprintf(v31, "%s:%d: chain[%d] has freq in PIC and will jump over...\n", "main.c", 8997, i);
              }

              ChainPICMagicNumber = fclose(v31);
            }

            if ( (unsigned int)log_level > 3 )
            {
              v30 = fopen(log_file, "a+");
              if ( v30 )
              {
                fprintf(v30, "%s:%d: Chain[%d] has core num in PIC\n", "main.c", 8999, i);
              }

              ChainPICMagicNumber = fclose(v30);
            }

            for ( j = 0; j <= 83; ++j )
            {
              chain_badcore_num[256 * i + j] = 0;
            }
          }
        }

        else if ( !dword_FB5E5C )
        {
          DefaultFreq = GetDefaultFreq();
          ChainPICMagicNumber = get_pll_index(DefaultFreq);
          v27 = ChainPICMagicNumber;
          if ( (unsigned int)log_level > 3 )
          {
            v26 = fopen(log_file, "a+");
            if ( v26 )
            {
              fprintf(
                v26,
                "%s:%d: chain[%d] has no freq in PIC! Will use default freq=%d and jump over...\n",
                "main.c",
                9068,
                i,
                DefaultFreq);
            }

            ChainPICMagicNumber = fclose(v26);
          }

          for ( k = 0; k <= 83; ++k )
          {
            last_success_freq[256 * i + k] = v27;
          }

          testDone[i] = 1;
          search_over[i] = 1;
          IsSomeBoardHasNoFreq = 1;
        }
      }
    }
  }

  for ( i = 0; i <= 15; ++i )
  {
    if ( *((_DWORD *)&cgpu + i + 640568) )
    {
      PICChainIndexOffset = getPICChainIndexOffset(i, &v7, &v6);
      if ( is_S9_Hydro(PICChainIndexOffset) )
      {
        pic_voltage = 5 * *((_BYTE *)&chain_pic_buf + 128 * v7 + 1);
      }
      else
      {
        pic_voltage = get_pic_voltage(i);
      }

      ChainPICMagicNumber = getVolValueFromPICvoltage(pic_voltage);
      v25 = ChainPICMagicNumber;
      if ( (unsigned int)log_level > 3 )
      {
        v24 = fopen(log_file, "a+");
        if ( v24 )
        {
          fprintf(v24, "%s:%d: get PIC voltage=%d on chain[%d], value=%d\n", "main.c", 9103, pic_voltage, i, v25);
        }

        ChainPICMagicNumber = fclose(v24);
      }
    }
  }

  j = 0;
  for ( i = 0; i <= 15; ++i )
  {
    if ( *((_DWORD *)&cgpu + i + 640568) )
    {
      if ( !testDone[i] )
      {
        if ( !chain_vol_value[i] )
        {
          getBoardTestVoltageAndFreq(0, &v4, &v5);
          chain_vol_value[i] = v4;
        }

        chain_vol_added[i] = 0;
        pic_voltage = getPICvoltageFromValue(chain_vol_value[i]);
        if ( (unsigned int)log_level > 3 )
        {
          v23 = fopen(log_file, "a+");
          if ( v23 )
          {
            fprintf(v23, "%s:%d: set voltage=%d search freq on chain[%d]\n", "main.c", 9188, chain_vol_value[i], i);
          }

          fclose(v23);
        }

        if ( (unsigned int)log_level > 3 )
        {
          v22 = fopen(log_file, "a+");
          if ( v22 )
          {
            fprintf(v22, "%s:%d: now set pic voltage=%d on chain[%d]\n", "main.c", 9189, pic_voltage, i);
          }

          fclose(v22);
        }

        set_pic_voltage();
        ++j;
      }
    }
  }

  if ( (unsigned __int8)is_S9_plus(ChainPICMagicNumber) != 1 )
  {
    for ( i = 0; i <= 15; ++i )
    {
      if ( *((_DWORD *)&cgpu + i + 640568) )
      {
        if ( !testDone[i] )
        {
          enable_pic_dac(i);
          if ( (unsigned int)log_level > 3 )
          {
            v21 = fopen(log_file, "a+");
            if ( v21 )
            {
              fprintf(v21, "%s:%d: enable_pic_dac on chain[%d]\n", "main.c", 9209, i);
            }

            fclose(v21);
          }
        }
      }
    }

    sleep(1u);
  }

  start_pic_heart = 1;
  send_pic_heart_once();
  result = set_reset_allhashboard(0);
  for ( i = 0; i <= 15; ++i )
  {
    if ( *((_DWORD *)&cgpu + i + 640568) )
    {
      result = get_temperature_offset_value(i, (int)&v8);
      if ( (unsigned int)log_level > 3 )
      {
        v20 = fopen(log_file, "a+");
        if ( v20 )
        {
          fprintf(
            v20,
            "%s:%d: chain[%d] temp offset record: %d,%d,%d,%d,%d,%d,%d,%d\n",
            "main.c",
            9269,
            i,
            (char)v8,
            SBYTE1(v8),
            SBYTE2(v8),
            SHIBYTE(v8),
            (char)v9,
            SBYTE1(v9),
            SBYTE2(v9),
            SHIBYTE(v9));
        }

        result = fclose(v20);
      }

      v39 = BYTE2(v9) & 0x1F;
      v3 = BYTE2(v9) & 0x1F;
      if ( v3 == 7 )
      {
        DEVICEADDR[i] = 10223616;
      }

      else if ( v3 == 9 || v3 == 6 )
      {
        DEVICEADDR[i] = 10092544;
      }
      else
      {
        DEVICEADDR[i] = 9961472;
      }

      if ( (unsigned int)log_level > 3 )
      {
        v19 = fopen(log_file, "a+");
        if ( v19 )
        {
          fprintf(v19, "%s:%d: chain[%d] temp chip I2C addr=0x%02x\n", "main.c", 9286, i, HIWORD(DEVICEADDR[i]));
        }

        result = fclose(v19);
      }

      if ( v39 == 3 || v39 == 4 || v39 == 5 || v39 == 6 || v39 == 7 )
      {
        temp_chip_no_middle[i] = 1;
        if ( (unsigned int)log_level > 3 )
        {
          v18 = fopen(log_file, "a+");
          if ( v18 )
          {
            fprintf(v18, "%s:%d: chain[%d] has no middle temp, use special fix mode.\n", "main.c", 9292, i);
          }

          result = fclose(v18);
        }
      }

      if ( (char)v8 <= 0 )
      {
        temp_chip_index[i] = 4;
        chip_temp_offset[i] = -123;
      }
      else
      {
        temp_chip_index[i] = (char)v8;
        chip_temp_offset[i] = BYTE1(v8);
      }
    }
  }

  return result;
}
