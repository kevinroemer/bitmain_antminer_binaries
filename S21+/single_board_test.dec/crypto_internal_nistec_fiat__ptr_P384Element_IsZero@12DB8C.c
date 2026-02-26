// crypto/internal/nistec/fiat.(*P384Element).IsZero
int __gostk crypto_internal_nistec_fiat__ptr_P384Element_IsZero(crypto_internal_nistec_fiat_P384Element *e)
{
  int v1; // r10
  int v2; // r1
  char *v3; // r1
  uint8 *v4; // r1
  int v5; // r1
  unsigned __int8 v6; // r2
  char v8; // r3
  _slice_uint8 v9; // [sp+Ch] [bp-6Ch]
  uint8 out[48]; // [sp+18h] [bp-60h] BYREF
  _BYTE v11[47]; // [sp+48h] [bp-30h] BYREF
  char v12; // [sp+77h] [bp-1h] BYREF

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
  while ( (int)v4 <= (int)&out[47] );

  v9 = crypto_internal_nistec_fiat__ptr_P384Element_bytes(e, (uint8 (*)[48])out);
  if ( v9.len != 48 )
  {
    return 0;
  }

  v5 = 0;
  v6 = 0;
  while ( v5 < 48 )
  {
    v8 = v9.array[v5] ^ v11[v5];
    ++v5;
    v6 |= v8;
  }

  return ((unsigned int)v6 - 1) >> 31;
}
