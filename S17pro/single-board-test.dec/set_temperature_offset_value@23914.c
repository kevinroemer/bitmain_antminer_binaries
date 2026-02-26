void __fastcall set_temperature_offset_value(
        unsigned int which_i2c,
        unsigned __int8 which_chain,
        unsigned __int8 *value)
{
  printf("\n--- %s\n", "set_temperature_offset_value");
  write_temperature_offset_PIC16F1704(which_i2c, which_chain, value);
  j_usleep((__useconds_t)&loc_186A0);
}
