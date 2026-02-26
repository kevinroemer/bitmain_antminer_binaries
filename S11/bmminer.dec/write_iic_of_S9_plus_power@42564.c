int __fastcall write_iic_of_S9_plus_power(int a1, int a2)
{
  *(_DWORD *)(a2 + 24) = a1;
  if ( power_protocal_type == 2 )
  {
    power_set_da_value(a1);
  }
  else
  {
    power_set_da_value_simple(a1);
  }

  return 0;
}
