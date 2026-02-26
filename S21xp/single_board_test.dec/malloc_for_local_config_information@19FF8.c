int malloc_for_local_config_information()
{
  char time_stamp[48]; // [sp+0h] [bp+0h] BYREF
  char tmp1[256]; // [sp+30h] [bp+30h] BYREF

  if ( Local_Config_Information )
  {
    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf("%s : local config information already malloced\n", "malloc_for_local_config_information");
    strcpy(tmp1, "local config information already malloced");
    log_to_file(tmp1, time_stamp);
    goto LABEL_xA0EC;
  }

  Local_Config_Information = (Local_Config_Info *)malloc(1564u);
  if ( Local_Config_Information )
  {
LABEL_xA0EC:
    memset(Local_Config_Information, 0, sizeof(Local_Config_Info));
    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf("%s : malloc for local config information success\n", "malloc_for_local_config_information");
    strcpy(tmp1, "malloc for local config information success");
    log_to_file(tmp1, time_stamp);
    return 1;
  }

  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s : malloc for local config information fail!\n", "malloc_for_local_config_information");
  strcpy(tmp1, "malloc for local config information fail!");
  log_to_file(tmp1, time_stamp);
  return 0;
}
