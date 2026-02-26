void __cdecl eeprom_dump(uint8_t chain)
{
  uint8_t bom; // [sp+Eh] [bp+Eh] BYREF
  uint8_t pcb; // [sp+Fh] [bp+Fh] BYREF
  uint8_t buf[8]; // [sp+10h] [bp+10h] BYREF
  uint32_t len; // [sp+18h] [bp+18h] BYREF
  int i; // [sp+1Ch] [bp+1Ch]

  if ( chain_list[chain] )
  {
    travel_eeprom_store(chain);
    eeprom_get_inbalance_info(chain, buf, &len);
    printf("inbalance ASIC info: ");
    if ( len <= 6 )
    {
      for ( i = 0; i < len; ++i )
      {
        printf("IC[%03d] ", buf[i]);
      }
    }

    putchar(10);
    eeprom_get_pcb_version(chain, &pcb);
    eeprom_get_bom_version(chain, &bom);
    printf("PCB_Ver:0x%02x  BOM_Ver:0x%02x\n", pcb, bom);
  }
}
