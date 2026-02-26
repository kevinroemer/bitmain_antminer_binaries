// crypto/internal/nistec/fiat.(*P521Element).IsZero
int __gostk crypto_internal_nistec_fiat__ptr_P521Element_IsZero(crypto_internal_nistec_fiat_P521Element *e)
{
  int v1; // r10
  int v2; // r1
  char *v3; // r1
  uint8 *v4; // r1
  int v5; // r1
  unsigned __int8 v6; // r2
  char v8; // r3
  _slice_uint8 v9; // [sp+Ch] [bp-90h]
  uint8 out[66]; // [sp+18h] [bp-84h] BYREF
  _BYTE v11[65]; // [sp+5Ah] [bp-42h] BYREF
  char v12; // [sp+9Bh] [bp-1h] BYREF

  v2 = *(_DWORD *)(v1 + 8);
  v3 = v11;
  do
  {
    *v3++ = 0;
  }
  while ( (int)v3 <= (int)&v12 );

  v4 = out;
  do
  {
    *v4++ = 0;
  }
  while ( (int)v4 <= (int)&out[65] );

  v9 = crypto_internal_nistec_fiat__ptr_P521Element_bytes(e, (uint8 (*)[66])out);
  if ( v9.len != 66 )
  {
    return 0;
  }

  v5 = 0;
  v6 = 0;
  while ( v5 < 66 )
  {
    v8 = v9.array[v5] ^ v11[v5];
    ++v5;
    v6 |= v8;
  }

  return ((unsigned int)v6 - 1) >> 31;
}
