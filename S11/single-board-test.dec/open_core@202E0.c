int __fastcall open_core(char a1)
{
  int v1; // r0
  int dhash_acc_control; // r0
  int v3; // r0
  int v4; // r0
  int buffer_space; // r0
  int v6; // r0
  int v7; // r2
  void *v8; // r0
  int v9; // r0
  int v10; // r0
  int v11; // r0
  int v12; // r0
  unsigned int v15[25]; // [sp+20h] [bp+8h] BYREF
  unsigned int v16; // [sp+84h] [bp+6Ch] BYREF
  unsigned int v17; // [sp+88h] [bp+70h]
  unsigned __int8 v18; // [sp+8Ch] [bp+74h]
  _BYTE v19[52]; // [sp+90h] [bp+78h] BYREF
  _DWORD v20[13]; // [sp+C4h] [bp+ACh] BYREF
  _DWORD s[13]; // [sp+F8h] [bp+E0h] BYREF
  unsigned int v22; // [sp+12Ch] [bp+114h] BYREF
  unsigned int v23; // [sp+130h] [bp+118h]
  int v24; // [sp+134h] [bp+11Ch]
  unsigned int v25; // [sp+138h] [bp+120h] BYREF
  FILE *v26; // [sp+13Ch] [bp+124h]
  FILE *stream; // [sp+140h] [bp+128h]
  int v28; // [sp+144h] [bp+12Ch]
  int v29; // [sp+148h] [bp+130h]
  int v30; // [sp+14Ch] [bp+134h]
  int v31; // [sp+150h] [bp+138h]
  unsigned int v32; // [sp+154h] [bp+13Ch]
  int v33; // [sp+158h] [bp+140h]
  unsigned int v34; // [sp+15Ch] [bp+144h]
  int v35; // [sp+160h] [bp+148h]
  int v36; // [sp+164h] [bp+14Ch]
  unsigned int j; // [sp+168h] [bp+150h]
  unsigned int m; // [sp+16Ch] [bp+154h]
  unsigned int k; // [sp+170h] [bp+158h]
  int i; // [sp+174h] [bp+15Ch]
  _BYTE vars0[8]; // [sp+178h] [bp+160h] BYREF

  k = 0;
  v36 = 0;
  v35 = 0;
  v34 = 0;
  v33 = 0;
  v32 = 0;
  v25 = 0;
  v22 = 0;
  v23 = 0;
  v24 = 0;
  memset(s, 0, sizeof(s));
  memset(v20, 0, sizeof(v20));
  memset(v19, 0, sizeof(v19));
  v19[0] = -1;
  v16 = 0;
  v17 = 0;
  v18 = 0;
  v31 = dword_FB5E28;
  v30 = dword_FB5E2C;
  v29 = dword_FB5E30;
  v28 = dword_FB5E34;
  v1 = printf("\n--- %s\n", "open_core");
  dhash_acc_control = get_dhash_acc_control(v1);
  set_dhash_acc_control(dhash_acc_control & 0xFFFFFFDF);
  set_hash_counting_number(0);
  v32 = 114;
  if ( dword_163B950 )
  {
    BYTE2(v25) = byte_163B9A8 | 0x80;
    LOWORD(v25) = 134;
    HIBYTE(v25) = -128;
    HIBYTE(v25) = CRC5(&v25, 27u) & 0x1F | 0x80;
    if ( (unsigned int)log_level > 3 )
    {
      stream = fopen(log_file, "a+");
      if ( stream )
      {
        fprintf(
          stream,
          "%s:%d: %s: gateblk[0]=0x%x, gateblk[1]=0x%x, gateblk[2]=0x%x, gateblk[3]=0x%x\n",
          "driver-bitmain.c",
          3989,
          "open_core",
          (unsigned __int8)v25,
          BYTE1(v25),
          BYTE2(v25),
          HIBYTE(v25));
      }

      fclose(stream);
    }

    v22 = _byteswap_ulong(v25);
    memset(v19, 0, sizeof(v19));
    v19[51] = -1;
    v19[40] = -1;
    for ( i = 0; i <= 15; ++i )
    {
      if ( *((_DWORD *)&cgpu + i + 640568) == 1 && *(_BYTE *)(i + 27523756) != 1 )
      {
        v3 = set_BC_command_buffer(&v22);
        v35 = get_BC_write_command(v3);
        v34 = v35 & 0xFFF0FFFF | (i << 16) | 0x80800000;
        set_BC_write_command(v34);
        v4 = usleep(10000u);
        for ( j = 0; j < v32; ++j )
        {
          while ( 1 )
          {
            buffer_space = get_buffer_space(v4);
            v33 = buffer_space;
            if ( (buffer_space & (1 << i)) != 0 )
            {
              break;
            }

            v4 = usleep(1000u);
          }

          if ( j )
          {
            v19[0] = 1;
          }
          else
          {
            v19[0] = 17;
          }

          v19[1] = i | 0x80;
          if ( !j )
          {
            v35 = get_BC_write_command(buffer_space) & 0xFFBFFFFF;
            buffer_space = set_BC_write_command(v35);
          }

          if ( v32 - 1 == j )
          {
            if ( a1 )
            {
              v6 = get_BC_write_command(buffer_space);
              v35 = v6 & (((i & 0xF) << 16) | 0xC00000);
              set_BC_write_command(v35);
            }
          }

          memset(s, 0, 13u);
          for ( k = 0; k <= 12; ++k )
          {
            *(_DWORD *)&vars0[4 * k - 128] = ((unsigned __int8)vars0[4 * k - 230] << 8)
                                           | ((unsigned __int8)vars0[4 * k - 232] << 24)
                                           | ((unsigned __int8)vars0[4 * k - 231] << 16)
                                           | (unsigned __int8)vars0[4 * k - 229];
            if ( k == 9 )
            {
              v7 = v36++;
              s[9] = v7;
            }
          }

          v4 = set_TW_write_command(s);
        }
      }
    }
  }
  else
  {
    strcpy((char *)&v16, "X\t");
    HIBYTE(v16) = MISC_CONTROL;
    LOWORD(v17) = 8256;
    BYTE2(v17) = byte_163B9A8 & 0x1F | 0x80;
    HIBYTE(v17) = -128;
    v18 = CRC5(&v16, 64u);
    v22 = _byteswap_ulong(v16);
    v23 = _byteswap_ulong(v17);
    v24 = v18 << 24;
    printf("%s: gateblk: cmd_buf[0] = 0x%x, cmd_buf[1] = 0x%x, cmd_buf[2] = 0x%x\n", "open_core", v22, v23, v24);
    memset(v20, 0, 13u);
    v8 = memset(v15, 170, 52u);
    v15[0] = 32769;
    v15[1] = 0;
    for ( i = 0; i <= 15; ++i )
    {
      if ( *((_DWORD *)&cgpu + i + 640568) == 1 && *(_BYTE *)(i + 27523756) != 1 )
      {
        v9 = get_BC_write_command(v8);
        v35 = v9 & 0xFFB0FFFF | (i << 16) & 0xFFBFFFFF | 0x800000;
        set_BC_write_command(v35);
        usleep(10000u);
        v10 = set_BC_command_buffer(&v22);
        v11 = get_BC_write_command(v10);
        v34 = v11 & 0xFFF0FFFF | (i << 16) | 0x80800000;
        v35 = v11 & 0xFFBFFFFF;
        set_BC_write_command(v34);
        v8 = (void *)usleep(10000u);
        for ( j = 0; j < v32; ++j )
        {
          while ( 1 )
          {
            v33 = get_buffer_space(v8);
            if ( (v33 & (1 << i)) != 0 )
            {
              break;
            }

            v8 = (void *)usleep(1000u);
          }

          if ( j )
          {
            LOBYTE(v15[0]) = 1;
          }
          else
          {
            LOBYTE(v15[0]) = 17;
          }

          BYTE1(v15[0]) = i | 0x80;
          v20[0] = _byteswap_ulong(v15[0]);
          v20[1] = v15[1];
          for ( k = 2; k <= 4; ++k )
          {
            *(_DWORD *)&vars0[4 * k - 180] = HIBYTE(v15[k])
                                           | (LOBYTE(v15[k]) << 24)
                                           | (BYTE1(v15[k]) << 16)
                                           | (BYTE2(v15[k]) << 8);
          }

          for ( k = 5; k <= 12; ++k )
          {
            *(_DWORD *)&vars0[4 * k - 180] = 0;
          }

          v8 = (void *)set_TW_write_command_vil(v20);
          if ( disabled_cores_num[i] <= 0 && v32 - 1 == j )
          {
            if ( a1 )
            {
              v35 = get_BC_write_command(v8) | 0x400000;
              v8 = (void *)set_BC_write_command(v35);
            }
          }
        }

        if ( disabled_cores_num[i] > 0 )
        {
          for ( m = 0; disabled_cores_num[i] > m; ++m )
          {
            usleep(1150000u);
            LOWORD(v16) = 2376;
            BYTE2(v16) = 2 * disabled_cores_pos[16 * i + 2 * m];
            HIBYTE(v16) = MISC_CONTROL;
            v17 = -2139086784;
            v18 = CRC5(&v16, 64u);
            v22 = _byteswap_ulong(v16);
            v23 = _byteswap_ulong(v17);
            v24 = v18 << 24;
            memset(v20, 0, 13u);
            memset(v15, 170, 52u);
            LOBYTE(v15[0]) = 1;
            *(_WORD *)((char *)v15 + 1) = (unsigned __int8)i | 0x80;
            HIBYTE(v15[0]) = 0;
            v15[1] = 0;
            v12 = set_BC_command_buffer(&v22);
            v35 = get_BC_write_command(v12);
            v34 = v35 & 0xFFF0FFFF | (i << 16) | 0x80800000;
            set_BC_write_command(v34);
            v8 = (void *)usleep(10000u);
            for ( j = 0; j < v32; ++j )
            {
              if ( disabled_cores_pos[16 * i + 1 + 2 * m] == j )
              {
                if ( (unsigned int)log_level > 3 )
                {
                  v26 = fopen(log_file, "a+");
                  if ( v26 )
                  {
                    fprintf(
                      v26,
                      "%s:%d: Chain[%d]: close chip[%d] core[%d]\n",
                      "driver-bitmain.c",
                      4397,
                      i,
                      disabled_cores_pos[16 * i + 2 * m],
                      disabled_cores_pos[16 * i + 1 + 2 * m]);
                  }

                  v8 = (void *)fclose(v26);
                }

                for ( k = 0; k <= 11; ++k )
                {
                  *((_BYTE *)&v15[2] + k) = 0;
                }
              }
              else
              {
                for ( k = 0; k <= 11; ++k )
                {
                  *((_BYTE *)&v15[2] + k) = -1;
                }
              }

              while ( 1 )
              {
                v33 = get_buffer_space(v8);
                if ( (v33 & (1 << i)) != 0 )
                {
                  break;
                }

                v8 = (void *)usleep(1000u);
              }

              if ( j )
              {
                LOBYTE(v15[0]) = 1;
              }
              else
              {
                LOBYTE(v15[0]) = 17;
              }

              BYTE1(v15[0]) = i | 0x80;
              v20[0] = _byteswap_ulong(v15[0]);
              v20[1] = v15[1];
              for ( k = 2; k <= 4; ++k )
              {
                *(_DWORD *)&vars0[4 * k - 180] = HIBYTE(v15[k])
                                               | (LOBYTE(v15[k]) << 24)
                                               | (BYTE1(v15[k]) << 16)
                                               | (BYTE2(v15[k]) << 8);
              }

              for ( k = 5; k <= 12; ++k )
              {
                *(_DWORD *)&vars0[4 * k - 180] = 0;
              }

              v8 = (void *)set_TW_write_command_vil(v20);
            }
          }

          v35 = get_BC_write_command(v8) | 0x400000;
          v8 = (void *)set_BC_write_command(v35);
        }
      }
    }
  }

  return printf("--- %s end\n", "open_core");
}
