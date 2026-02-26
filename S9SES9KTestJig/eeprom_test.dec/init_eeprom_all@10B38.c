int __cdecl init_eeprom_all(char *path)
{
  if ( !eeprom_init(path) )
  {
    return -1;
  }
  else
  {
    return 0;
  }
}
