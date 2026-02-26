// crypto/internal/edwards25519/field.(*Element).Equal
int __gostk crypto_internal_edwards25519_field__ptr_Element_Equal(
        crypto_internal_edwards25519_field_Element *v,
        crypto_internal_edwards25519_field_Element *u)
{
  int v2; // r10
  int v3; // r1
  uint8 *v4; // r1
  uint8 *v5; // r1
  signed __int32 v6; // r3
  unsigned __int8 v7; // r4
  char v9; // r5
  _slice_uint8 v10; // [sp+Ch] [bp-54h]
  _slice_uint8 v11; // [sp+Ch] [bp-54h]
  uint8 v12[32]; // [sp+18h] [bp-48h] BYREF
  uint8 out[32]; // [sp+38h] [bp-28h] BYREF
  signed __int32 len; // [sp+58h] [bp-8h]
  uint8 *array; // [sp+5Ch] [bp-4h]

  v3 = *(_DWORD *)(v2 + 8);
  v4 = out;
  do
  {
    *v4++ = 0;
  }
  while ( (int)v4 <= (int)&out[31] );

  v10 = crypto_internal_edwards25519_field__ptr_Element_bytes(u, (uint8 (*)[32])out);
  len = v10.len;
  array = v10.array;
  v5 = v12;
  do
  {
    *v5++ = 0;
  }
  while ( (int)v5 <= (int)&v12[31] );

  v11 = crypto_internal_edwards25519_field__ptr_Element_bytes(v, (uint8 (*)[32])v12);
  if ( v11.len != len )
  {
    return 0;
  }

  v6 = 0;
  v7 = 0;
  while ( v6 < len )
  {
    v9 = array[v6] ^ v11.array[v6];
    ++v6;
    v7 |= v9;
  }

  return ((unsigned int)v7 - 1) >> 31;
}
