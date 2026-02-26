int __cdecl flush_eeprom_data(float *matrix, int chain)
{
  char time_stamp[48]; // [sp+14h] [bp+Ch] BYREF
  char tmp1[2048]; // [sp+44h] [bp+3Ch] BYREF
  size_t offset; // [sp+844h] [bp+83Ch] BYREF
  size_t len; // [sp+848h] [bp+840h] BYREF
  uint8_t eeprom_data_cmp[256]; // [sp+84Ch] [bp+844h] BYREF
  uint8_t eeprom_data[259]; // [sp+94Ch] [bp+944h] BYREF
  bool temp; // [sp+A4Fh] [bp+A47h]

  temp = 0;
  memset(eeprom_data, 0, 256u);
  eeprom_data[0] = -1;
  memset(eeprom_data_cmp, 0, sizeof(eeprom_data_cmp));
  eeprom_data_cmp[0] = -1;
  len = 256;
  if ( !build_eeprom_data_pt2(1, eeprom_data, &len, &offset, &g_rt, matrix) )
  {
    strcpy(tmp1, "build eeprom data failed");
    puts(tmp1);
    return -1;
  }
  else
  {
    snprintf(tmp1, 256u, "version %d,len=%d, offset=%d", eeprom_data[0], len, offset);
    puts(tmp1);
    if ( !eeprom_write(chain, offset, eeprom_data, len) )
    {
      strcpy(tmp1, "Write EEPROM ok\n");
      puts(tmp1);
    }

    if ( eeprom_read(chain, offset, eeprom_data_cmp, len) )
    {
      strcpy(tmp1, "Read EEPROM fail\n");
      puts(tmp1);
      return -1;
    }

    else if ( !memcmp(eeprom_data, eeprom_data_cmp, len) )
    {
      print_time_stamp(time_stamp, 48);
      printf("%s ", time_stamp);
      printf("%s: Write EEPROM ok\n\n", "flush_eeprom_data");
      strcpy(tmp1, "Write EEPROM ok\n");
      log_to_file(tmp1, time_stamp);
      return 0;
    }
    else
    {
      print_time_stamp(time_stamp, 48);
      printf("%s ", time_stamp);
      printf("%s: Check EEPROM data fail\n\n", "flush_eeprom_data");
      strcpy(tmp1, "Check EEPROM data fail\n");
      log_to_file(tmp1, time_stamp);
      print_time_stamp(time_stamp, 48);
      printf("%s ", time_stamp);
      printf("%s: maybe: REMOTE_DEBUG_MODE did not write eeprom\n", "flush_eeprom_data");
      strcpy(tmp1, "maybe: REMOTE_DEBUG_MODE did not write eeprom");
      log_to_file(tmp1, time_stamp);
      return -1;
    }
  }
}
