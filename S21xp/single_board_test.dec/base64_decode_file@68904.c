int __cdecl base64_decode_file(FILE *f_in, FILE *f_out)
{
  size_t decoded_len; // [sp+Ch] [bp+Ch]
  char *decode; // [sp+10h] [bp+10h]
  size_t decode_len; // [sp+14h] [bp+14h]
  char *data; // [sp+1Ch] [bp+1Ch]
  size_t file_size; // [sp+20h] [bp+20h]
  _BOOL4 res; // [sp+24h] [bp+24h]

  res = 1;
  if ( !f_in || !f_out )
  {
    return 1;
  }

  fseek(f_in, 0, 2);
  file_size = ftell(f_in);
  fseek(f_in, 0, 0);
  data = (char *)malloc(file_size);
  if ( data )
  {
    memset(data, 0, file_size);
    if ( fread(data, 1u, file_size, f_in) == file_size )
    {
      decode_len = Base64decode_len(data);
      printf("decode_len:%d,src len:%d\n", decode_len, file_size);
      if ( decode_len )
      {
        decode = (char *)malloc(decode_len);
        if ( decode )
        {
          decoded_len = Base64decode(decode, data);
          printf("decoded_len:%d,decode len:%d\n", decoded_len, decode_len);
          if ( decoded_len )
          {
            puts("decode_success");
            res = fwrite(decode, 1u, decoded_len, f_out) != decoded_len;
          }
        }

        if ( decode )
        {
          free(decode);
        }
      }
    }

    free(data);
  }

  return res;
}
