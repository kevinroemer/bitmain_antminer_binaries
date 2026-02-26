int __fastcall write_iic_of_S9_plus_power(unsigned __int8 a1, int a2)
{
  *(_DWORD *)(a2 + 24) = a1;
  return power_set_voltage(a1);
}
