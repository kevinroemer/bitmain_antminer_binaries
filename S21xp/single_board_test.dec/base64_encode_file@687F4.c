int __cdecl base64_encode_file(FILE *f_in, FILE *f_out)
{
  size_t write_len; // [sp+8h] [bp+8h]
  size_t encoded_res; // [sp+Ch] [bp+Ch]
  char *encoded; // [sp+14h] [bp+14h]
  char *data; // [sp+18h] [bp+18h]
  size_t encode_len; // [sp+1Ch] [bp+1Ch]
  int file_size; // [sp+20h] [bp+20h]
  int res; // [sp+24h] [bp+24h]

  res = 1;
  if ( !f_in || !f_out )
  {
    return 1;
  }

  fseek(f_in, 0, 2);
  file_size = ftell(f_in);
  encode_len = Base64encode_len(file_size);
  printf("file_size:%d,encodelen:%d\n", file_size, encode_len);
  fseek(f_in, 0, 0);
  data = (char *)malloc(file_size);
  encoded = (char *)malloc(encode_len);
  if ( data )
  {
    if ( encoded )
    {
      memset(data, 0, file_size);
      if ( fread(data, 1u, file_size, f_in) == file_size )
      {
        encoded_res = Base64encode(encoded, data, file_size);
        if ( encoded_res == encode_len )
        {
          write_len = fwrite(encoded, 1u, encoded_res, f_out);
          printf("encode_success,writelen:%d\n", write_len);
          if ( write_len == encode_len )
          {
            res = 0;
          }
        }
        else
        {
          printf("encoded_res:%d,encodelen:%d\n", encoded_res, encode_len);
        }
      }
    }
  }

  if ( data )
  {
    free(data);
  }

  if ( encoded )
  {
    free(encoded);
  }

  return res;
}
