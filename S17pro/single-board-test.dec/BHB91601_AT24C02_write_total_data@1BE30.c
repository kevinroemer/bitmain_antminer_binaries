bool __fastcall BHB91601_AT24C02_write_total_data(unsigned __int8 which_iic, unsigned __int8 which_chain)
{
  printf("\n--- %s\n", "BHB91601_AT24C02_write_total_data");
  gAT24C02_data_map[122] = 4;
  gAT24C02_data_map[0] = 126;
  gAT24C02_data_map[123] = Conf.TempSensor1;
  gAT24C02_data_map[121] = Conf.sensor_model;
  gAT24C02_data_map[125] = Conf.TempSensor2;
  gAT24C02_data_map[251] = Conf.HashBoard_Hardware_Version_2;
  gAT24C02_data_map[1] = (5 * cgpu.voltage + 1000) / 100;
  gAT24C02_data_map[252] = Conf.HashBoard_Bom_Version_1;
  gAT24C02_data_map[124] = 0;
  gAT24C02_data_map[127] = Conf.TempSensor3;
  gAT24C02_data_map[126] = 0;
  gAT24C02_data_map[129] = Conf.TempSensor4;
  gAT24C02_data_map[253] = Conf.HashBoard_Bom_Version_2;
  gAT24C02_data_map[250] = Conf.HashBoard_Hardware_Version_1;
  gAT24C02_data_map[128] = 0;
  gAT24C02_data_map[130] = 0;
  *(_WORD *)&gAT24C02_data_map[254] = CRC16(gAT24C02_data_map, 254u);
  AT24C02_write_bytes(0, gAT24C02_data_map, which_iic, which_chain, 256u);
  if ( gAT24C02_data_map[255] == AT24C02_read_one_byte(255u, which_iic, which_chain) )
  {
    printf("--- %s: save data into EEPROM success! \n", "BHB91601_AT24C02_write_total_data");
    return 1;
  }
  else
  {
    gEEPROM_error = 1;
    printf("!!! %s: save data into EEPROM fail! \n", "BHB91601_AT24C02_write_total_data");
    return 0;
  }
}
