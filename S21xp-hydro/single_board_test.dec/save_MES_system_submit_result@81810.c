int save_MES_system_submit_result()
{
  char time_stamp[48]; // [sp+4h] [bp+4h] BYREF
  char tmp1[2048]; // [sp+34h] [bp+34h] BYREF
  FILE *fp; // [sp+834h] [bp+834h]

  fp = nullptr;
  memset(submit_result_file, 0, sizeof(submit_result_file));
  strcpy(submit_result_file, base_submit_result_file);
  strcat(submit_result_file, Local_Config_Information->Hash_Board.Miner_Type);
  *(_WORD *)&submit_result_file[strlen(submit_result_file)] = 45;
  strcat(submit_result_file, Local_Config_Information->Hash_Board.Board_Name);
  *(_WORD *)&submit_result_file[strlen(submit_result_file)] = 45;
  strcat(submit_result_file, sn.board_sn);
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s: Save MES system config information into %s\n", "save_MES_system_submit_result", submit_result_file);
  snprintf(tmp1, 2048u, "Save MES system config information into %s", submit_result_file);
  log_to_file(tmp1, time_stamp);
  fp = fopen(submit_result_file, "w");
  if ( fp )
  {
    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf("%s: Open %s success\n", "save_MES_system_submit_result", submit_result_file);
    snprintf(tmp1, 2048u, "Open %s success", submit_result_file);
    log_to_file(tmp1, time_stamp);
    if ( fwrite(submit_result_handshake_information, mes_system_submit_result_file_length, 1u, fp) == 1 )
    {
      print_time_stamp(time_stamp, 48);
      printf("%s ", time_stamp);
      printf("%s: Write %s success\n", "save_MES_system_submit_result", submit_result_file);
      snprintf(tmp1, 2048u, "Write %s success", submit_result_file);
      log_to_file(tmp1, time_stamp);
      fclose(fp);
      system("sync");
      return 1;
    }
    else
    {
      print_time_stamp(time_stamp, 48);
      printf("%s ", time_stamp);
      printf("%s: Write %s fail\n", "save_MES_system_submit_result", submit_result_file);
      snprintf(tmp1, 2048u, "Write %s fail", submit_result_file);
      log_to_file(tmp1, time_stamp);
      fclose(fp);
      return 0;
    }
  }
  else
  {
    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf("%s: Open %s fail\n", "save_MES_system_submit_result", submit_result_file);
    snprintf(tmp1, 2048u, "Open %s fail", submit_result_file);
    log_to_file(tmp1, time_stamp);
    return 0;
  }
}
