int __fastcall BIO_sock_should_retry(int a1)
{
  int *v2; // r0
  int v3; // r3

  if ( (unsigned int)(a1 + 1) > 1 )
  {
    return 0;
  }

  v2 = _errno_location();
  v3 = *v2;
  if ( *v2 != 71 )
  {
    if ( *v2 <= 71 )
    {
      if ( v3 == 4 || v3 == 11 )
      {
        return 1;
      }
    }

    else if ( v3 == 107 || v3 >= 107 && (unsigned int)(v3 - 114) <= 1 )
    {
      return 1;
    }

    return 0;
  }

  return 1;
}
