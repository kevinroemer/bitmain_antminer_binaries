int __cdecl wait_board_temp(int8_t *tempval, int8_t sensor_num, int32_t target_temp)
{
  int32_t target_tempa; // [sp+4h] [bp+4h]
  int8_t sensor_numa; // [sp+Bh] [bp+Bh]
  int8_t *tempvala; // [sp+Ch] [bp+Ch]
  char time_stamp[48]; // [sp+10h] [bp+10h] BYREF
  char tmp1[256]; // [sp+40h] [bp+40h] BYREF
  int k; // [sp+140h] [bp+140h]
  int32_t temp; // [sp+144h] [bp+144h]

  tempvala = tempval;
  target_tempa = target_temp;
  sensor_numa = sensor_num;
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s : wait board temp come to %d\n", "wait_board_temp", target_tempa);
  snprintf(tmp1, 256u, "wait board temp come to %d", target_tempa);
  log_to_file(tmp1, time_stamp);
  temp = pf_get_max_value(tempvala, sensor_numa);
  k = 0;
  if ( target_tempa )
  {
    while ( target_tempa - 5 > temp )
    {
      temp = pf_get_max_value(tempvala, sensor_numa);
      if ( !read_temp_from_asic_once(0) )
      {
        err_exit("asic temp outof range");
      }

      if ( !read_chain_domain_voltage(0) )
      {
        err_exit("asic vol outof range");
      }

      sleep(1u);
      if ( !(++k % 5) )
      {
        print_time_stamp(time_stamp, 48);
        printf("%s ", time_stamp);
        printf("%s : k:%d\n", "wait_board_temp", k);
        snprintf(tmp1, 256u, "k:%d", k);
        log_to_file(tmp1, time_stamp);
        print_fan_speed();
      }

      if ( k > 300 )
      {
        print_time_stamp(time_stamp, 48);
        printf("%s ", time_stamp);
        printf("%s : can not warm up to target temp:%d!!!\n", "wait_board_temp", target_tempa);
        snprintf(tmp1, 256u, "can not warm up to target temp:%d!!!", target_tempa);
        log_to_file(tmp1, time_stamp);
        return -1;
      }
    }
  }

  return 0;
}
