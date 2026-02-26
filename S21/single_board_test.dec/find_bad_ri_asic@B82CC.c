int find_bad_ri_asic()
{
  char time_stamp[48]; // [sp+8h] [bp+0h] BYREF
  char tmp1[258]; // [sp+38h] [bp+30h] BYREF
  bool dummy_state_temp; // [sp+13Ah] [bp+132h]
  uint8_t asic; // [sp+13Bh] [bp+133h]
  int bad_asic_index; // [sp+13Ch] [bp+134h]

  dummy_state_temp = gFind_dummy_data;
  gFind_dummy_data = 0;
  bad_asic_index = -1;
  set_chain_inactive(gChain);
  usleep(30000u);
  set_chain_asic_address(gChain, gAddress_interval);
  usleep(20000u);
  for ( asic = Local_Config_Information->Hash_Board.Asic_Num - 1; asic; --asic )
  {
    set_asic_ri_disa(gChain, gAddress_interval * asic, 1u);
    get_register_value(0, 0, 1, Local_Config_Information->Hash_Board.Asic_Type);
    print_time_stamp(time_stamp, 48);
    printf((const char *)&off_1F9BC0, time_stamp);
    printf("%s : disa asic:%d,find asic num:%d,dummy_data:%d\n", "find_bad_ri_asic", asic, gAsic_num, gFind_dummy_data);
    snprintf(tmp1, 256u, "disa asic:%d,find asic num:%d,dummy_data:%d", asic, gAsic_num, gFind_dummy_data);
    log_to_file(tmp1, time_stamp);
    if ( asic + 1 != gAsic_num )
    {
      bad_asic_index = asic;
    }
  }

  print_time_stamp(time_stamp, 48);
  printf((const char *)&off_1F9BC0, time_stamp);
  printf("%s : bad asic index(from 0):%d,\n", "find_bad_ri_asic", bad_asic_index);
  snprintf(tmp1, 256u, "bad asic index(from 0):%d,", bad_asic_index);
  log_to_file(tmp1, time_stamp);
  gFind_dummy_data = dummy_state_temp;
  return bad_asic_index;
}
