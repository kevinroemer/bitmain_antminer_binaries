int __fastcall RSA_X931_hash_id(int a1)
{
  if ( a1 == 672 )
  {
    return 52;
  }

  if ( a1 <= 672 )
  {
    if ( a1 != 64 )
    {
      return -1;
    }

    return 51;
  }
  else
  {
    if ( a1 != 673 )
    {
      if ( a1 == 674 )
      {
        return 53;
      }

      return -1;
    }

    return 54;
  }
}
