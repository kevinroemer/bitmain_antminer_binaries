int __cdecl refresh_log_list(char (*logs)[128], const char *prefix)
{
  char *d_name; // r4
  size_t v3; // r0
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
      ent = sub_4B620(dir);
      if ( !ent || log_cnt > 95 )
      {
        break;
      }

      d_name = ent->d_name;
      v3 = sub_4B2A4(prefix);
      if ( !sub_4B5A4(d_name, prefix, v3) )
      {
        if ( sub_4B3D4(ent->d_name, ".lz4") || sub_4B3D4(ent->d_name, ".64") )
        {
          sub_4B58C(tmp42, 2048u, "errfile:%s\n");
          applog(5, tmp42, 0);
        }
        else
        {
          strncpy(&(*logs)[128 * log_cnt++], ent->d_name, 127u);
        }
      }
    }

    sub_4B414(dir);
  }

  sort_files_by_time(logs, 0, log_cnt - 1);
  strcpy(tmp42, "-----------\n");
  applog(5, tmp42, 0);
  for ( i = 0; i < log_cnt; ++i )
  {
    sub_4B58C(tmp42, 2048u, "%s\n");
    applog(5, tmp42, 0);
  }

  strcpy(tmp42, "-----------\n");
  applog(5, tmp42, 0);
  sub_4B58C(tmp42, 2048u, "file cnt:%d\n");
  applog(5, tmp42, 0);
  return log_cnt;
}
