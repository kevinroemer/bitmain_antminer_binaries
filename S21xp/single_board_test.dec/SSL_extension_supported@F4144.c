bool __fastcall SSL_extension_supported(unsigned int a1)
{
  if ( a1 > 23 )
  {
    if ( a1 == 47 )
    {
      return 1;
    }

    if ( a1 <= 47 )
    {
      if ( a1 == 35 || a1 >= 35 && a1 - 41 <= 4 )
      {
        return 1;
      }
    }
    else
    {
      if ( a1 == 51 )
      {
        return 1;
      }

      if ( a1 > 51 )
      {
        return a1 == 13172 || a1 == 65281;
      }

      if ( a1 == 49 )
      {
        return 1;
      }
    }

    return 0;
  }

  if ( a1 >= 21 )
  {
    return 1;
  }

  if ( a1 <= 14 )
  {
    return a1 >= 10 || a1 <= 1 || a1 == 5;
  }

  return a1 == 16 || a1 == 18;
}
