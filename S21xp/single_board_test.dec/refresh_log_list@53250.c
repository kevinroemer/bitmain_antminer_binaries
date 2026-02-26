int __cdecl refresh_log_list(char (*logs)[128], const char *prefix)
{
  size_t v2; // r0
  struct dirent *ent; // [sp+8h] [bp+8h]
  DIR *dir; // [sp+Ch] [bp+Ch]
  int i; // [sp+10h] [bp+10h]
  int log_cnt; // [sp+14h] [bp+14h]

  log_cnt = 0;
  dir = opendir(LOG_DIR);
  if ( dir )
  {
    while ( 1 )
    {
      ent = readdir(dir);
      if ( !ent || log_cnt >= 400 )
      {
        break;
      }

      v2 = strlen(prefix);
      if ( !strncmp(ent->d_name, prefix, v2) && !strstr(ent->d_name, ".lz4") && !strstr(ent->d_name, ".64") )
      {
        strncpy(&(*logs)[128 * log_cnt++], ent->d_name, 127u);
      }
    }

    closedir(dir);
  }

  sort_files_by_time(logs, 0, log_cnt - 1);
  for ( i = 0; i < log_cnt; ++i )
  {
    ;
  }

  return log_cnt;
}
