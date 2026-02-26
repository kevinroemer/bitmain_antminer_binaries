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
    snprintf(tmp42, 2048u, "upload log:%s\n", path_str);
    applog(5, tmp42, 0);
    file = fopen(path_str, "r");
  }

  if ( file )
  {
    fseek(file, 0, 2);
    file_size = ftell(file);
    fseek(file, 0, 0);
    snprintf(tmp42, 2048u, "file_size:%d\n", file_size);
    applog(5, tmp42, 0);
    if ( file_size )
    {
      p_info->data = (char *)malloc(file_size);
      if ( p_info->data )
      {
        memset(p_info->data, 0, file_size);
        read_len = fread(p_info->data, 1u, file_size, file);
        if ( read_len == file_size )
        {
          p_info->origin_size = read_len;
          p_info->filter_size = p_info->origin_size;
          snprintf(tmp42, 2048u, "read log file success,sz:%d\n", file_size);
          applog(5, tmp42, 0);
          res = 1;
        }
        else
        {
          snprintf(tmp42, 2048u, "read len:%d,file_size:%d\n", read_len, file_size);
          applog(5, tmp42, 0);
          free(p_info->data);
        }
      }
      else
      {
        snprintf(tmp42, 2048u, "malloc faild,sz:%d\n", file_size);
        applog(5, tmp42, 0);
      }
    }

    fclose(file);
  }
  else
  {
    snprintf(tmp42, 2048u, "open file err,file:%s\n", p_info->path);
    applog(5, tmp42, 0);
  }

  return res;
}
