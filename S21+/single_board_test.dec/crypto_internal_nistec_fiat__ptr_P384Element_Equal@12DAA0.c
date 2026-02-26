// crypto/internal/nistec/fiat.(*P384Element).Equal
int __gostk crypto_internal_nistec_fiat__ptr_P384Element_Equal(
        crypto_internal_nistec_fiat_P384Element *e,
        crypto_internal_nistec_fiat_P384Element *t)
{
  int v2; // r10
  int v3; // r1
  uint8 *v4; // r1
  uint8 *v5; // r1
  signed __int32 v6; // r3
  unsigned __int8 v7; // r4
  char v9; // r5
  _slice_uint8 v10; // [sp+Ch] [bp-74h]
  _slice_uint8 v11; // [sp+Ch] [bp-74h]
  uint8 v12[48]; // [sp+18h] [bp-68h] BYREF
  uint8 out[48]; // [sp+48h] [bp-38h] BYREF
  signed __int32 len; // [sp+78h] [bp-8h]
  uint8 *array; // [sp+7Ch] [bp-4h]

  v3 = *(_DWORD *)(v2 + 8);
  v4 = out;
  do
  {
    *v4++ = 0;
  }
  while ( (int)v4 <= (int)&out[47] );

  v10 = crypto_internal_nistec_fiat__ptr_P384Element_bytes(e, (uint8 (*)[48])out);
  len = v10.len;
  array = v10.array;
  v5 = v12;
  do
  {
    *v5++ = 0;
  }
  while ( (int)v5 <= (int)&v12[47] );

  v11 = crypto_internal_nistec_fiat__ptr_P384Element_bytes(t, (uint8 (*)[48])v12);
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
