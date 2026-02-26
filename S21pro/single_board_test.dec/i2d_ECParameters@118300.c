int __fastcall i2d_ECParameters(int a1, _BYTE **a2, int a3)
{
  if ( a1 )
  {
    return i2d_ECPKParameters(*(_DWORD **)(a1 + 12), a2, a3);
  }

  ERR_put_error(16, 190, 67, "crypto/ec/ec_asn1.c", 1161);
  return 0;
}
