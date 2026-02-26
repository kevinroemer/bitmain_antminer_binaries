int __fastcall BIO_sock_non_fatal_error(int a1)
{
  if ( a1 == 71 )
  {
    return 1;
  }

  if ( a1 <= 71 )
  {
    if ( a1 == 4 || a1 == 11 )
    {
      return 1;
    }
  }

  else if ( a1 == 107 || a1 >= 107 && (unsigned int)(a1 - 114) <= 1 )
  {
    return 1;
  }

  return 0;
}
