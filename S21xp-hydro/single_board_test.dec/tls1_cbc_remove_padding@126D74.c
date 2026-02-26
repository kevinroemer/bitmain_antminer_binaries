int __fastcall tls1_cbc_remove_padding(int a1, _DWORD *a2, int a3, int a4)
{
  unsigned int v5; // r6
  unsigned int v7; // r3
  int result; // r0
  int v9; // r1
  int v10; // r0
  int v11; // r1
  int v12; // r4
  int v13; // r8
  unsigned int v14; // r12
  int v15; // r2
  unsigned int v16; // r3
  int v17; // r0
  int v18; // t1
  int v19; // r6
  int v20; // r2
  int v21; // r4
  int *v22; // r2
  int v23; // r3

  v5 = a4 + 1;
  v7 = a2[1];
  result = *(_DWORD *)(*(_DWORD *)(*(_DWORD *)(a1 + 8) + 100) + 56) & 1;
  if ( result )
  {
    if ( v5 + a3 > v7 )
    {
      return 0;
    }

    v9 = a2[3];
    v7 -= a3;
    v10 = a2[4];
    a2[1] = v7;
    v11 = v9 + a3;
    a2[3] = v11;
    a2[4] = v10 + a3;
  }
  else
  {
    if ( v5 > v7 )
    {
      return result;
    }

    v11 = a2[3];
  }

  v12 = *(unsigned __int8 *)(v11 + v7 - 1);
  if ( (*(_DWORD *)(a1 + 256) & 0x200) != 0 && !*(_DWORD *)(a1 + 136) )
  {
    if ( CRYPTO_memcmp(*(_DWORD *)(a1 + 88) + 8, &unk_1F67F0, 8) || (v12 & 1) != 0 )
    {
      v23 = **(_DWORD **)(a1 + 88);
    }
    else
    {
      v22 = *(int **)(a1 + 88);
      v23 = *v22 | 8;
      *v22 = v23;
    }

    if ( (v23 & 8) != 0 )
    {
      if ( v12 )
      {
        --v12;
      }
    }
  }

  if ( (EVP_CIPHER_flags(**(_DWORD **)(a1 + 128)) & 0x200000) != 0 )
  {
    a2[1] += ~v12;
    return 1;
  }

  v13 = a2[1];
  v14 = v13 - 1;
  v15 = ~((int)(((v13 - (v12 + v5)) ^ (v12 + v5) | (v12 + v5) ^ v13) ^ v13) >> 31);
  if ( (unsigned int)(v13 - 1) > 254 )
  {
    v14 = 255;
    goto LABEL_xDF2;
  }

  if ( v13 != 1 )
  {
LABEL_xDF2:
    v16 = 0;
    v17 = a2[3] + v13;
    do
    {
      v18 = *(unsigned __int8 *)--v17;
      v19 = (v12 - v16) ^ v16 | v16 ^ v12;
      ++v16;
      v15 &= ~((v18 ^ v12) & ~((v19 ^ v12) >> 31));
    }
    while ( v16 < v14 );
  }

  v20 = (unsigned __int8)v15 ^ 0xFF;
  v21 = (v12 + 1) & (((v20 - 1) & ~v20) >> 31);
  if ( ((v20 - 1) & ~v20) >= 0 )
  {
    result = -1;
  }
  else
  {
    result = 1;
  }

  *a2 |= v21 << 8;
  a2[1] = v13 - v21;
  return result;
}
