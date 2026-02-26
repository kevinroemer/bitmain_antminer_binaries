void __cdecl copy_log_to_latest(char *file)
{
  char cmd[512]; // [sp+10h] [bp-204h] BYREF

  memset(cmd, 0, sizeof(cmd));
  sprintf(cmd, "if [ -f %s ];then cp %s %s_latest;fi;", file, file, file);
  system(cmd);
}
