bool __cdecl read_log_file(log_info_t *p_info)
{
  size_t read_len; // [sp+Ch] [bp+Ch]
  size_t file_size; // [sp+10h] [bp+10h]
  log_info_t *path_str; // [sp+14h] [bp+14h]
  bool res; // [sp+1Bh] [bp+1Bh]
  FILE *file; // [sp+1Ch] [bp+1Ch]

  file = nullptr;
  res = 0;
  if ( p_info->encode )
  {
    path_str = (log_info_t *)p_info->encoded_path;
  }

  else if ( p_info->compressed )
  {
    path_str = (log_info_t *)p_info->encoded_path;
  }
  else
  {
    path_str = p_info;
  }

  if ( path_str )
  {
    file = fopen(path_str->path, "r");
  }

  if ( file )
  {
    fseek(file, 0, 2);
    file_size = ftell(file);
    fseek(file, 0, 0);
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
          res = 1;
        }
        else
        {
          free(p_info->data);
        }
      }
    }

    fclose(file);
  }

  return res;
}
