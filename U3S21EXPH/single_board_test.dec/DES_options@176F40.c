void *DES_options()
{
  if ( init_8794 )
  {
    BIO_snprintf(&buf_8795, 32u, "des(%s,%s,%s,%s)", "idx", "cisc", "16", "long");
    init_8794 = 0;
  }

  return &buf_8795;
}
