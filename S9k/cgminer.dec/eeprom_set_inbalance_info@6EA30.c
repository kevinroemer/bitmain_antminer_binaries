bool __cdecl eeprom_set_inbalance_info(uint8_t chain, uint8_t *buf, uint32_t len)
{
  FILE *pFile; // [sp+1Ch] [bp+14h]

  if ( len <= 4 )
  {
    if ( !is_eeprom_chain_load_succeeded(chain) )
    {
      return 0;
    }
    else
    {
      array_write_one_byte(114u, len, chain);
      array_write_bytes(115u, buf, chain, len);
      return array_update_crc(chain);
    }
  }
  else
  {
    if ( log_level > 1 )
    {
      print_crt_time_to_file(log_file, 1u);
      pFile = fopen(log_file, "a+");
      if ( pFile )
      {
        fprintf(
          pFile,
          "%s:%d:%s: error: inbalance data are more than %d\n",
          "eeprom.c",
          858,
          "eeprom_set_inbalance_info",
          4);
      }

      fclose(pFile);
    }

    return 0;
  }
}
