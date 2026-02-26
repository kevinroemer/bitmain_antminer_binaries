int __fastcall SSL_extension_supported(unsigned int a1)
{
  if ( a1 > 16 )
  {
    if ( a1 != 35 )
    {
      if ( a1 > 35 )
      {
        return a1 == 13172 || a1 == 65281;
      }

      if ( a1 != 21 )
      {
        return 0;
      }
    }

    return 1;
  }

  return a1 >= 10 || !a1 || a1 == 5;
}
