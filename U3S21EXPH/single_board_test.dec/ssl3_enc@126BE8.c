int __fastcall ssl3_enc(_DWORD *a1, int a2)
{
  int v4; // r4
  _DWORD *v5; // r5
  int v6; // r4
  int v7; // r0
  bool v8; // zf
  int v9; // r11
  int result; // r0
  int v11; // r10
  int v12; // r0
  int v13; // r8
  bool v14; // r9
  bool v15; // zf
  size_t v16; // r2
  int v17; // r2
  int v18; // r3
  int v19; // r0
  int v20; // r7
  size_t v21; // [sp+4h] [bp-8h]

  v4 = a1[22];
  if ( !a2 )
  {
    v5 = (_DWORD *)a1[32];
    v6 = v4 + 268;
    v7 = (int)v5;
    if ( !v5 )
    {
      goto LABEL_xC06;
    }

    goto LABEL_xC02;
  }

  v5 = (_DWORD *)a1[35];
  v6 = v4 + 304;
  v7 = (int)v5;
  if ( v5 )
  {
LABEL_xC02:
    v7 = EVP_CIPHER_CTX_cipher(v7);
  }

LABEL_xC06:
  if ( !a1[48] )
  {
    goto LABEL_xC1E;
  }

  v8 = v5 == nullptr;
  if ( v5 )
  {
    v8 = v7 == 0;
  }

  v9 = v8;
  if ( v8 )
  {
LABEL_xC1E:
    sub_4B4EC(*(void **)(v6 + 12), *(const void **)(v6 + 16), *(_DWORD *)(v6 + 4));
    result = 1;
    *(_DWORD *)(v6 + 16) = *(_DWORD *)(v6 + 12);
  }
  else
  {
    v11 = *(_DWORD *)(v6 + 4);
    v12 = EVP_CIPHER_block_size(*v5, a2);
    v13 = v12;
    v14 = v12 != 1;
    v15 = a2 == 0;
    if ( a2 )
    {
      v15 = v12 == 1;
    }

    if ( v15 )
    {
      if ( !a2 && (!v11 || v11 % (unsigned int)v12) )
      {
        return 0;
      }
    }
    else
    {
      v16 = v12 - v11 % v12;
      v11 += v16;
      v21 = v16;
      memset((void *)(*(_DWORD *)(v6 + 16) + *(_DWORD *)(v6 + 4)), v9, v16);
      v17 = *(_DWORD *)(v6 + 16) + v11;
      *(_DWORD *)(v6 + 4) += v21;
      *(_BYTE *)(v17 - 1) = v21 - 1;
    }

    if ( EVP_Cipher(v5, *(_DWORD *)(v6 + 12), *(_DWORD *)(v6 + 16), v11) <= 0 )
    {
      return -1;
    }
    else
    {
      v18 = EVP_MD_CTX_md(a1[33]);
      if ( v18 )
      {
        v19 = EVP_MD_CTX_md(a1[33]);
        v18 = EVP_MD_size(v19);
      }

      if ( a2 )
      {
        v20 = 0;
      }
      else
      {
        v20 = v14;
      }

      result = 1;
      if ( v20 )
      {
        return ssl3_cbc_remove_padding(a1, v6, v13, v18);
      }
    }
  }

  return result;
}
