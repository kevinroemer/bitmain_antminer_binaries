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
    sub_4B38C("%s ");
    sub_4B38C("%s: Don't support parse this type config information. type = %d\n");
    sub_4B58C(tmp1, 2048u, "Don't support parse this type config information. type = %d");
    log_to_file(tmp1, time_stamp);
  }

  return 0;
}
