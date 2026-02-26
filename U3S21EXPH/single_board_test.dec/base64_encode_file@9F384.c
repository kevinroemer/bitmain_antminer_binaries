int __cdecl base64_encode_file(FILE *f_in, FILE *f_out)
{
  size_t write_len; // [sp+8h] [bp+8h]
  size_t encoded_res; // [sp+Ch] [bp+Ch]
  char *encoded; // [sp+14h] [bp+14h]
  char *data; // [sp+18h] [bp+18h]
  size_t encode_len; // [sp+1Ch] [bp+1Ch]
  int file_size; // [sp+20h] [bp+20h]
  _BOOL4 res; // [sp+24h] [bp+24h]

  res = 1;
  if ( !f_in || !f_out )
  {
    return 1;
  }

  fseek(f_in, 0, 2);
  file_size = sub_4B338(f_in);
  encode_len = Base64encode_len(file_size);
  sub_4B38C("file_size:%d,encodelen:%d\n");
  fseek(f_in, 0, 0);
  data = (char *)sub_4B468(file_size);
  encoded = (char *)sub_4B468(encode_len);
  if ( data )
  {
    if ( encoded )
    {
      memset(data, 0, file_size);
      if ( sub_4B598(data, 1u, file_size, f_in) == file_size )
      {
        encoded_res = Base64encode(encoded, data, file_size);
        if ( encoded_res == encode_len )
        {
          write_len = sub_4B3FC(encoded, 1u, encoded_res, f_out);
          sub_4B38C("encode_success,writelen:%d\n");
          res = write_len != encode_len;
        }
        else
        {
          sub_4B38C("encoded_res:%d,encodelen:%d\n");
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
