void *__cdecl read_temperature_from_asic(void *arg)
{
  char time_stamp[48]; // [sp+14h] [bp+Ch] BYREF
  char tmp1[256]; // [sp+44h] [bp+3Ch] BYREF
  int readcounts; // [sp+144h] [bp+13Ch]

  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s : %s start\n", "read_temperature_from_asic", "read_temperature_from_asic");
  snprintf(tmp1, 256u, "%s start", "read_temperature_from_asic");
  log_to_file(tmp1, time_stamp);
  readcounts = 0;
  if ( arg )
  {
    readcounts = *(_DWORD *)arg;
  }

  set_chain_asic_synopsys_temp(gChain, 0, 1, 0, 0, 0);
  usleep(10000u);
  set_chain_asic_synopsys_temp(gChain, 0, 1, 1, 0, 0);
  usleep(10000u);
  set_chain_asic_synopsys_temp(gChain, 0, 1, 0, 1, 0);
  usleep(10000u);
  while ( gStart_read_temp_from_asic || readcounts-- )
  {
    memset(&g_asic_temp, 0, sizeof(g_asic_temp));
    g_asic_temp.max_asic_val = -1000.0;
    g_asic_temp.min_asic_val = 1000.0;
    g_asic_temp.read_succ_size = 0;
    get_register_value_with_ext_data(0, 180u, 1, Local_Config_Information->Hash_Board.Asic_Type, &g_asic_temp);
    if ( gStart_read_temp_from_asic && !readcounts )
    {
      sleep(1u);
    }
  }

  set_chain_asic_synopsys_temp(gChain, 0, 0, 0, 0, 1);
  usleep(10000u);
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s : %s stop\n", "read_temperature_from_asic", "read_temperature_from_asic");
  snprintf(tmp1, 256u, "%s stop", "read_temperature_from_asic");
  log_to_file(tmp1, time_stamp);
  return nullptr;
}
