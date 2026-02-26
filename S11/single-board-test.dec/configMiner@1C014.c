int configMiner()
{
  read_config();
  print_config();
  if ( process_config() < 0 )
  {
    return -14;
  }

  print_CONFIG();
  if ( get_works() >= 0 )
  {
    return 0;
  }
  else
  {
    return -14;
  }
}
