int __fastcall read_asic_register(int a1, int a2, int a3, int a4)
{
  int v7; // r4
  int v8; // r0
  int v9; // r0
  int v10; // r0
  int v12; // r4
  int v13; // r0
  int v14; // r0
  int v15; // r4
  FILE *v16; // r4
  int hash_on_plug; // r0
  unsigned int v18; // [sp+1Ch] [bp-818h] BYREF
  unsigned __int8 v19; // [sp+20h] [bp-814h]
  unsigned int v20; // [sp+24h] [bp-810h] BYREF
  int v21; // [sp+28h] [bp-80Ch]
  int v22; // [sp+2Ch] [bp-808h]
  char s[2052]; // [sp+30h] [bp-804h] BYREF

  v18 = 0;
  v19 = 0;
  v20 = 0;
  v21 = 0;
  v22 = 0;
  if ( opt_multi_version )
  {
    if ( a2 )
    {
      v12 = 84;
      LOBYTE(v18) = 84;
    }
    else
    {
      v12 = 68;
      LOBYTE(v18) = 68;
    }

    BYTE1(v18) = 5;
    BYTE2(v18) = a3;
    HIBYTE(v18) = a4;
    v13 = CRC5(&v18, 32u);
    v19 = v13;
    if ( opt_debug )
    {
      if ( use_syslog || opt_log_output || opt_log_level > 6 )
      {
        snprintf(
          s,
          2048u,
          "%s:VIL buf[0]=0x%x, buf[1]=0x%x, buf[2]=0x%x, buf[3]=0x%x, buf[4]=0x%x",
          "read_asic_register",
          v12,
          5,
          a3,
          a4,
          v13);
        applog(7, s, 0);
        v13 = v19;
      }
    }

    v14 = v13 << 24;
    v15 = 3001;
    v21 = v14;
    v20 = bswap32(v18);
    while ( get_BC_write_command(v14) < 0 )
    {
      v14 = cgsleep_ms(1);
      if ( !--v15 )
      {
        if ( (unsigned int)log_level > 3 )
        {
          v16 = fopen(log_file, "a+");
          if ( v16 )
          {
            hash_on_plug = get_hash_on_plug();
            fprintf(
              v16,
              "%s:%d:%s: Error: clement debug: wait BC ready timeout, PLUG ON=0x%08x..\n",
              "driver-btm-c5.c",
              5329,
              "read_asic_register",
              hash_on_plug);
          }

          fclose(v16);
        }

        break;
      }
    }
  }
  else
  {
    BYTE1(v18) = a3;
    BYTE2(v18) = a4;
    v7 = 4;
    LOBYTE(v18) = 4;
    if ( a2 )
    {
      v7 = 132;
      LOBYTE(v18) = -124;
    }

    v8 = CRC5(&v18, 27u);
    HIBYTE(v18) = v8;
    if ( opt_debug )
    {
      if ( use_syslog || opt_log_output || opt_log_level > 6 )
      {
        snprintf(
          s,
          2048u,
          "%s: buf[0]=0x%x, buf[1]=0x%x, buf[2]=0x%x, buf[3]=0x%x\n",
          "read_asic_register",
          v7,
          a3,
          a4,
          v8);
        applog(7, s, 0);
      }
    }

    v20 = bswap32(v18);
  }

  v9 = set_BC_command_buffer(&v20);
  v10 = get_BC_write_command(v9);
  return set_BC_write_command(v10 & 0xFFF0FFFF | (a1 << 16) | 0x80800000);
}
