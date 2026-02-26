int save_software_commit_id()
{
  char time_stamp[48]; // [sp+0h] [bp+0h] BYREF
  char tmp1[2048]; // [sp+30h] [bp+30h] BYREF

  zhiju_software_commit_id = (char *)malloc(45u);
  if ( zhiju_software_commit_id )
  {
    memset(zhiju_software_commit_id, 0, 45u);
    substr(
      "version: 2cbff4a193ca16eb0aa2363a52d8e76db948458d commit: 2023-08-02 15:03:49 build: 2023-08-02 15:04:56",
      9u,
      40u,
      zhiju_software_commit_id);
    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf("%s: software_commit_id: %s\n", "save_software_commit_id", zhiju_software_commit_id);
    snprintf(tmp1, 2048u, "software_commit_id: %s", zhiju_software_commit_id);
    log_to_file(tmp1, time_stamp);
    return 1;
  }
  else
  {
    lcd_clear_result();
    lcd_show(0, Local_Config_Information->Hash_Board.Board_Name);
    lcd_show(1, "malloc for");
    lcd_show(2, "commit id");
    lcd_show(3, "fail");
    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf("%s: malloc for commit id fail\n", "save_software_commit_id");
    strcpy(tmp1, "malloc for commit id fail");
    log_to_file(tmp1, time_stamp);
    return 0;
  }
}
