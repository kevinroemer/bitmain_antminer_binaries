int __cdecl compress_file(FILE *f_in, FILE *f_out)
{
  const char *ErrorName; // r0
  const char *v4; // r0
  LZ4F_errorCode_t v5; // r0
  const char *v6; // r0
  LZ4F_preferences_t m_prefsPtr; // [sp+8h] [bp+8h] BYREF
  LZ4_writeFile_t *lz4fWrite; // [sp+40h] [bp+40h] BYREF
  size_t len; // [sp+44h] [bp+44h]
  void *buf; // [sp+48h] [bp+48h]
  LZ4F_errorCode_t ret; // [sp+4Ch] [bp+4Ch]

  if ( !f_in )
  {
    _assert_fail("f_in != ((void *)0)", "zhiju/log_file/fileCompress.c", 24u, "compress_file");
  }

  if ( !f_out )
  {
    _assert_fail("f_out != ((void *)0)", "zhiju/log_file/fileCompress.c", 24u, "compress_file");
  }

  ret = 0;
  buf = malloc(16384u);
  if ( !buf )
  {
    puts("error: memory allocation failed ");
  }

  memset(&m_prefsPtr, 0, sizeof(m_prefsPtr));
  m_prefsPtr.compressionLevel = 12;
  ret = LZ4F_writeOpen(&lz4fWrite, f_out, &m_prefsPtr);
  if ( LZ4F_isError(ret) )
  {
    ErrorName = LZ4F_getErrorName(ret);
    printf("LZ4F_writeOpen error: %s\n", ErrorName);
    free(buf);
    return 1;
  }
  else
  {
    do
    {
      len = fread(buf, 1u, 16384u, f_in);
      if ( ferror(f_in) )
      {
        puts("fread error");
        goto out;
      }

      if ( !len )
      {
        goto out;
      }

      ret = LZ4F_write(lz4fWrite, buf, len);
    }
    while ( !LZ4F_isError(ret) );

    v4 = LZ4F_getErrorName(ret);
    printf("LZ4F_write: %s\n", v4);

out:
    free(buf);
    v5 = LZ4F_writeClose(lz4fWrite);
    if ( LZ4F_isError(v5) )
    {
      v6 = LZ4F_getErrorName(ret);
      printf("LZ4F_writeClose: %s\n", v6);
      return 1;
    }
    else
    {
      return 0;
    }
  }
}
