void *BN_options()
{
  if ( !init_8408 )
  {
    init_8408 = 1;
    BIO_snprintf(&data_8409, 16, "bn(%d,%d)", 64, 32);
  }

  return &data_8409;
}
