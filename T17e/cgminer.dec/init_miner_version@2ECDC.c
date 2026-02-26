void init_miner_version()
{
  FILE *pFile; // [sp+8h] [bp-Ch]
  int hardware_version; // [sp+Ch] [bp-8h]

  hardware_version = get_hardware_version();
  pcb_version = HIWORD(hardware_version) & 0x7FFF;
  fpga_version = (unsigned __int8)hardware_version;
  fpga_major_version = BYTE1(hardware_version);
  if ( log_level > 3 )
  {
    print_crt_time_to_file(log_file, 3u);
    pFile = fopen(log_file, "a+");
    if ( pFile )
    {
      fprintf(
        pFile,
        "%s:%d:%s: FPGA Version = 0x%04X\n",
        "driver-btm-soc.c",
        7027,
        "init_miner_version",
        (unsigned __int16)hardware_version);
    }

    fclose(pFile);
  }

  sprintf(g_miner_version, "%d.%d.%d.%d", ((fpga_major_version - 176) << 8) + fpga_version, pcb_version, 1, 3);
}
