int malloc_for_local_config_information()
{
  char time_stamp[48]; // [sp+0h] [bp+0h] BYREF
  char tmp1[2048]; // [sp+30h] [bp+30h] BYREF

  if ( Local_Config_Information )
  {
    print_time_stamp(time_stamp, 48);
    sub_4B38C("%s ");
    sub_4B38C("%s: local config information already malloced\n");
    strcpy(tmp1, "local config information already malloced");
    log_to_file(tmp1, time_stamp);
    goto LABEL_xE8CA;
  }

  Local_Config_Information = (Local_Config_Info *)sub_4B468(560u);
  if ( Local_Config_Information )
  {
LABEL_xE8CA:
    print_time_stamp(time_stamp, 48);
    sub_4B38C("%s ");
    sub_4B38C("%s: malloc for local config information success\n");
    strcpy(tmp1, "malloc for local config information success");
    log_to_file(tmp1, time_stamp);
    return 1;
  }

  print_time_stamp(time_stamp, 48);
  sub_4B38C("%s ");
  sub_4B38C("%s: malloc for local config information fail!\n");
  strcpy(tmp1, "malloc for local config information fail!");
  log_to_file(tmp1, time_stamp);
  return 0;
}
