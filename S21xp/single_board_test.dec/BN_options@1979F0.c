void *BN_options()
{
  if ( !init_9465 )
  {
    init_9465 = 1;
    BIO_snprintf(&data_9466, 16u, "bn(%zu,%zu)", 32u, 32u);
  }

  return &data_9466;
}
