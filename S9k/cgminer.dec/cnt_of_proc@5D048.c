int __cdecl cnt_of_proc(const char *app_name)
{
  size_t v1; // r0
  char sub_pid[32]; // [sp+1Ch] [bp+Ch] BYREF
  char cmd_stream[64]; // [sp+3Ch] [bp+2Ch] BYREF
  char buf[256]; // [sp+7Ch] [bp+6Ch] BYREF
  FILE *pFile_3; // [sp+17Ch] [bp+16Ch]
  FILE *pFile_0; // [sp+180h] [bp+170h]
  FILE *pFile; // [sp+184h] [bp+174h]
  FILE *pFile_1; // [sp+188h] [bp+178h]
  int id; // [sp+18Ch] [bp+17Ch]
  int cur_str_size; // [sp+190h] [bp+180h]
  FILE *pFile_2; // [sp+194h] [bp+184h]
  FILE *p_fd; // [sp+198h] [bp+188h]
  int i; // [sp+19Ch] [bp+18Ch]
  int last_space_pos; // [sp+1A0h] [bp+190h]
  int inst_cnt; // [sp+1A4h] [bp+194h]

  memset(buf, 0, sizeof(buf));
  inst_cnt = 0;
  memset(cmd_stream, 0, sizeof(cmd_stream));
  snprintf(cmd_stream, 64u, "pidof %s", app_name);
  p_fd = popen(cmd_stream, "r");
  if ( p_fd )
  {
    while ( fgets(buf, 256, p_fd) )
    {
      if ( log_level > 3 )
      {
        print_crt_time_to_file(log_file, 3u);
        pFile = fopen(log_file, (const char *)&word_8E568);
        if ( pFile )
        {
          fprintf(pFile, "%s:%d:%s: pidof %s command result is:%s\n", "cgminer.c", 11470, "cnt_of_proc", app_name, buf);
        }

        fclose(pFile);
      }

      if ( log_level > 3 )
      {
        print_crt_time_to_file(log_file, 3u);
        pFile_0 = fopen(log_file, (const char *)&word_8E568);
        if ( pFile_0 )
        {
          v1 = strlen(buf);
          fprintf(pFile_0, "%s:%d:%s: strlen is: %d\n", "cgminer.c", 11471, "cnt_of_proc", v1);
        }

        fclose(pFile_0);
      }
    }

    pclose(p_fd);
    p_fd = nullptr;
    last_space_pos = 0;
    for ( i = 1; strlen(buf) >= i; ++i )
    {
      memset(sub_pid, 0, sizeof(sub_pid));
      if ( ((*_ctype_b_loc())[(unsigned __int8)buf[i - 1]] & 0x2000) != 0 )
      {
        printf("[%d] is a white-space character:%d\n", i, (unsigned __int8)buf[i - 1]);
        cur_str_size = i - last_space_pos - 1;
        strncpy(sub_pid, &buf[last_space_pos], cur_str_size);
        last_space_pos = i;
        id = atoi(sub_pid);
        if ( id > 0 )
        {
          ++inst_cnt;
          if ( log_level > 3 )
          {
            print_crt_time_to_file(log_file, 3u);
            pFile_1 = fopen(log_file, (const char *)&word_8E568);
            if ( pFile_1 )
            {
              fprintf(pFile_1, "%s:%d:%s: Parsed proc id is: %d\n", "cgminer.c", 11492, "cnt_of_proc", id);
            }

            fclose(pFile_1);
          }
        }
      }
    }
  }

  else if ( log_level > 3 )
  {
    print_crt_time_to_file(log_file, 3u);
    pFile_2 = fopen(log_file, (const char *)&word_8E568);
    if ( pFile_2 )
    {
      fprintf(pFile_2, "%s:%d:%s:  app-service:%s Not Found!!!", "cgminer.c", 11499, "cnt_of_proc", app_name);
    }

    fclose(pFile_2);
  }

  if ( inst_cnt > 0 && log_level > 3 )
  {
    print_crt_time_to_file(log_file, 3u);
    pFile_3 = fopen(log_file, (const char *)&word_8E568);
    if ( pFile_3 )
    {
      fprintf(
        pFile_3,
        "%s:%d:%s:  %d instance of %s is  already Running on this machine\n",
        "cgminer.c",
        11504,
        "cnt_of_proc",
        inst_cnt,
        app_name);
    }

    fclose(pFile_3);
  }

  return inst_cnt;
}
