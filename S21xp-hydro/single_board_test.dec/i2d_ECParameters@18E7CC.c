int __fastcall i2d_ECParameters(int a1, void **a2)
{
  if ( a1 )
  {
    return i2d_ECPKParameters(*(_DWORD **)(a1 + 4), a2);
  }

  ERR_put_error(16, 190, 67, (int)"ec_asn1.c", 1223);
  return 0;
}
