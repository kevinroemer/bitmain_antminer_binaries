bool __cdecl read_encode_log_file(log_info_t *p_info)
{
  bool res; // [sp+Bh] [bp+Bh]
  int ret; // [sp+Ch] [bp+Ch]
  FILE *encoded_file; // [sp+10h] [bp+10h]
  FILE *origin_file; // [sp+14h] [bp+14h]

  snprintf(p_info->encoded_path, 128u, "%s.64", p_info->path);
  origin_file = fopen(p_info->path, "rb");
  encoded_file = fopen(p_info->encoded_path, "wb");
  ret = base64_encode_file(origin_file, encoded_file);
  fclose(origin_file);
  fclose(encoded_file);
  if ( ret )
  {
    return 0;
  }

  p_info->encode = 1;
  res = read_log_file(p_info);
  remove(p_info->encoded_path);
  return res;
}
