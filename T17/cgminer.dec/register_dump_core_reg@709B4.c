void __cdecl register_dump_core_reg(uint8_t core_reg, reg_status_t *reg_status)
{
  FILE *pFile; // [sp+14h] [bp-8h]

  if ( core_reg )
  {
    switch ( core_reg )
    {
      case 1u:
        register_parse_process_monitor_ctrl(reg_status);
        break;

      case 2u:
        register_parse_process_monitor_data(reg_status);
        break;

      case 3u:
        register_parse_core_error(reg_status);
        break;

      case 4u:
        register_parse_core_enable(reg_status);
        break;

      case 5u:
        register_parse_hash_clock_ctrl(reg_status);
        break;

      case 6u:
        register_parse_hash_clock_counter(reg_status);
        break;

      case 7u:
        register_parse_sweep_freq_ctrl(reg_status);
        break;

      default:
        if ( log_level > 3 )
        {
          print_crt_time_to_file(log_file, 3u);
          pFile = fopen(log_file, "a+");
          if ( pFile )
          {
            fprintf(pFile, "%s:%d:%s: Unknown reg: %d\n", "register.c", 1067, "register_dump_core_reg", core_reg);
          }

          fclose(pFile);
        }

        break;
    }
  }
  else
  {
    register_parse_clock_delay_ctrl(reg_status);
  }
}
