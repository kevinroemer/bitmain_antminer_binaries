bool __cdecl read_compress_log_file(log_info_t *p_info)
{
  const char *ErrorName; // r0
  size_t file_size; // r6
  size_t v4; // r4
  size_t v5; // r5
  double v6; // d8
  size_t v7; // r0
  char tmp42[2051]; // [sp+1Ch] [bp+Ch] BYREF
  bool res; // [sp+81Fh] [bp+80Fh]
  int ret_0; // [sp+820h] [bp+810h]
  FILE *encoded_file; // [sp+824h] [bp+814h]
  FILE *compressed_file_0; // [sp+828h] [bp+818h]
  LZ4F_errorCode_t ret; // [sp+82Ch] [bp+81Ch]
  FILE *compressed_file; // [sp+830h] [bp+820h]
  FILE *source_file; // [sp+834h] [bp+824h]

  snprintf(p_info->compressed_path, 128u, "%s.lz4", p_info->path);
  snprintf(p_info->encoded_path, 128u, "%s.64", p_info->path);
  snprintf(tmp42, 2048u, "source_file:%s\n", p_info->path);
  applog(5, tmp42, 0);
  snprintf(tmp42, 2048u, "compressed_file:%s\n", p_info->compressed_path);
  applog(5, tmp42, 0);
  snprintf(tmp42, 2048u, "encoded_file:%s\n", p_info->encoded_path);
  applog(5, tmp42, 0);
  source_file = fopen(p_info->path, "rb");
  compressed_file = fopen(p_info->compressed_path, "wb");
  if ( source_file )
  {
    ret = compress_file(source_file, compressed_file);
    fclose(source_file);
    fclose(compressed_file);
    if ( ret )
    {
      ErrorName = LZ4F_getErrorName(ret);
      snprintf(tmp42, 2048u, "compression error: %s\n", ErrorName);
      applog(5, tmp42, 0);
      return 0;
    }
    else
    {
      compressed_file_0 = fopen(p_info->compressed_path, "rb");
      encoded_file = fopen(p_info->encoded_path, "wb");
      snprintf(tmp42, 2048u, "base64 encode: %s -> %s \n", p_info->compressed_path, p_info->encoded_path);
      applog(5, tmp42, 0);
      ret_0 = base64_encode_file(compressed_file_0, encoded_file);
      fclose(compressed_file_0);
      fclose(encoded_file);
      if ( ret_0 )
      {
        strcpy(tmp42, "base64 encode error.\n");
        applog(5, tmp42, 0);
        return 0;
      }
      else
      {
        file_size = get_file_size(p_info->path);
        v4 = get_file_size(p_info->compressed_path);
        v5 = get_file_size(p_info->encoded_path);
        v6 = (double)get_file_size(p_info->encoded_path);
        v7 = get_file_size(p_info->path);
        snprintf(
          tmp42,
          2048u,
          "origin sz:%d,compress sz:%d,encode sz:%d,rate:%.1f%%\n",
          file_size,
          v4,
          v5,
          v6 / (double)v7 * 100.0);
        applog(5, tmp42, 0);
        p_info->compressed = 1;
        p_info->encode = 1;
        res = read_log_file(p_info);
        remove(p_info->compressed_path);
        remove(p_info->encoded_path);
        return res;
      }
    }
  }
  else
  {
    snprintf(tmp42, 2048u, "file not exist: %s\n", p_info->path);
    applog(5, tmp42, 0);
    return 0;
  }
}
