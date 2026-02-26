void __cdecl dump_eeprom_info(eeprom_layout_t eeprom)
{
  eeprom_layout_t *v1; // r4
  int fixture_header_high; // t1

  v1 = (eeprom_layout_t *)((char *)&eeprom.fixture_version + 1);
  puts("\n--- dump eeprom info:");
  printf("fixture_header:      0x%04x\n", eeprom.fixture_header);
  printf("fixture_version:     0x%04x\n", eeprom.fixture_version);
  printf("hash_board_sn:       0x");
  do
  {
    fixture_header_high = HIBYTE(v1->fixture_header);
    v1 = (eeprom_layout_t *)((char *)v1 + 1);
    printf("%02x", fixture_header_high);
  }
  while ( v1 != (eeprom_layout_t *)&eeprom.hash_board_sn[19] );

  putchar(10);
  printf("pcb_version:         0x%04x\n", eeprom.pcb_version);
  printf("bom_version:         0x%04x\n", eeprom.bom_version);
  printf("temp_sensor_type:    0x%02x\n", eeprom.temp_sensor_type);
  printf("product_id:          0x%02x\n", eeprom.product_id);
  printf("crc_test_fixture:    0x%04x\n", eeprom.crc_test_fixture);
}
