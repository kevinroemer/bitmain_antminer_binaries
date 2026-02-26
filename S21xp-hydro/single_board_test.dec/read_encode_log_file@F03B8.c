bool __cdecl read_encode_log_file(log_info_t *p_info)
{
  size_t file_size; // r5
  size_t v3; // r4
  double v4; // d8
  size_t v5; // r0
  char tmp42[2051]; // [sp+18h] [bp+8h] BYREF
  bool res; // [sp+81Bh] [bp+80Bh]
  int ret; // [sp+81Ch] [bp+80Ch]
  FILE *encoded_file; // [sp+820h] [bp+810h]
  FILE *origin_file; // [sp+824h] [bp+814h]

  snprintf(p_info->encoded_path, 128u, "%s.64", p_info->path);
  snprintf(tmp42, 2048u, "source_file:%s\n", p_info->path);
  applog(5, tmp42, 0);
  snprintf(tmp42, 2048u, "encoded_file:%s\n", p_info->encoded_path);
  applog(5, tmp42, 0);
  origin_file = fopen(p_info->path, "rb");
  encoded_file = fopen(p_info->encoded_path, "wb");
  snprintf(tmp42, 2048u, "base64 encode: %s -> %s \n", p_info->path, p_info->encoded_path);
  applog(5, tmp42, 0);
  ret = base64_encode_file(origin_file, encoded_file);
  fclose(origin_file);
  fclose(encoded_file);
  if ( ret )
  {
    strcpy(tmp42, "base64 encode error.\n");
    applog(5, tmp42, 0);
    return 0;
  }
  else
  {
    file_size = get_file_size(p_info->path);
    v3 = get_file_size(p_info->encoded_path);
    v4 = (double)get_file_size(p_info->encoded_path);
    v5 = get_file_size(p_info->path);
    snprintf(tmp42, 2048u, "origin sz:%d,encode sz:%d,rate:%.1f%%\n", file_size, v3, v4 / (double)v5 * 100.0);
    applog(5, tmp42, 0);
    p_info->encode = 1;
    res = read_log_file(p_info);
    remove(p_info->encoded_path);
    return res;
  }
}
