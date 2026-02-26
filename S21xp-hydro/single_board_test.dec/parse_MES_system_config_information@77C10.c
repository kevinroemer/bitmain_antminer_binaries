bool __cdecl parse_MES_system_config_information(uint32_t which_information)
{
  char time_stamp[48]; // [sp+8h] [bp+8h] BYREF
  char tmp1[2048]; // [sp+38h] [bp+38h] BYREF

  if ( !which_information )
  {
    return parse_all_MES_system_config_information();
  }

  if ( which_information != 1 )
  {
    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf(
      "%s: Don't support parse this type config information. type = %d\n",
      "parse_MES_system_config_information",
      which_information);
    snprintf(tmp1, 2048u, "Don't support parse this type config information. type = %d", which_information);
    log_to_file(tmp1, time_stamp);
  }

  return 0;
}
