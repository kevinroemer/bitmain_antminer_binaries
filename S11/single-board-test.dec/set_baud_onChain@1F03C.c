int __fastcall set_baud_onChain(int a1, unsigned __int8 a2)
{
  int result; // r0
  int v3; // r0
  int v4; // r0
  int v5; // r0
  unsigned int v8; // [sp+24h] [bp+Ch] BYREF
  unsigned int v9; // [sp+28h] [bp+10h]
  int v10; // [sp+2Ch] [bp+14h]
  unsigned int v11; // [sp+30h] [bp+18h] BYREF
  unsigned int v12; // [sp+34h] [bp+1Ch]
  unsigned __int8 v13; // [sp+38h] [bp+20h]
  FILE *stream; // [sp+3Ch] [bp+24h]
  unsigned int v15; // [sp+40h] [bp+28h]
  int v16; // [sp+44h] [bp+2Ch]
  FILE *v17; // [sp+48h] [bp+30h]
  int v18; // [sp+4Ch] [bp+34h]

  v11 = 0;
  v12 = 0;
  v13 = 0;
  v8 = 0;
  v9 = 0;
  v10 = 0;
  result = printf("\n--- %s\n", "set_baud_onChain");
  if ( a2 == (unsigned __int8)byte_163B9A8 )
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
          3164,
          "set_baud_onChain",
          a2);
      }

      return fclose(stream);
    }
  }
  else
  {
    v18 = a1;
    if ( *((_DWORD *)&cgpu + a1 + 640568) == 1 && *(_BYTE *)(v18 + 27523756) != 1 )
    {
      if ( dword_163B950 )
      {
        BYTE2(v11) = a2 & 0x1F;
        LOWORD(v11) = 4230;
        HIBYTE(v11) = CRC5(&v11, 27u);
        if ( (unsigned int)log_level > 3 )
        {
          v17 = fopen(log_file, "a+");
          if ( v17 )
          {
            fprintf(
              v17,
              "%s:%d: %s: buf[0]=0x%x, buf[1]=0x%x, buf[2]=0x%x, buf[3]=0x%x\n",
              "driver-bitmain.c",
              3184,
              "set_baud_onChain",
              (unsigned __int8)v11,
              BYTE1(v11),
              BYTE2(v11),
              HIBYTE(v11));
          }

          fclose(v17);
        }

        v8 = _byteswap_ulong(v11);
        v3 = set_BC_command_buffer(&v8);
        v16 = get_BC_write_command(v3);
        v15 = v16 & 0xFFF0FFFF | (v18 << 16) | 0x80800000;
        set_BC_write_command(v15);
      }
      else
      {
        strcpy((char *)&v11, "X\t");
        HIBYTE(v11) = MISC_CONTROL;
        LOWORD(v12) = 8256;
        HIWORD(v12) = a2 & 0x1F;
        v13 = CRC5(&v11, 64u);
        v8 = _byteswap_ulong(v11);
        v9 = _byteswap_ulong(v12);
        v10 = v13 << 24;
        printf("%s: cmd_buf[0]=0x%x, cmd_buf[1]=0x%x, cmd_buf[2]=0x%x\n", "set_baud_onChain", v8, v9, v10);
        v4 = set_BC_command_buffer(&v8);
        v16 = get_BC_write_command(v4);
        v15 = v16 & 0xFFF0FFFF | (v18 << 16) | 0x80800000;
        set_BC_write_command(v15);
      }
    }

    v5 = usleep(50000u);
    v16 = get_BC_write_command(v5);
    v15 = a2 & 0x1F | v16 & 0xFFFFFFE0;
    set_BC_write_command(v15);
    byte_163B9A8 = a2;
    return printf("%s: system baudrate is: 0x%x\n", "set_baud_onChain", a2);
  }

  return result;
}
