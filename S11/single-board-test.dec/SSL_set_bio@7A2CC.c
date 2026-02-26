int __fastcall SSL_set_bio(_DWORD *a1, int a2, int a3)
{
  int v3; // r3
  int v7; // r0
  int result; // r0

  v3 = a1[5];
  if ( v3 )
  {
    if ( v3 == a1[4] )
    {
      a1[4] = *(_DWORD *)(v3 + 36);
      *(_DWORD *)(v3 + 36) = 0;
    }
  }

  v7 = a1[3];
  if ( v7 )
  {
    if ( v7 != a2 )
    {
      BIO_free_all();
    }
  }

  result = a1[4];
  if ( result )
  {
    if ( result != a3 && result != a1[3] )
    {
      result = BIO_free_all();
    }
  }

  a1[3] = a2;
  a1[4] = a3;
  return result;
}
