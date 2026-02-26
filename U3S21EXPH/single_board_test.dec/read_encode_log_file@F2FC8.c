bool __cdecl read_encode_log_file(log_info_t *p_info)
{
  char tmp42[2051]; // [sp+18h] [bp+8h] BYREF
  bool res; // [sp+81Bh] [bp+80Bh]
  int ret; // [sp+81Ch] [bp+80Ch]
  FILE *encoded_file; // [sp+820h] [bp+810h]
  FILE *origin_file; // [sp+824h] [bp+814h]

  sub_4B58C(p_info->encoded_path, 128u, "%s.64");
  sub_4B58C(tmp42, 2048u, "source_file:%s\n");
  applog(5, tmp42, 0);
  sub_4B58C(tmp42, 2048u, "encoded_file:%s\n");
  applog(5, tmp42, 0);
  origin_file = fopen(p_info->path, "rb");
  encoded_file = fopen(p_info->encoded_path, "wb");
  sub_4B58C(tmp42, 2048u, "base64 encode: %s -> %s \n");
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
    get_file_size(p_info->path);
    get_file_size(p_info->encoded_path);
    get_file_size(p_info->encoded_path);
    get_file_size(p_info->path);
    sub_4B58C(tmp42, 2048u, "origin sz:%d,encode sz:%d,rate:%.1f%%\n");
    applog(5, tmp42, 0);
    p_info->encode = 1;
    res = read_log_file(p_info);
    sub_4B438(p_info->encoded_path);
    return res;
  }
}
