void __cdecl read_asic_register(
        unsigned __int8 chain,
        unsigned __int8 mode,
        unsigned __int8 chip_addr,
        unsigned __int8 reg_addr)
{
  int hash_on_plug; // r0
  unsigned int cmd_buf[3]; // [sp+24h] [bp+Ch] BYREF
  unsigned __int8 buf[5]; // [sp+30h] [bp+18h] BYREF
  FILE *pFile; // [sp+38h] [bp+20h]
  unsigned int value; // [sp+3Ch] [bp+24h]
  FILE *pFile_1; // [sp+40h] [bp+28h]
  unsigned int ret; // [sp+44h] [bp+2Ch]
  FILE *pFile_0; // [sp+48h] [bp+30h]
  int wait_count; // [sp+4Ch] [bp+34h]

  memset(buf, 0, sizeof(buf));
  memset(cmd_buf, 0, sizeof(cmd_buf));
  wait_count = 0;
  if ( opt_multi_version )
  {
    buf[0] = 66;
    if ( mode )
    {
      buf[0] |= 16u;
    }

    buf[1] = 5;
    buf[2] = chip_addr;
    buf[3] = reg_addr;
    buf[4] = CRC5(buf, 32u);
    if ( log_level > 4 )
    {
      print_crt_time_to_file(log_file, 4u);
      pFile_0 = fopen(log_file, "a+");
      if ( pFile_0 )
      {
        fprintf(
          pFile_0,
          "%s:%d:%s: VIL buf[0]=0x%x, buf[1]=0x%x, buf[2]=0x%x, buf[3]=0x%x, buf[4]=0x%x\n",
          "asic.c",
          982,
          "read_asic_register",
          buf[0],
          buf[1],
          buf[2],
          buf[3],
          buf[4]);
      }

      fclose(pFile_0);
    }

    cmd_buf[0] = _byteswap_ulong(*(unsigned int *)buf);
    cmd_buf[1] = buf[4] << 24;
    while ( 1 )
    {
      ret = get_BC_write_command();
      if ( (ret & 2147483648) == 0 )
      {
        break;
      }

      cgsleep_ms(1);
      if ( ++wait_count > 3000 )
      {
        if ( log_level > 3 )
        {
          print_crt_time_to_file(log_file, 3u);
          pFile_1 = fopen(log_file, "a+");
          if ( pFile_1 )
          {
            hash_on_plug = get_hash_on_plug();
            fprintf(
              pFile_1,
              "%s:%d:%s: Error: clement debug: wait BC ready timeout, PLUG ON=0x%08x..\n",
              "asic.c",
              997,
              "read_asic_register",
              hash_on_plug);
          }

          fclose(pFile_1);
        }

        break;
      }
    }

    set_BC_command_buffer(cmd_buf);
    value = get_BC_write_command() & 0xFFF0FFFF | (chain << 16) | 0x80800000;
    set_BC_write_command(value);
  }
  else
  {
    buf[0] = 2;
    buf[1] = chip_addr;
    buf[2] = reg_addr;
    if ( mode )
    {
      buf[0] |= 128u;
    }

    buf[3] = CRC5(buf, 27u);
    if ( log_level > 4 )
    {
      print_crt_time_to_file(log_file, 4u);
      pFile = fopen(log_file, "a+");
      if ( pFile )
      {
        fprintf(
          pFile,
          "%s:%d:%s: buf[0]=0x%x, buf[1]=0x%x, buf[2]=0x%x, buf[3]=0x%x\n",
          "asic.c",
          964,
          "read_asic_register",
          buf[0],
          buf[1],
          buf[2],
          buf[3]);
      }

      fclose(pFile);
    }

    cmd_buf[0] = _byteswap_ulong(*(unsigned int *)buf);
    set_BC_command_buffer(cmd_buf);
    value = get_BC_write_command() & 0xFFF0FFFF | (chain << 16) | 0x80800000;
    set_BC_write_command(value);
  }
}
