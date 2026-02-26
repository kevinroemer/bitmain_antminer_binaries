unsigned __int8 *__fastcall EC_POINT_hex2point(int *a1, unsigned __int8 *a2, unsigned __int8 *a3)
{
  unsigned __int8 *v5; // r4
  int *v7; // [sp+4h] [bp-4h] BYREF

  v7 = nullptr;
  if ( !BN_hex2bn((int *)&v7, a2, (int)a3) )
  {
    return nullptr;
  }

  v5 = EC_POINT_bn2point(a1, v7, a3);
  BN_clear_free((int)v7);
  return v5;
}
