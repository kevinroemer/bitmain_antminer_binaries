int save_software_commit_id()
{
  char time_stamp[48]; // [sp+0h] [bp+0h] BYREF
  char tmp1[256]; // [sp+30h] [bp+30h] BYREF

  memset(zhiju_software_commit_id, 0, sizeof(zhiju_software_commit_id));
  substr(
    "version: ba3b5818273ddb65ee40f46cfa891ff80c6da00f commit: 2024-01-22 12:51:34 build: 2024-01-23 05:39:16",
    9u,
    40u,
    zhiju_software_commit_id);
  *(_WORD *)&zhiju_software_commit_id[strlen(zhiju_software_commit_id)] = 95;
  strncat(zhiju_software_commit_id, Local_Config_Information->Test_Process, 64u);
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s : software_commit_id: %s\n", "save_software_commit_id", zhiju_software_commit_id);
  snprintf(tmp1, 256u, "software_commit_id: %s", zhiju_software_commit_id);
  log_to_file(tmp1, time_stamp);
  return 1;
}
