// attributes: thunk
int __fastcall AT24C02_read_voltage(char a1)
{
  return get_pic_voltage(a1);
}
