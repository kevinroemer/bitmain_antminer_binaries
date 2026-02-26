void __fastcall APW8_set_voltage(unsigned __int8 N)
{
  i2c_write(N | 0x5200200);
}
