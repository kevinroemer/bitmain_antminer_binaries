bool __fastcall BHB07601_AT24C02_write_total_data(unsigned __int8 which_iic, unsigned __int8 which_chain)
{
  int v2; // r8
  int v3; // r9
  uint16_t v4; // r0
  unsigned __int8 v5; // r3
  _BOOL4 v6; // r9
  unsigned __int8 *v7; // r6
  uint8_t *v8; // r5
  int v9; // r4
  int v10; // lr
  int v11; // t1
  int v12; // r2
  int v13; // r12
  int v14; // t1
  unsigned __int8 v16[4]; // [sp+F0h] [bp-20Ch]
  unsigned __int8 v17[4]; // [sp+F4h] [bp-208h] BYREF
  eeprom_layout_t eeprom; // [sp+F8h] [bp-204h] BYREF
  eeprom_layout_t eeprom_rb; // [sp+1F8h] [bp-104h] BYREF
  eeprom_layout_t v20; // 0:r0.16,16:^0.240 BYREF

  v2 = which_iic;
  v3 = which_chain;
  memset(&eeprom, 0, sizeof(eeprom));
  eeprom.fixture_header = 255;
  memset(&eeprom_rb, 0, sizeof(eeprom_rb));
  eeprom_rb.fixture_header = 255;
  printf("\n--- %s\n", "BHB07601_AT24C02_write_total_data");
  eeprom.fixture_header = 5015;
  eeprom.pcb_version = LOWORD(Conf.HashBoard_Hardware_Version_2) | (LOWORD(Conf.HashBoard_Hardware_Version_1) << 8);
  eeprom.temp_sensor_type = Conf.sensor_model;
  eeprom.product_id = Conf.HashBoard_Product_ID;
  eeprom.bom_version = LOWORD(Conf.HashBoard_Bom_Version_2) | (LOWORD(Conf.HashBoard_Bom_Version_1) << 8);
  eeprom.fixture_version = 1;
  memset(eeprom.hash_board_sn, 0, sizeof(eeprom.hash_board_sn));
  v4 = CRC16((const uint8_t *)&eeprom, 30u);
  v5 = v3;
  eeprom.crc_test_fixture = v4;
  *(_DWORD *)v17 = v3;
  *(_DWORD *)v16 = v2;
  v6 = 1;
  memset(eeprom.reserved_0, 90, sizeof(eeprom.reserved_0));
  v7 = &v17[3];
  AT24C02_write_bytes(0, (unsigned __int8 *)&eeprom, v2, v5, 40u);
  memcpy(&v20.hash_board_sn[12], &eeprom.hash_board_sn[12], 240u);
  *(_QWORD *)&v20.fixture_header = *(_QWORD *)&eeprom.fixture_header;
  *(_QWORD *)&v20.hash_board_sn[4] = *(_QWORD *)&eeprom.hash_board_sn[4];
  v8 = &eeprom.reserved_1[215];
  dump_eeprom_info(v20);
  v9 = 0;
  sleep(1u);
  AT24C02_read_bytes(0, (unsigned __int8 *)&eeprom_rb, v16[0], v17[0], 40u);
  do
  {
    v11 = *++v7;
    v10 = v11;
    v12 = v9;
    v14 = *++v8;
    v13 = v14;
    ++v9;
    if ( v10 != v14 )
    {
      v6 = 0;
      printf("!!! %s: eeprom[0x%x] 0x%x != 0x%x!\n", "BHB07601_AT24C02_write_total_data", v12, v10, v13);
      gEEPROM_error = 1;
    }
  }
  while ( v9 != 40 );

  if ( v6 )
  {
    printf("--- %s: save data into EEPROM success! \n", "BHB07601_AT24C02_write_total_data");
    return v6;
  }
  else
  {
    printf("!!! %s: save data into EEPROM fail! \n", "BHB07601_AT24C02_write_total_data");
    printf("!!! %s: clear EEPROM data! \n", "BHB07601_AT24C02_write_total_data");
    memset(&eeprom_rb, 255, 40u);
    AT24C02_write_bytes(0, (unsigned __int8 *)&eeprom_rb, v16[0], v17[0], 40u);
    return 0;
  }
}
