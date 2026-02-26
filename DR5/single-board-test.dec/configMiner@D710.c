int configMiner()
{
  int config; // r0

  config = read_config();
  if ( get_works(config) < 0 )
  {
    return -14;
  }

  malloc_register_buf();
  return 0;
}
