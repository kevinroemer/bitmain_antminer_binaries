int __fastcall set_baud_with_addr(char a1, int a2, char a3, int a4, int a5, int a6, int a7)
{
  int v8; // r4
  int v9; // r0
  int v10; // r0
  int v11; // r0
  char v13; // r0
  int v14; // r0
  int v15; // r4
  unsigned int v16; // [sp+10h] [bp-818h] BYREF
  unsigned int v17; // [sp+14h] [bp-814h]
  char v18; // [sp+18h] [bp-810h]
  unsigned int v19; // [sp+1Ch] [bp-80Ch] BYREF
  unsigned int v20; // [sp+20h] [bp-808h]
  int v21; // [sp+24h] [bp-804h]
  char s[2048]; // [sp+28h] [bp-800h] BYREF

  v16 = 0;
  v17 = 0;
  v18 = 0;
  v19 = 0;
  v20 = 0;
  v21 = 0;
  if ( opt_multi_version )
  {
    if ( a2 )
    {
      LOBYTE(v16) = 88;
    }
    else
    {
      LOBYTE(v16) = 72;
    }

    LOBYTE(v17) = 64;
    BYTE2(v16) = a3;
    BYTE1(v16) = 9;
    HIBYTE(v16) = 28;
    if ( a7 )
    {
      BYTE1(v17) = 32;
    }
    else
    {
      BYTE1(v17) = 33;
    }

    v13 = a1 & 0x1F;
    if ( a5 )
    {
      v13 |= 64u;
      HIBYTE(v17) = -32;
      BYTE2(v17) = v13;
    }
    else
    {
      BYTE2(v17) = v13;
      HIBYTE(v17) = -128;
    }

    if ( a6 )
    {
      BYTE2(v17) = v13 | 0x80;
    }

    v18 = 0;
    v14 = CRC5(&v16, 64u);
    v18 = v14;
    v21 = v14 << 24;
    v19 = bswap32(v16);
    v20 = bswap32(v17);
    while ( 1 )
    {
      v15 = get_BC_write_command(v14);
      if ( v15 >= 0 )
      {
        break;
      }

      v14 = cgsleep_ms(1);
    }

    set_BC_command_buffer(&v19);
    return set_BC_write_command((a4 << 16) | 0x80800000 | v15 & 0xFFF0FFFF);
  }
  else
  {
    v8 = a1 & 0x1F;
    LOWORD(v16) = 4230;
    BYTE2(v16) = a1 & 0x1F;
    v9 = CRC5(&v16, 27u);
    HIBYTE(v16) = v9;
    if ( opt_debug )
    {
      if ( use_syslog || opt_log_output || opt_log_level > 6 )
      {
        snprintf(
          s,
          2048u,
          "%s: buf[0]=0x%x, buf[1]=0x%x, buf[2]=0x%x, buf[3]=0x%x\n",
          "set_baud_with_addr",
          134,
          16,
          v8,
          v9);
        applog(7, s, 0);
      }
    }

    v19 = bswap32(v16);
    v10 = set_BC_command_buffer(&v19);
    v11 = get_BC_write_command(v10);
    return set_BC_write_command(v11 & 0xFFF0FFFF | (a4 << 16) | 0x80800000);
  }
}
