void __cdecl read_asic_register(
        unsigned __int8 chain,
        unsigned __int8 mode,
        unsigned __int8 chip_addr,
        unsigned __int8 reg_addr)
{
  int hash_on_plug; // r0
  unsigned int cmd_buf[3]; // [sp+20h] [bp-2Ch] BYREF
  unsigned __int8 buf[5]; // [sp+2Ch] [bp-20h] BYREF
  unsigned int value; // [sp+34h] [bp-18h]
  FILE *pFile_0; // [sp+38h] [bp-14h]
  unsigned int ret; // [sp+3Ch] [bp-10h]
  FILE *pFile; // [sp+40h] [bp-Ch]
  int wait_count; // [sp+44h] [bp-8h]

  *(_DWORD *)buf = 66;
  buf[4] = 0;
  memset(cmd_buf, 0, sizeof(cmd_buf));
  wait_count = 0;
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
    pFile = fopen(log_file, "a+");
    if ( pFile )
    {
      fprintf(
        pFile,
        "%s:%d:%s: VIL buf[0]=0x%x, buf[1]=0x%x, buf[2]=0x%x, buf[3]=0x%x, buf[4]=0x%x\n",
        "chip1391.c",
        378,
        "read_asic_register",
        buf[0],
        buf[1],
        buf[2],
        buf[3],
        buf[4]);
    }

    fclose(pFile);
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
        pFile_0 = fopen(log_file, "a+");
        if ( pFile_0 )
        {
          hash_on_plug = get_hash_on_plug();
          fprintf(
            pFile_0,
            "%s:%d:%s: Error: clement debug: wait BC ready timeout, PLUG ON=0x%08x..\n",
            "chip1391.c",
            396,
            "read_asic_register",
            hash_on_plug);
        }

        fclose(pFile_0);
      }

      break;
    }
  }

  set_BC_command_buffer(cmd_buf);
  value = (chain << 16) | get_BC_write_command() & 0xFFF0FFFF | 0x80800000;
  set_BC_write_command(value);
}
