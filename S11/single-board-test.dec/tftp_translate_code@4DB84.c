int __fastcall tftp_translate_code(int a1)
{
  if ( a1 == -100 )
  {
    return 0;
  }

  if ( a1 == 2 )
  {
    return 69;
  }

  if ( a1 <= 2 )
  {
    if ( a1 == -98 )
    {
      return 7;
    }

    if ( a1 <= -98 )
    {
      if ( a1 == -99 )
      {
        return 28;
      }
    }
    else
    {
      if ( !a1 )
      {
        return 71;
      }

      if ( a1 == 1 )
      {
        return 68;
      }
    }

    return 42;
  }

  if ( a1 == 5 )
  {
    return 72;
  }

  if ( a1 > 5 )
  {
    if ( a1 == 6 )
    {
      return 73;
    }

    if ( a1 == 7 )
    {
      return 74;
    }

    return 42;
  }

  if ( a1 != 3 )
  {
    return 71;
  }

  return 70;
}
