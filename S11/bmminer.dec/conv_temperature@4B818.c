unsigned int __fastcall conv_temperature(unsigned int result)
{
  if ( result > 2 )
  {
    return puts("Conversion type incorrect... Doing no conversion");
  }

  return result;
}
