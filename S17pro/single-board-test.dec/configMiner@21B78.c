int configMiner()
{
  int result; // r0

  read_config();
  result = get_works();
  if ( !result )
  {
    malloc_register_buf();
    return 0;
  }

  return result;
}
