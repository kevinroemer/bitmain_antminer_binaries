int __fastcall BIO_free_all(int result)
{
  int v1; // r3
  int v2; // r5
  int v3; // r4

  if ( result )
  {
    v1 = result;
    do
    {
      __dmb(11u);
      v2 = *(_DWORD *)(v1 + 48);
      __dmb(11u);
      v3 = *(_DWORD *)(v1 + 40);
      result = BIO_free(v1);
      v1 = v3;
    }
    while ( v2 <= 1 && v3 );
  }

  return result;
}
