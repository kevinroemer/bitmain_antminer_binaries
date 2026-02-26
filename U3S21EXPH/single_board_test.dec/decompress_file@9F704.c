int __cdecl decompress_file(FILE *f_in, FILE *f_out)
{
  size_t v3; // r0
  LZ4F_errorCode_t Close; // r0
  LZ4_readFile_t *lz4fRead; // [sp+Ch] [bp+Ch] BYREF
  void *buf; // [sp+10h] [bp+10h]
  LZ4F_errorCode_t ret; // [sp+14h] [bp+14h]

  if ( !f_in )
  {
    _assert_fail("f_in != ((void *)0)", "../zhiju/log_file/fileCompress.c", 82u, "decompress_file");
  }

  if ( !f_out )
  {
    _assert_fail("f_out != ((void *)0)", "../zhiju/log_file/fileCompress.c", 82u, "decompress_file");
  }

  ret = 0;
  buf = sub_4B468(16384u);
  if ( !buf )
  {
    sub_4B504("error: memory allocation failed ");
  }

  ret = LZ4F_readOpen(&lz4fRead, f_in);
  if ( LZ4F_isError(ret) )
  {
    LZ4F_getErrorName(ret);
    sub_4B38C("LZ4F_readOpen error: %s\n");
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
        LZ4F_getErrorName(ret);
        sub_4B38C("LZ4F_read error: %s\n");
        goto out;
      }

      if ( !ret )
      {
        goto out;
      }

      v3 = sub_4B3FC(buf, 1u, ret, f_out);
    }
    while ( v3 == ret );

    sub_4B504("write error!");

out:
    free(buf);
    Close = LZ4F_readClose(lz4fRead);
    if ( LZ4F_isError(Close) )
    {
      LZ4F_getErrorName(ret);
      sub_4B38C("LZ4F_readClose: %s\n");
      return 1;
    }
    else
    {
      return ret != 0;
    }
  }
}
