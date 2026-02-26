int __fastcall rc4_hmac_md5_cipher(int a1, char *a2, char *a3, size_t a4)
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
      MD5_Update((int)(v5 + 111), a3, a4);
      RC4(v5, a4, a3, a2);
    }
    else
    {
      RC4(*(_DWORD *)(a1 + 96), a4, a3, a2);
      MD5_Update((int)(v5 + 111), a2, a4);
    }

    goto LABEL_x4A4;
  }

  v9 = v8 + 16;
  if ( v8 + 16 == a4 )
  {
    if ( *(_DWORD *)(a1 + 8) )
    {
      MD5_Update((int)(v5 + 111), a3, v5[134]);
      if ( a3 != a2 )
      {
        sub_4B2D8(a2, a3, v8);
      }

      v11 = &a2[v8];
      MD5_Final((int)v11, (int)(v5 + 111));
      sub_4B2D8(v5 + 111, v5 + 88, 92u);
      MD5_Update((int)(v5 + 111), v11, 16u);
      MD5_Final((int)v11, (int)(v5 + 111));
      RC4(v5, v9, a2, a2);
    }
    else
    {
      RC4(*(_DWORD *)(a1 + 96), v8 + 16, a3, a2);
      MD5_Update((int)(v5 + 111), a2, v8);
      MD5_Final((int)v12, (int)(v5 + 111));
      sub_4B2D8(v5 + 111, v5 + 88, 92u);
      MD5_Update((int)(v5 + 111), v12, 16u);
      MD5_Final((int)v12, (int)(v5 + 111));
      if ( CRYPTO_memcmp((int)&a2[v8], (unsigned int)v12, 16u) )
      {
        return 0;
      }
    }

LABEL_x4A4:
    v5[134] = -1;
    return 1;
  }

  return 0;
}
