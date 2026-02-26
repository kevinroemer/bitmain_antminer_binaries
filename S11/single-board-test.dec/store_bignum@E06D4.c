int __fastcall store_bignum(int *a1, void *a2, signed int a3)
{
  int v6; // r0
  int v7; // r5
  int v8; // r5

  v6 = BN_num_bits(a1);
  v7 = v6 + 14;
  if ( v6 + 7 >= 0 )
  {
    v7 = v6 + 7;
  }

  v8 = v7 >> 3;
  if ( v8 > a3 )
  {
    return 0;
  }

  memset(a2, 0, a3);
  BN_bn2bin(a1, (_BYTE *)a2 + a3 - v8);
  return 1;
}
