int __fastcall getNextSearchBaseFreq(int a1)
{
  if ( a1 < 0 )
  {
    return 66;
  }

  if ( a1 > 65 )
  {
    return 58;
  }

  if ( a1 > 57 )
  {
    return 44;
  }

  if ( a1 > 43 )
  {
    return 28;
  }

  if ( a1 <= 27 )
  {
    return a1 - 1;
  }

  return 12;
}
