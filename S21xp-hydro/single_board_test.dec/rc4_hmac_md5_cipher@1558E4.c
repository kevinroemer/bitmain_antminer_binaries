int __fastcall rc4_hmac_md5_cipher(int a1, char *a2, char *src, size_t n)
{
  size_t *v5; // r4
  size_t v8; // r5
  size_t v9; // r9
  char *v11; // r5
  char v12[20]; // [sp+0h] [bp-14h] BYREF

  v5 = *(size_t **)(a1 + 96);
  v8 = v5[134];
  if ( v8 == -1 )
  {
    if ( *(_DWORD *)(a1 + 8) )
    {
      MD5_Update((int)(v5 + 111), src, n);
      RC4(v5, n, src, a2);
    }
    else
    {
      RC4(*(_DWORD *)(a1 + 96), n, src, a2);
      MD5_Update((int)(v5 + 111), a2, n);
    }

    goto LABEL_x964;
  }

  v9 = v8 + 16;
  if ( v8 + 16 == n )
  {
    if ( *(_DWORD *)(a1 + 8) )
    {
      MD5_Update((int)(v5 + 111), src, v5[134]);
      if ( src != a2 )
      {
        memcpy(a2, src, v8);
      }

      v11 = &a2[v8];
      MD5_Final((int)v11, (int)(v5 + 111));
      memcpy(v5 + 111, v5 + 88, 92u);
      MD5_Update((int)(v5 + 111), v11, 16u);
      MD5_Final((int)v11, (int)(v5 + 111));
      RC4(v5, v9, a2, a2);
    }
    else
    {
      RC4(*(_DWORD *)(a1 + 96), v8 + 16, src, a2);
      MD5_Update((int)(v5 + 111), a2, v8);
      MD5_Final((int)v12, (int)(v5 + 111));
      memcpy(v5 + 111, v5 + 88, 92u);
      MD5_Update((int)(v5 + 111), v12, 16u);
      MD5_Final((int)v12, (int)(v5 + 111));
      if ( CRYPTO_memcmp((int)&a2[v8], (unsigned int)v12, 16u) )
      {
        return 0;
      }
    }

LABEL_x964:
    v5[134] = -1;
    return 1;
  }

  return 0;
}
