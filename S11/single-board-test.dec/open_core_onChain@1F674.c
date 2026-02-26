int __fastcall open_core_onChain(int a1, unsigned int a2, unsigned int a3, char a4)
{
  int v4; // r0
  int dhash_acc_control; // r0
  int v6; // r0
  int v7; // r0
  int buffer_space; // r0
  int v9; // r0
  int v10; // r2
  void *v11; // r0
  int v12; // r0
  int v13; // r0
  int v14; // r0
  int v15; // r0
  int v16; // r0
  unsigned int v22[25]; // [sp+28h] [bp+10h] BYREF
  unsigned int v23; // [sp+8Ch] [bp+74h] BYREF
  unsigned int v24; // [sp+90h] [bp+78h]
  unsigned __int8 v25; // [sp+94h] [bp+7Ch]
  _BYTE v26[52]; // [sp+98h] [bp+80h] BYREF
  _DWORD v27[13]; // [sp+CCh] [bp+B4h] BYREF
  _DWORD s[13]; // [sp+100h] [bp+E8h] BYREF
  unsigned int v29; // [sp+134h] [bp+11Ch] BYREF
  unsigned int v30; // [sp+138h] [bp+120h]
  int v31; // [sp+13Ch] [bp+124h]
  unsigned int v32; // [sp+140h] [bp+128h] BYREF
  FILE *v33; // [sp+144h] [bp+12Ch]
  int v34; // [sp+148h] [bp+130h]
  FILE *stream; // [sp+14Ch] [bp+134h]
  int v36; // [sp+150h] [bp+138h]
  int v37; // [sp+154h] [bp+13Ch]
  int v38; // [sp+158h] [bp+140h]
  int v39; // [sp+15Ch] [bp+144h]
  unsigned int v40; // [sp+160h] [bp+148h]
  int v41; // [sp+164h] [bp+14Ch]
  unsigned int v42; // [sp+168h] [bp+150h]
  int v43; // [sp+16Ch] [bp+154h]
  int v44; // [sp+170h] [bp+158h]
  unsigned int i; // [sp+174h] [bp+15Ch]
  unsigned int k; // [sp+178h] [bp+160h]
  unsigned int j; // [sp+17Ch] [bp+164h]
  _BYTE v48[4]; // [sp+180h] [bp+168h] BYREF

  j = 0;
  v44 = 0;
  v43 = 0;
  v42 = 0;
  v41 = 0;
  v40 = 0;
  v32 = 0;
  v29 = 0;
  v30 = 0;
  v31 = 0;
  memset(s, 0, sizeof(s));
  memset(v27, 0, sizeof(v27));
  memset(v26, 0, sizeof(v26));
  v26[0] = -1;
  v23 = 0;
  v24 = 0;
  v25 = 0;
  v39 = dword_FB5E28;
  v38 = dword_FB5E2C;
  v37 = dword_FB5E30;
  v36 = dword_FB5E34;
  v4 = printf("\n--- %s\n", "open_core_onChain");
  dhash_acc_control = get_dhash_acc_control(v4);
  set_dhash_acc_control(dhash_acc_control & 0xFFFFFFDF);
  set_hash_counting_number(0);
  v40 = a2;
  if ( dword_163B950 )
  {
    BYTE2(v32) = byte_163B9A8 | 0x80;
    LOWORD(v32) = 134;
    HIBYTE(v32) = -128;
    HIBYTE(v32) = CRC5(&v32, 27u) & 0x1F | 0x80;
    if ( (unsigned int)log_level > 3 )
    {
      stream = fopen(log_file, "a+");
      if ( stream )
      {
        fprintf(
          stream,
          "%s:%d: %s: gateblk[0]=0x%x, gateblk[1]=0x%x, gateblk[2]=0x%x, gateblk[3]=0x%x\n",
          "driver-bitmain.c",
          3359,
          "open_core_onChain",
          (unsigned __int8)v32,
          BYTE1(v32),
          BYTE2(v32),
          HIBYTE(v32));
      }

      fclose(stream);
    }

    v29 = _byteswap_ulong(v32);
    memset(v26, 0, sizeof(v26));
    v26[51] = -1;
    v26[40] = -1;
    v34 = a1;
    if ( *((_DWORD *)&cgpu + a1 + 640568) == 1 && *(_BYTE *)(v34 + 27523756) != 1 )
    {
      v6 = set_BC_command_buffer(&v29);
      v43 = get_BC_write_command(v6);
      v42 = v43 & 0xFFF0FFFF | (v34 << 16) | 0x80800000;
      set_BC_write_command(v42);
      v7 = usleep(10000u);
      for ( i = 0; i < v40; ++i )
      {
        while ( 1 )
        {
          buffer_space = get_buffer_space(v7);
          v41 = buffer_space;
          if ( (buffer_space & (1 << v34)) != 0 )
          {
            break;
          }

          v7 = usleep(1000u);
        }

        if ( i )
        {
          v26[0] = 1;
        }
        else
        {
          v26[0] = 17;
        }

        v26[1] = v34 | 0x80;
        if ( !i )
        {
          v43 = get_BC_write_command(buffer_space) & 0xFFBFFFFF;
          buffer_space = set_BC_write_command(v43);
        }

        if ( v40 - 1 == i )
        {
          if ( a4 )
          {
            v9 = get_BC_write_command(buffer_space);
            v43 = v9 & (((v34 & 0xF) << 16) | 0xC00000);
            set_BC_write_command(v43);
          }
        }

        memset(s, 0, 13u);
        for ( j = 0; j <= 12; ++j )
        {
          *(_DWORD *)&v48[4 * j - 128] = ((unsigned __int8)v48[4 * j - 230] << 8)
                                       | ((unsigned __int8)v48[4 * j - 232] << 24)
                                       | ((unsigned __int8)v48[4 * j - 231] << 16)
                                       | (unsigned __int8)v48[4 * j - 229];
          if ( j == 9 )
          {
            v10 = v44++;
            s[9] = v10;
          }
        }

        v7 = set_TW_write_command(s);
      }
    }
  }
  else
  {
    strcpy((char *)&v23, "X\t");
    HIBYTE(v23) = MISC_CONTROL;
    LOWORD(v24) = 8256;
    BYTE2(v24) = byte_163B9A8 & 0x1F | 0x80;
    HIBYTE(v24) = -128;
    v25 = CRC5(&v23, 64u);
    v29 = _byteswap_ulong(v23);
    v30 = _byteswap_ulong(v24);
    v31 = v25 << 24;
    printf("%s: gateblk: cmd_buf[0] = 0x%x, cmd_buf[1] = 0x%x, cmd_buf[2] = 0x%x\n", "open_core_onChain", v29, v30, v31);
    memset(v27, 0, 13u);
    v11 = memset(v22, 255, 52u);
    v22[0] = 32769;
    v22[1] = 0;
    v34 = a1;
    if ( *((_DWORD *)&cgpu + a1 + 640568) == 1 && *(_BYTE *)(v34 + 27523756) != 1 )
    {
      v12 = get_BC_write_command(v11);
      v43 = v12 & 0xFFB0FFFF | (v34 << 16) & 0xFFBFFFFF | 0x800000;
      set_BC_write_command(v43);
      usleep(10000u);
      v13 = set_BC_command_buffer(&v29);
      v14 = get_BC_write_command(v13);
      v42 = v14 & 0xFFF0FFFF | (v34 << 16) | 0x80800000;
      v43 = v14 & 0xFFBFFFFF;
      set_BC_write_command(v42);
      v15 = usleep(10000u);
      for ( i = 0; i < v40; ++i )
      {
        if ( i < a3 )
        {
          LOBYTE(v22[2]) = -1;
          HIBYTE(v22[4]) = -1;
        }
        else
        {
          LOBYTE(v22[2]) = 0;
          HIBYTE(v22[4]) = 0;
        }

        while ( 1 )
        {
          v41 = ((int (*)(void))get_buffer_space)();
          if ( (v41 & (1 << v34)) != 0 )
          {
            break;
          }

          usleep(1000u);
        }

        if ( i )
        {
          LOBYTE(v22[0]) = 1;
        }
        else
        {
          LOBYTE(v22[0]) = 17;
        }

        BYTE1(v22[0]) = v34 | 0x80;
        v27[0] = _byteswap_ulong(v22[0]);
        v27[1] = v22[1];
        for ( j = 2; j <= 4; ++j )
        {
          *(_DWORD *)&v48[4 * j - 180] = HIBYTE(v22[j])
                                       | (LOBYTE(v22[j]) << 24)
                                       | (BYTE1(v22[j]) << 16)
                                       | (BYTE2(v22[j]) << 8);
        }

        for ( j = 5; j <= 12; ++j )
        {
          *(_DWORD *)&v48[4 * j - 180] = 0;
        }

        v15 = set_TW_write_command_vil(v27);
        if ( disabled_cores_num[v34] <= 0 && v40 - 1 == i )
        {
          if ( a4 )
          {
            v43 = get_BC_write_command(v15) | 0x400000;
            v15 = set_BC_write_command(v43);
          }
        }
      }

      if ( disabled_cores_num[v34] > 0 )
      {
        for ( k = 0; disabled_cores_num[v34] > k; ++k )
        {
          usleep(1150000u);
          LOWORD(v23) = 2376;
          BYTE2(v23) = 2 * disabled_cores_pos[16 * v34 + 2 * k];
          HIBYTE(v23) = MISC_CONTROL;
          v24 = -2139086784;
          v25 = CRC5(&v23, 64u);
          v29 = _byteswap_ulong(v23);
          v30 = _byteswap_ulong(v24);
          v31 = v25 << 24;
          memset(v27, 0, 13u);
          memset(v22, 170, 52u);
          LOBYTE(v22[0]) = 1;
          *(_WORD *)((char *)v22 + 1) = (unsigned __int8)v34 | 0x80;
          HIBYTE(v22[0]) = 0;
          v22[1] = 0;
          v16 = set_BC_command_buffer(&v29);
          v43 = get_BC_write_command(v16);
          v42 = v43 & 0xFFF0FFFF | (v34 << 16) | 0x80800000;
          set_BC_write_command(v42);
          v15 = usleep(10000u);
          for ( i = 0; i < v40; ++i )
          {
            if ( disabled_cores_pos[16 * v34 + 1 + 2 * k] == i )
            {
              if ( (unsigned int)log_level > 3 )
              {
                v33 = fopen(log_file, "a+");
                if ( v33 )
                {
                  fprintf(
                    v33,
                    "%s:%d: Chain[%d]: close chip[%d] core[%d]\n",
                    "driver-bitmain.c",
                    3703,
                    v34,
                    disabled_cores_pos[16 * v34 + 2 * k],
                    disabled_cores_pos[16 * v34 + 1 + 2 * k]);
                }

                v15 = fclose(v33);
              }

              for ( j = 0; j <= 11; ++j )
              {
                *((_BYTE *)&v22[2] + j) = 0;
              }
            }
            else
            {
              for ( j = 0; j <= 11; ++j )
              {
                *((_BYTE *)&v22[2] + j) = -1;
              }
            }

            while ( 1 )
            {
              v41 = get_buffer_space(v15);
              if ( (v41 & (1 << v34)) != 0 )
              {
                break;
              }

              v15 = usleep(1000u);
            }

            if ( i )
            {
              LOBYTE(v22[0]) = 1;
            }
            else
            {
              LOBYTE(v22[0]) = 17;
            }

            BYTE1(v22[0]) = v34 | 0x80;
            v27[0] = _byteswap_ulong(v22[0]);
            v27[1] = v22[1];
            for ( j = 2; j <= 4; ++j )
            {
              *(_DWORD *)&v48[4 * j - 180] = HIBYTE(v22[j])
                                           | (LOBYTE(v22[j]) << 24)
                                           | (BYTE1(v22[j]) << 16)
                                           | (BYTE2(v22[j]) << 8);
            }

            for ( j = 5; j <= 12; ++j )
            {
              *(_DWORD *)&v48[4 * j - 180] = 0;
            }

            v15 = set_TW_write_command_vil(v27);
          }
        }

        v43 = get_BC_write_command(v15) | 0x400000;
        set_BC_write_command(v43);
      }
    }
  }

  return printf("--- %s end\n", "open_core_onChain");
}
