void *__cdecl pt1_board_protect_func(void *args)
{
  int v1; // r3
  pthread_t v2; // r0
  char time_stamp[48]; // [sp+8h] [bp+8h] BYREF
  char tmp1[256]; // [sp+38h] [bp+38h] BYREF
  int i; // [sp+138h] [bp+138h]
  int time_acc; // [sp+13Ch] [bp+13Ch]

  time_acc = Local_Config_Information->Test_Info.Max_PT1_Board_Poweron_Time;
  if ( time_acc )
  {
    while ( 1 )
    {
      v1 = time_acc--;
      if ( v1 <= 0 )
      {
        break;
      }

      for ( i = 0; i <= 9; ++i )
      {
        usleep(100000u);
      }

      print_time_stamp(time_stamp, 48);
      printf((const char *)&off_1F9BC0, time_stamp);
      printf("%s : PT1 board power on left %d\n", "pt1_board_protect_func", time_acc);
      snprintf(tmp1, 256u, "PT1 board power on left %d", time_acc);
      log_to_file(tmp1, time_stamp);
    }

    err_exit("power protect");
  }

  print_time_stamp(time_stamp, 48);
  printf((const char *)&off_1F9BC0, time_stamp);
  printf("%s : Have not cfg max board poweron time.\n", "pt1_board_protect_func");
  strcpy(tmp1, "Have not cfg max board poweron time.");
  log_to_file(tmp1, time_stamp);
  v2 = pthread_self();
  pthread_detach(v2);
  return nullptr;
}
