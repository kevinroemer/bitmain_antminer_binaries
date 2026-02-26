int __cdecl flush_eeprom_data(float *matrix, int chain)
{
  char time_stamp[48]; // [sp+14h] [bp+Ch] BYREF
  char tmp1[256]; // [sp+44h] [bp+3Ch] BYREF
  size_t offset; // [sp+144h] [bp+13Ch] BYREF
  size_t len; // [sp+148h] [bp+140h] BYREF
  uint8_t eeprom_data_cmp[256]; // [sp+14Ch] [bp+144h] BYREF
  uint8_t eeprom_data[259]; // [sp+24Ch] [bp+244h] BYREF
  bool temp; // [sp+34Fh] [bp+347h]

  temp = 0;
  memset(eeprom_data, 0, 256u);
  eeprom_data[0] = -1;
  memset(eeprom_data_cmp, 0, sizeof(eeprom_data_cmp));
  eeprom_data_cmp[0] = -1;
  len = 256;
  if ( !build_eeprom_data_pt2(1, eeprom_data, &len, &offset, &g_rt, matrix) )
  {
    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf("%s : build eeprom data failed\n", "flush_eeprom_data");
    strcpy(tmp1, "build eeprom data failed");
    log_to_file(tmp1, time_stamp);
    return -1;
  }
  else
  {
    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf("%s : customer repair mode no need write eeprom, test success\n", "flush_eeprom_data");
    strcpy(tmp1, "customer repair mode no need write eeprom, test success");
    log_to_file(tmp1, time_stamp);
    return 0;
  }
}
