bool __cdecl eeprom_init(char *path)
{
  eeprom_store_t *eeprom[16]; // [sp+Ch] [bp+Ch] BYREF
  bool ret; // [sp+4Fh] [bp+4Fh]
  int i_2; // [sp+50h] [bp+50h]
  int i_1; // [sp+54h] [bp+54h]
  int i_0; // [sp+58h] [bp+58h]
  int i; // [sp+5Ch] [bp+5Ch]
  _DWORD vars0[2]; // [sp+60h] [bp+60h] BYREF

  for ( i = 0; i <= 15; ++i )
  {
    vars0[i - 21] = malloc(114u);
    if ( !vars0[i - 21] )
    {
      perror("failed to allocate memory for eeprom");
      vars0[i - 21] = 0;
      return 0;
    }
  }

  ret = eeprom_store_init(path, eeprom);
  if ( !ret )
  {
    puts("failed to initialize eeprom");
  }
  else
  {
    for ( i_0 = 0; i_0 <= 15; ++i_0 )
    {
      if ( chain_list[i_0] )
      {
        write_eeprom_store_into_at24c02((eeprom_store_t *)vars0[i_0 - 21], i_0);
      }
    }

    for ( i_1 = 0; i_1 <= 15; ++i_1 )
    {
      ret = eeprom_update_crc(i_1);
      if ( !ret )
      {
        break;
      }
    }
  }

  for ( i_2 = 0; i_2 <= 15; ++i_2 )
  {
    if ( vars0[i_2 - 21] )
    {
      free((void *)vars0[i_2 - 21]);
      vars0[i_2 - 21] = 0;
    }
  }

  return 1;
}
