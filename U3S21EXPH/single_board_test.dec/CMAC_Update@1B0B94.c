int __fastcall CMAC_Update(int a1, char *a2, size_t a3)
{
  size_t v5; // r4
  int v7; // r0
  int v8; // r3
  size_t v9; // r5
  size_t v10; // r8

  v5 = a3;
  if ( *(_DWORD *)(a1 + 268) == -1 )
  {
    return 0;
  }

  if ( !a3 )
  {
    return 1;
  }

  v7 = EVP_CIPHER_CTX_block_size(a1);
  v8 = *(_DWORD *)(a1 + 268);
  v9 = v7;
  if ( v8 > 0 )
  {
    v10 = v7 - v8;
    if ( v7 - v8 >= v5 )
    {
      v10 = v5;
    }

    sub_4B2D8((void *)(a1 + v8 + 236), a2, v10);
    v5 -= v10;
    *(_DWORD *)(a1 + 268) += v10;
    if ( !v5 )
    {
      return 1;
    }

    if ( !EVP_Cipher(a1) )
    {
      return 0;
    }

    a2 += v10;
  }

  while ( v9 < v5 )
  {
    v5 -= v9;
    a2 += v9;
    if ( !EVP_Cipher(a1) )
    {
      return 0;
    }
  }

  sub_4B2D8((void *)(a1 + 236), a2, v5);
  *(_DWORD *)(a1 + 268) = v5;
  return 1;
}
