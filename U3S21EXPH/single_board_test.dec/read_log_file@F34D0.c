bool __cdecl read_log_file(log_info_t *p_info)
{
  char tmp42[2048]; // [sp+14h] [bp+Ch] BYREF
  int read_len; // [sp+814h] [bp+80Ch]
  int file_size; // [sp+818h] [bp+810h]
  char *path_str; // [sp+81Ch] [bp+814h]
  bool res; // [sp+823h] [bp+81Bh]
  FILE *file; // [sp+824h] [bp+81Ch]

  file = nullptr;
  res = 0;
  path_str = nullptr;
  if ( p_info->encode )
  {
    path_str = p_info->encoded_path;
  }

  else if ( p_info->compressed )
  {
    path_str = p_info->encoded_path;
  }
  else
  {
    path_str = (char *)p_info;
  }

  if ( path_str )
  {
    sub_4B58C(tmp42, 2048u, "upload log:%s\n");
    applog(5, tmp42, 0);
    file = fopen(path_str, "r");
  }

  if ( file )
  {
    fseek(file, 0, 2);
    file_size = sub_4B338(file);
    fseek(file, 0, 0);
    sub_4B58C(tmp42, 2048u, "file_size:%d\n");
    applog(5, tmp42, 0);
    if ( file_size )
    {
      p_info->data = (char *)sub_4B468(file_size);
      if ( p_info->data )
      {
        memset(p_info->data, 0, file_size);
        read_len = sub_4B598(p_info->data, 1u, file_size, file);
        if ( read_len == file_size )
        {
          p_info->origin_size = read_len;
          p_info->filter_size = p_info->origin_size;
          sub_4B58C(tmp42, 2048u, "read log file success,sz:%d\n");
          applog(5, tmp42, 0);
          res = 1;
        }
        else
        {
          sub_4B58C(tmp42, 2048u, "read len:%d,file_size:%d\n");
          applog(5, tmp42, 0);
          free(p_info->data);
        }
      }
      else
      {
        sub_4B58C(tmp42, 2048u, "malloc faild,sz:%d\n");
        applog(5, tmp42, 0);
      }
    }

    fclose(file);
  }
  else
  {
    sub_4B58C(tmp42, 2048u, "open file err,file:%s\n");
    applog(5, tmp42, 0);
  }

  return res;
}
