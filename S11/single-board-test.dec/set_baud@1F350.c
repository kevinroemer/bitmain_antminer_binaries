int __fastcall set_baud(unsigned __int8 a1)
{
  int result; // r0
  int v2; // r0
  int v3; // r0
  int v4; // r0
  unsigned int v6; // [sp+24h] [bp+Ch] BYREF
  unsigned int v7; // [sp+28h] [bp+10h]
  int v8; // [sp+2Ch] [bp+14h]
  unsigned int v9; // [sp+30h] [bp+18h] BYREF
  unsigned int v10; // [sp+34h] [bp+1Ch]
  unsigned __int8 v11; // [sp+38h] [bp+20h]
  FILE *stream; // [sp+3Ch] [bp+24h]
  unsigned int v13; // [sp+40h] [bp+28h]
  int v14; // [sp+44h] [bp+2Ch]
  FILE *v15; // [sp+48h] [bp+30h]
  int i; // [sp+4Ch] [bp+34h]

  v9 = 0;
  v10 = 0;
  v11 = 0;
  v6 = 0;
  v7 = 0;
  v8 = 0;
  result = printf("\n--- %s\n", "set_baud");
  if ( a1 == (unsigned __int8)byte_163B9A8 )
  {
    if ( (unsigned int)log_level > 3 )
    {
      stream = fopen(log_file, "a+");
      if ( stream )
      {
        fprintf(
          stream,
          "%s:%d: %s: the setting bauddiv(%d) is the same as before\n",
          "driver-bitmain.c",
          3251,
          "set_baud",
          a1);
      }

      return fclose(stream);
    }
  }
  else
  {
    for ( i = 0; i <= 15; ++i )
    {
      if ( *((_DWORD *)&cgpu + i + 640568) == 1 && *(_BYTE *)(i + 27523756) != 1 )
      {
        if ( dword_163B950 )
        {
          BYTE2(v9) = a1 & 0x1F;
          LOWORD(v9) = 4230;
          HIBYTE(v9) = CRC5(&v9, 27u);
          if ( (unsigned int)log_level > 3 )
          {
            v15 = fopen(log_file, "a+");
            if ( v15 )
            {
              fprintf(
                v15,
                "%s:%d: %s: buf[0]=0x%x, buf[1]=0x%x, buf[2]=0x%x, buf[3]=0x%x\n",
                "driver-bitmain.c",
                3271,
                "set_baud",
                (unsigned __int8)v9,
                BYTE1(v9),
                BYTE2(v9),
                HIBYTE(v9));
            }

            fclose(v15);
          }

          v6 = _byteswap_ulong(v9);
          v2 = set_BC_command_buffer(&v6);
          v14 = get_BC_write_command(v2);
          v13 = v14 & 0xFFF0FFFF | (i << 16) | 0x80800000;
          set_BC_write_command(v13);
        }
        else
        {
          strcpy((char *)&v9, "X\t");
          HIBYTE(v9) = MISC_CONTROL;
          LOWORD(v10) = 8256;
          HIWORD(v10) = a1 & 0x1F;
          v11 = CRC5(&v9, 64u);
          v6 = _byteswap_ulong(v9);
          v7 = _byteswap_ulong(v10);
          v8 = v11 << 24;
          printf("%s: cmd_buf[0]=0x%x, cmd_buf[1]=0x%x, cmd_buf[2]=0x%x\n", "set_baud", v6, v7, v8);
          v3 = set_BC_command_buffer(&v6);
          v14 = get_BC_write_command(v3);
          v13 = v14 & 0xFFF0FFFF | (i << 16) | 0x80800000;
          set_BC_write_command(v13);
        }
      }
    }

    v4 = usleep(50000u);
    v14 = get_BC_write_command(v4);
    v13 = a1 & 0x3F | v14 & 0xFFFFFFC0;
    set_BC_write_command(v13);
    byte_163B9A8 = a1;
    return printf("%s: system baudrate is: 0x%x\n", "set_baud", a1);
  }

  return result;
}
