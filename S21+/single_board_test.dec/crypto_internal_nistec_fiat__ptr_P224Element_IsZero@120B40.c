// crypto/internal/nistec/fiat.(*P224Element).IsZero
int __gostk crypto_internal_nistec_fiat__ptr_P224Element_IsZero(crypto_internal_nistec_fiat_P224Element *e)
{
  int v1; // r10
  int v2; // r1
  char *v3; // r1
  uint8 *v4; // r1
  int v5; // r1
  unsigned __int8 v6; // r2
  char v8; // r3
  _slice_uint8 v9; // [sp+Ch] [bp-44h]
  uint8 out[28]; // [sp+18h] [bp-38h] BYREF
  _BYTE v11[27]; // [sp+34h] [bp-1Ch] BYREF
  char v12; // [sp+4Fh] [bp-1h] BYREF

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
  while ( (int)v4 <= (int)&out[27] );

  v9 = crypto_internal_nistec_fiat__ptr_P224Element_bytes(e, (uint8 (*)[28])out);
  if ( v9.len != 28 )
  {
    return 0;
  }

  v5 = 0;
  v6 = 0;
  while ( v5 < 28 )
  {
    v8 = v9.array[v5] ^ v11[v5];
    ++v5;
    v6 |= v8;
  }

  return ((unsigned int)v6 - 1) >> 31;
}
