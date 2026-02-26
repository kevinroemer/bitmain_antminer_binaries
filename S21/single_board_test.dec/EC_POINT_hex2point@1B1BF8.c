char *__fastcall EC_POINT_hex2point(_DWORD *a1, _BYTE *a2, _DWORD *a3)
{
  char *result; // r0
  _DWORD *v6; // r4
  int **v7; // [sp+4h] [bp-4h] BYREF

  v7 = nullptr;
  result = BN_hex2bn(&v7, a2);
  if ( result )
  {
    v6 = EC_POINT_bn2point(a1, v7, a3);
    BN_clear_free((int *)v7);
    return (char *)v6;
  }

  return result;
}
