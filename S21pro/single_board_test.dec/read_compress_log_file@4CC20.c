bool __cdecl read_compress_log_file(log_info_t *p_info)
{
  bool res; // [sp+Fh] [bp+Fh]
  int ret_0; // [sp+10h] [bp+10h]
  FILE *encoded_file; // [sp+14h] [bp+14h]
  FILE *compressed_file_0; // [sp+18h] [bp+18h]
  LZ4F_errorCode_t ret; // [sp+1Ch] [bp+1Ch]
  FILE *compressed_file; // [sp+20h] [bp+20h]
  FILE *source_file; // [sp+24h] [bp+24h]

  snprintf(p_info->compressed_path, 128u, "%s.lz4", p_info->path);
  snprintf(p_info->encoded_path, 128u, "%s.64", p_info->path);
  source_file = fopen(p_info->path, "rb");
  compressed_file = fopen(p_info->compressed_path, "wb");
  if ( !source_file || !compressed_file )
  {
    return 0;
  }

  ret = compress_file(source_file, compressed_file);
  fclose(source_file);
  fclose(compressed_file);
  if ( ret )
  {
    return 0;
  }

  compressed_file_0 = fopen(p_info->compressed_path, "rb");
  encoded_file = fopen(p_info->encoded_path, "wb");
  ret_0 = base64_encode_file(compressed_file_0, encoded_file);
  fclose(compressed_file_0);
  fclose(encoded_file);
  if ( ret_0 )
  {
    return 0;
  }

  p_info->compressed = 1;
  p_info->encode = 1;
  res = read_log_file(p_info);
  remove(p_info->compressed_path);
  remove(p_info->encoded_path);
  return res;
}
