int __cdecl refresh_log_list(char (*logs)[128], const char *prefix)
{
  size_t v2; // r0
  char tmp42[2048]; // [sp+8h] [bp+8h] BYREF
  dirent *ent; // [sp+808h] [bp+808h]
  DIR *dir; // [sp+80Ch] [bp+80Ch]
  int i; // [sp+810h] [bp+810h]
  int log_cnt; // [sp+814h] [bp+814h]

  log_cnt = 0;
  dir = opendir(LOG_DIR);
  if ( dir )
  {
    while ( 1 )
    {
      ent = readdir(dir);
      if ( !ent || log_cnt > 95 )
      {
        break;
      }

      v2 = strlen(prefix);
      if ( !strncmp(ent->d_name, prefix, v2) )
      {
        if ( strstr(ent->d_name, ".lz4") || strstr(ent->d_name, ".64") )
        {
          snprintf(tmp42, 2048u, "errfile:%s\n", ent->d_name);
          applog(5, tmp42, 0);
        }
        else
        {
          strncpy(&(*logs)[128 * log_cnt++], ent->d_name, 127u);
        }
      }
    }

    closedir(dir);
  }

  sort_files_by_time(logs, 0, log_cnt - 1);
  strcpy(tmp42, "-----------\n");
  applog(5, tmp42, 0);
  for ( i = 0; i < log_cnt; ++i )
  {
    snprintf(tmp42, 2048u, "%s\n", &(*logs)[128 * i]);
    applog(5, tmp42, 0);
  }

  strcpy(tmp42, "-----------\n");
  applog(5, tmp42, 0);
  snprintf(tmp42, 2048u, "file cnt:%d\n", log_cnt);
  applog(5, tmp42, 0);
  return log_cnt;
}
