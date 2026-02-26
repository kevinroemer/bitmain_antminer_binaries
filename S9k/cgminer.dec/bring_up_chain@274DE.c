int __cdecl bring_up_chain(int chain, bool poweron)
{
  int v3; // r1
  FILE *pFile; // [sp+14h] [bp+Ch]

  if ( log_level > 3 )
  {
    print_crt_time_to_file(log_file, 3u);
    pFile = fopen(log_file, "a+");
    if ( pFile )
    {
      fprintf(pFile, "%s:%d:%s: \n\nbring up chain %d\n", "driver-btm-soc.c", 6234, "bring_up_chain", chain);
    }

    fclose(pFile);
  }

  if ( poweron )
  {
    power_on_chain(chain);
  }
  else
  {
    hash_board_reset(chain);
  }

  if ( check_asic_num(chain) < 0 )
  {
    return -1;
  }

  set_addr_one_chain(chain);
  if ( set_freq_by_chain(*(float *)&chain, v3) < 0 )
  {
    return -1;
  }

  open_core_BM1393_pre_open(chain, 13u, 1u);
  calibration_sensor_offset(152u, chain);
  return 0;
}
