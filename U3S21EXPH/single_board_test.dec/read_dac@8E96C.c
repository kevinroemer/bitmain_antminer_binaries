bool __cdecl read_dac(uint8_t which_chain, uint8_t which_dac, uint8_t which_reg, uint8_t *data, int32_t data_length)
{
  int v6; // r3
  char time_stamp[48]; // [sp+10h] [bp+8h] BYREF
  char tmp1[2051]; // [sp+40h] [bp+38h] BYREF
  uint8_t dac_addr; // [sp+843h] [bp+83Bh]
  int32_t i; // [sp+844h] [bp+83Ch]

  dac_addr = 0;
  i = 0;
  if ( which_dac == 1 )
  {
    dac_addr = 72;
    if ( pic_read_iic(which_chain, 72u, which_reg, data, data_length) == data_length )
    {
      print_time_stamp(time_stamp, 48);
      sub_4B38C("%s ");
      sub_4B38C("%s: dac: %d, register 0x%02x data is:\n");
      sub_4B58C(tmp1, 2048u, "dac: %d, register 0x%02x data is:");
      log_to_file(tmp1, time_stamp);
      for ( i = 0; i < data_length; ++i )
      {
        v6 = data[i];
        sub_4B38C("0x%02x");
      }

      putchar(10);
      return 1;
    }
    else
    {
      print_time_stamp(time_stamp, 48);
      sub_4B38C("%s ");
      sub_4B38C("%s: chain: %d, dac_addr: 0x%02x, data_length = %d, fail.\n");
      sub_4B58C(tmp1, 2048u, "chain: %d, dac_addr: 0x%02x, data_length = %d, fail.");
      log_to_file(tmp1, time_stamp);
      print_time_stamp(time_stamp, 48);
      sub_4B38C("%s ");
      sub_4B38C("%s: read dac: %d, register: 0x%02x, fail.\n");
      sub_4B58C(tmp1, 2048u, "read dac: %d, register: 0x%02x, fail.");
      log_to_file(tmp1, time_stamp);
      return 0;
    }
  }
  else
  {
    print_time_stamp(time_stamp, 48);
    sub_4B38C("%s ");
    sub_4B38C("%s: Don't support DAC: %d\n");
    sub_4B58C(tmp1, 2048u, "Don't support DAC: %d");
    log_to_file(tmp1, time_stamp);
    return 0;
  }
}
