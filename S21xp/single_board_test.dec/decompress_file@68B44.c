int __cdecl decompress_file(FILE *f_in, FILE *f_out)
{
  const char *ErrorName; // r0
  const char *v4; // r0
  size_t v5; // r0
  LZ4F_errorCode_t Close; // r0
  const char *v7; // r0
  LZ4_readFile_t *lz4fRead; // [sp+Ch] [bp+Ch] BYREF
  void *buf; // [sp+10h] [bp+10h]
  LZ4F_errorCode_t ret; // [sp+14h] [bp+14h]

  if ( !f_in )
  {
    _assert_fail("f_in != ((void *)0)", "../zhiju/log_file/fileCompress.c", 85u, "decompress_file");
  }

  if ( !f_out )
  {
    _assert_fail("f_out != ((void *)0)", "../zhiju/log_file/fileCompress.c", 85u, "decompress_file");
  }

  ret = 0;
  buf = malloc(16384u);
  if ( !buf )
  {
    puts("error: memory allocation failed ");
  }

  ret = LZ4F_readOpen(&lz4fRead, f_in);
  if ( LZ4F_isError(ret) )
  {
    ErrorName = LZ4F_getErrorName(ret);
    printf("LZ4F_readOpen error: %s\n", ErrorName);
    free(buf);
    return 1;
  }
  else
  {
    do
    {
      ret = LZ4F_read(lz4fRead, buf, 16384u);
      if ( LZ4F_isError(ret) )
      {
        v4 = LZ4F_getErrorName(ret);
        printf("LZ4F_read error: %s\n", v4);
        goto out;
      }

      if ( !ret )
      {
        goto out;
      }

      v5 = fwrite(buf, 1u, ret, f_out);
    }
    while ( v5 == ret );

    puts("write error!");

out:
    free(buf);
    Close = LZ4F_readClose(lz4fRead);
    if ( LZ4F_isError(Close) )
    {
      v7 = LZ4F_getErrorName(ret);
      printf("LZ4F_readClose: %s\n", v7);
      return 1;
    }
    else
    {
      return ret != 0;
    }
  }
}
