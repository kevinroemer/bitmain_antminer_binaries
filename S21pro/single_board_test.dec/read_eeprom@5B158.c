int __cdecl read_eeprom(int chain, eeprom_v1 **ctx)
{
  char time_stamp[48]; // [sp+8h] [bp+8h] BYREF
  char tmp1[256]; // [sp+38h] [bp+38h] BYREF

  eeprom_v1_init(&eeprom_ctx_11769, chain, eeprom_nonce_11770);
  if ( eeprom_ctx_11769.version_retrieve(&eeprom_ctx_11769)
    || eeprom_ctx_11769.board_name_retrieve(&eeprom_ctx_11769)
    || eeprom_ctx_11769.pt1_retrieve(&eeprom_ctx_11769)
    || !eeprom_ctx_11769.is_version_available(&eeprom_ctx_11769)
    || !eeprom_ctx_11769.is_board_name_available(&eeprom_ctx_11769)
    || !eeprom_ctx_11769.is_pt1_available(&eeprom_ctx_11769) )
  {
    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf("%s : load eeprom failed\n", "read_eeprom");
    strcpy(tmp1, "load eeprom failed");
    log_to_file(tmp1, time_stamp);
    return -1;
  }
  else
  {
    if ( eeprom_ctx_11769.pt2_retrieve(&eeprom_ctx_11769) )
    {
      print_time_stamp(time_stamp, 48);
      printf("%s ", time_stamp);
      printf("%s : pt2 retrieve failed\n", "read_eeprom");
      strcpy(tmp1, "pt2 retrieve failed");
      log_to_file(tmp1, time_stamp);
    }

    if ( eeprom_ctx_11769.sweep_retrieve(&eeprom_ctx_11769) )
    {
      print_time_stamp(time_stamp, 48);
      printf("%s ", time_stamp);
      printf("%s : pt2 retrieve failed\n", "read_eeprom");
      strcpy(tmp1, "pt2 retrieve failed");
      log_to_file(tmp1, time_stamp);
    }

    *ctx = &eeprom_ctx_11769;
    return 0;
  }
}
