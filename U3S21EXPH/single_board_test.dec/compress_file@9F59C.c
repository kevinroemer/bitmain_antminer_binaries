int __cdecl compress_file(FILE *f_in, FILE *f_out)
{
  LZ4F_errorCode_t v3; // r0
  LZ4F_preferences_t m_prefsPtr; // [sp+8h] [bp+8h] BYREF
  LZ4_writeFile_t *lz4fWrite; // [sp+40h] [bp+40h] BYREF
  size_t len; // [sp+44h] [bp+44h]
  void *buf; // [sp+48h] [bp+48h]
  LZ4F_errorCode_t ret; // [sp+4Ch] [bp+4Ch]

  if ( !f_in )
  {
    _assert_fail("f_in != ((void *)0)", "../zhiju/log_file/fileCompress.c", 24u, "compress_file");
  }

  if ( !f_out )
  {
    _assert_fail("f_out != ((void *)0)", "../zhiju/log_file/fileCompress.c", 24u, "compress_file");
  }

  ret = 0;
  buf = sub_4B468(16384u);
  if ( !buf )
  {
    sub_4B504("error: memory allocation failed ");
  }

  memset(&m_prefsPtr, 0, sizeof(m_prefsPtr));
  m_prefsPtr.compressionLevel = 12;
  ret = LZ4F_writeOpen(&lz4fWrite, f_out, &m_prefsPtr);
  if ( LZ4F_isError(ret) )
  {
    LZ4F_getErrorName(ret);
    sub_4B38C("LZ4F_writeOpen error: %s\n");
    free(buf);
    return 1;
  }
  else
  {
    do
    {
      len = sub_4B598(buf, 1u, 16384u, f_in);
      if ( sub_4B5B0(f_in) )
      {
        sub_4B504("fread error");
        goto out;
      }

      if ( !len )
      {
        goto out;
      }

      ret = LZ4F_write(lz4fWrite, buf, len);
    }
    while ( !LZ4F_isError(ret) );

    LZ4F_getErrorName(ret);
    sub_4B38C("LZ4F_write: %s\n");

out:
    free(buf);
    v3 = LZ4F_writeClose(lz4fWrite);
    if ( LZ4F_isError(v3) )
    {
      LZ4F_getErrorName(ret);
      sub_4B38C("LZ4F_writeClose: %s\n");
      return 1;
    }
    else
    {
      return 0;
    }
  }
}
