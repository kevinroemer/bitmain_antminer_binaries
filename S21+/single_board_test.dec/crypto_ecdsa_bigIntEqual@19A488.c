// crypto/ecdsa.bigIntEqual
bool __gostk crypto_ecdsa_bigIntEqual(math_big_Int *a, math_big_Int *b)
{
  int v2; // r10
  int v3; // r1
  signed __int32 v4; // r3
  unsigned __int8 v5; // r4
  unsigned int v6; // r0
  char v7; // r5
  _slice_uint8 v8; // [sp+8h] [bp-14h]
  _slice_uint8 v9; // [sp+8h] [bp-14h]
  signed __int32 len; // [sp+14h] [bp-8h]
  uint8 *array; // [sp+18h] [bp-4h]

  v3 = *(_DWORD *)(v2 + 8);
  v8 = math_big__ptr_Int_Bytes(a);
  len = v8.len;
  array = v8.array;
  v9 = math_big__ptr_Int_Bytes(b);
  if ( len == v9.len )
  {
    v4 = 0;
    v5 = 0;
    while ( v4 < len )
    {
      v7 = array[v4] ^ v9.array[v4];
      ++v4;
      v5 |= v7;
    }

    v6 = ((unsigned int)v5 - 1) >> 31;
  }
  else
  {
    v6 = 0;
  }

  return v6 == 1;
}
