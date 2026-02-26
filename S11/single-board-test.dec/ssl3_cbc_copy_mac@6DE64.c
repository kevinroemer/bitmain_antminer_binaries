int __fastcall ssl3_cbc_copy_mac(int a1, int a2, size_t a3, unsigned int a4)
{
  int v4; // r8
  size_t v9; // r9
  _BYTE *v10; // r6
  unsigned int v11; // r3
  unsigned int v12; // r7
  int v13; // r2
  int v14; // r1
  unsigned int v15; // r4
  int v16; // r7
  int v17; // r2
  int result; // r0
  int v19; // r1
  int v20; // r3
  unsigned int v21; // [sp+0h] [bp-8Ch]
  unsigned int v22; // [sp+4h] [bp-88h]
  _BYTE v23[132]; // [sp+8h] [bp-84h] BYREF

  v4 = *(_DWORD *)(a2 + 4);
  v9 = v4 - a3;
  if ( a3 > a4 )
  {
    OpenSSLDie("s3_cbc.c", 248, "orig_len >= md_size");
  }

  if ( a3 > 64 )
  {
    OpenSSLDie("s3_cbc.c", 249, "md_size <= EVP_MAX_MD_SIZE");
  }

  v10 = &v23[-(int)v23 & 0x3F];
  if ( a4 <= a3 + 256 )
  {
    v11 = 0;
  }
  else
  {
    v11 = a4 - a3;
  }

  if ( a4 > a3 + 256 )
  {
    v11 -= 256;
  }

  v21 = v11;
  v12 = (v9 + (a3 >> 1 << 24) - v11) % a3;
  memset(&v23[-(int)v23 & 0x3F], 0, a3);
  if ( v21 < a4 )
  {
    v13 = *(_DWORD *)(a2 + 12);
    v14 = 0;
    v15 = v21;
    v22 = v12;
    do
    {
      v16 = *(unsigned __int8 *)(v13 + v15)
          & ~((int)(((v15 - v9) ^ v9 | v15 ^ v9) ^ v15) >> 31)
          & ((int)(((v15 - v4) ^ v4 | v15 ^ v4) ^ v15) >> 31)
          | (unsigned __int8)v10[v14];
      ++v15;
      v10[v14] = v16;
      v14 = (v14 + 1) & ((int)(((v14 + 1 - a3) ^ a3 | (v14 + 1) ^ a3) ^ (v14 + 1)) >> 31);
    }
    while ( v15 != a4 );

    v12 = v22;
  }

  v17 = 0;
  do
  {
    result = (unsigned __int8)v10[v12];
    v19 = v12 ^ 0x20;
    *(_BYTE *)(a1 + v17++) = result;
    v12 = (v12 + 1) & ((int)(((v12 + 1 - a3) ^ a3 | (v12 + 1) ^ a3) ^ (v12 + 1)) >> 31);
    v20 = (unsigned __int8)v10[v19];
  }
  while ( v17 != a3 );

  return result;
}
