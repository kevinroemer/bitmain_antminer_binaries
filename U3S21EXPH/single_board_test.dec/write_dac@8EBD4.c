bool __cdecl write_dac(uint8_t which_chain, uint8_t which_dac, uint8_t which_reg, uint8_t *data, int32_t data_length)
{
  char time_stamp[48]; // [sp+10h] [bp+8h] BYREF
  char tmp1[2048]; // [sp+40h] [bp+38h] BYREF
  int32_t i; // [sp+840h] [bp+838h]
  uint8_t dac_addr; // [sp+847h] [bp+83Fh]

  dac_addr = 0;
  i = 0;
  if ( which_dac == 1 )
  {
    dac_addr = 72;
    if ( pic_write_iic(which_chain, 72u, which_reg, data, data_length) == data_length )
    {
      return 1;
    }
    else
    {
      print_time_stamp(time_stamp, 48);
      sub_4B38C("%s ");
      sub_4B38C("%s: write dac: %d, register:%d, fail.\n");
      sub_4B58C(tmp1, 2048u, "write dac: %d, register:%d, fail.");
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
