unsigned int __fastcall conv_voltage_ext_ch(unsigned int result)
{
  if ( result > 2 )
  {
    return puts("Convertion type incorrect... Doing no conversion");
  }

  return result;
}
