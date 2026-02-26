_BYTE *DES_options()
{
  if ( init_8007 )
  {
    OPENSSL_strlcpy(buf_8008, "des(long)", 12u);
    init_8007 = 0;
  }

  return buf_8008;
}
