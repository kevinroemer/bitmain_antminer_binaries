int __fastcall tls1_enc(int *a1, int a2)
{
  int v4; // r1
  int v5; // r0
  int v6; // r7
  _DWORD *v7; // r6
  int v8; // r5
  int v9; // r0
  int v10; // r9
  int v11; // r3
  int v12; // r0
  bool v13; // zf
  int result; // r0
  int v15; // r11
  int v16; // r10
  int v17; // r2
  int v18; // r3
  int v19; // r2
  unsigned int v20; // r3
  unsigned int v21; // r1
  bool v22; // zf
  int v23; // r7
  int v24; // r1
  int v25; // r2
  int v26; // r7
  unsigned int v27; // r11
  _BOOL4 v28; // r3
  int v29; // r3
  int v30; // r0
  bool v31; // r8
  int v33; // r3
  int v34; // r7
  int v35; // lr
  int v36; // r7
  int v37; // r0
  int v38; // r1
  int v39; // r1
  int v40; // r1
  int v41; // r1
  int v42; // r1
  int v43; // r1
  int v44; // r1
  int v45; // r1
  int v46; // r3
  int v47; // r2
  __int64 v48; // [sp+4h] [bp-20h]
  __int64 v49; // [sp+10h] [bp-14h] BYREF
  char v50; // [sp+18h] [bp-Ch]
  char v51; // [sp+19h] [bp-Bh]
  char v52; // [sp+1Ah] [bp-Ah]
  char v53; // [sp+1Bh] [bp-9h]
  char v54; // [sp+1Ch] [bp-8h]

  if ( !a2 )
  {
    if ( EVP_MD_CTX_md(a1[33]) )
    {
      v12 = EVP_MD_CTX_md(a1[33]);
      if ( EVP_MD_size(v12) < 0 )
      {
        OpenSSLDie("t1_enc.c", 783, "n >= 0");
      }
    }

    v7 = (_DWORD *)a1[32];
    v8 = a1[22] + 268;
    if ( v7 )
    {
      v10 = EVP_CIPHER_CTX_cipher(a1[32]);
      goto LABEL_x182;
    }

LABEL_x1A8:
    v10 = (int)v7;
    goto LABEL_x182;
  }

  if ( EVP_MD_CTX_md(a1[36]) )
  {
    v5 = EVP_MD_CTX_md(a1[36]);
    if ( EVP_MD_size(v5) < 0 )
    {
      OpenSSLDie("t1_enc.c", 752, "n >= 0");
    }
  }

  v6 = a1[22];
  v7 = (_DWORD *)a1[35];
  v8 = v6 + 304;
  if ( !v7 )
  {
    goto LABEL_x1A8;
  }

  v9 = EVP_CIPHER_CTX_cipher(a1[35]);
  v10 = v9;
  v11 = *(_DWORD *)(*(_DWORD *)(a1[2] + 100) + 56);
  v4 = v11 << 31;
  if ( (v11 & 1) != 0 && (EVP_CIPHER_flags(v9) & 0xF0007) == 2 )
  {
    v4 = EVP_CIPHER_iv_length(v10);
    if ( v4 > 1 )
    {
      if ( *(_DWORD *)(v6 + 316) == *(_DWORD *)(v6 + 320) )
      {
        if ( RAND_bytes() <= 0 )
        {
          return -1;
        }
      }
      else
      {
        fprintf((FILE *)stderr, "%s:%d: rec->data != rec->input\n", "t1_enc.c", 775);
      }
    }
  }

LABEL_x182:
  if ( !a1[48] )
  {
    goto LABEL_x192;
  }

  v13 = v7 == nullptr;
  if ( v7 )
  {
    v13 = v10 == 0;
  }

  if ( v13 )
  {
LABEL_x192:
    memmove(*(void **)(v8 + 12), *(const void **)(v8 + 16), *(_DWORD *)(v8 + 4));
    result = 1;
    *(_DWORD *)(v8 + 16) = *(_DWORD *)(v8 + 12);
    return result;
  }

  v15 = *(_DWORD *)(v8 + 4);
  v16 = EVP_CIPHER_block_size(*v7, v4);
  if ( (EVP_CIPHER_flags(*v7) & 0x200000) == 0 )
  {
    v22 = v16 == 1;
    if ( v16 != 1 )
    {
      v22 = a2 == 0;
    }

    v23 = !v22;
    if ( !v22 )
    {
      v24 = v16 - v15 % v16;
      LOBYTE(v25) = v24 - 1;
      v26 = v15;
      if ( (a1[64] & 0x200) != 0 && (*(_DWORD *)a1[22] & 8) != 0 )
      {
        v25 = v16 - v15 % v16;
      }

      v15 += v24;
      if ( v26 < v15 )
      {
        do
        {
          *(_BYTE *)(*(_DWORD *)(v8 + 16) + v26++) = v25;
        }
        while ( v26 != v15 );
      }

      v23 = 0;
      *(_DWORD *)(v8 + 4) += v24;

LABEL_x22E:
      v27 = EVP_Cipher(v7, *(_DWORD *)(v8 + 12), *(_DWORD *)(v8 + 16), v15);
      if ( (EVP_CIPHER_flags(*v7) & 0x100000) != 0 )
      {
        v28 = v27 >> 31;
      }
      else
      {
        v28 = v27 == 0;
      }

      if ( !v28 )
      {
        if ( (EVP_CIPHER_flags(v10) & 0xF0007) == 6 && !a2 )
        {
          v46 = *(_DWORD *)(v8 + 4);
          v47 = *(_DWORD *)(v8 + 16) + 8;
          *(_DWORD *)(v8 + 12) += 8;
          *(_DWORD *)(v8 + 16) = v47;
          *(_DWORD *)(v8 + 4) = v46 - 8;
        }

        v29 = EVP_MD_CTX_md(a1[33]);
        if ( v29 )
        {
          v30 = EVP_MD_CTX_md(a1[33]);
          v29 = EVP_MD_size(v30);
        }

        result = 1;
        v31 = a2 == 0;
        if ( v16 != 1 && v31 )
        {
          result = tls1_cbc_remove_padding(a1, v8, v16, v29);
        }

        if ( v23 )
        {
          v33 = v31;
        }
        else
        {
          v33 = 0;
        }

        if ( v33 )
        {
          *(_DWORD *)(v8 + 4) -= v23;
        }

        return result;
      }

      return -1;
    }

    goto LABEL_x32E;
  }

  v17 = a1[22];
  v18 = *(_DWORD *)(a1[2] + 100);
  if ( !a2 )
  {
    v19 = v17 + 8;
    if ( (*(_DWORD *)(v18 + 56) & 8) != 0 )
    {
      v20 = *(unsigned __int16 *)(a1[23] + 520);
      v21 = v20 >> 8;
      goto LABEL_x2D2;
    }

LABEL_x37A:
    v38 = *(_DWORD *)(v19 + 4);
    LODWORD(v49) = *(_DWORD *)v19;
    HIDWORD(v49) = v38;
    v39 = (unsigned __int8)(*(_BYTE *)(v19 + 7) + 1);
    *(_BYTE *)(v19 + 7) = v39;
    if ( !v39 )
    {
      v40 = (unsigned __int8)(*(_BYTE *)(v19 + 6) + 1);
      *(_BYTE *)(v19 + 6) = v40;
      if ( !v40 )
      {
        v41 = (unsigned __int8)(*(_BYTE *)(v19 + 5) + 1);
        *(_BYTE *)(v19 + 5) = v41;
        if ( !v41 )
        {
          v42 = (unsigned __int8)(*(_BYTE *)(v19 + 4) + 1);
          *(_BYTE *)(v19 + 4) = v42;
          if ( !v42 )
          {
            v43 = (unsigned __int8)(*(_BYTE *)(v19 + 3) + 1);
            *(_BYTE *)(v19 + 3) = v43;
            if ( !v43 )
            {
              v44 = (unsigned __int8)(*(_BYTE *)(v19 + 2) + 1);
              *(_BYTE *)(v19 + 2) = v44;
              if ( !v44 )
              {
                v45 = (unsigned __int8)(*(_BYTE *)(v19 + 1) + 1);
                *(_BYTE *)(v19 + 1) = v45;
                if ( !v45 )
                {
                  ++*(_BYTE *)v19;
                }
              }
            }
          }
        }
      }
    }

    goto LABEL_x2F2;
  }

  v19 = v17 + 84;
  if ( (*(_DWORD *)(v18 + 56) & 8) == 0 )
  {
    goto LABEL_x37A;
  }

  v20 = *(unsigned __int16 *)(a1[23] + 522);
  v21 = v20 >> 8;

LABEL_x2D2:
  LOBYTE(v48) = v21;
  BYTE1(v48) = v20;
  *(_DWORD *)((char *)&v48 + 2) = *(_DWORD *)(v19 + 2);
  HIWORD(v48) = *(_WORD *)(v19 + 6);
  v49 = v48;

LABEL_x2F2:
  v34 = *a1;
  v35 = *(_DWORD *)v8;
  v52 = *a1;
  v50 = v35;
  v51 = BYTE1(v34);
  v36 = *(_DWORD *)(v8 + 4);
  v53 = BYTE1(v36);
  v54 = v36;
  v37 = EVP_CIPHER_CTX_ctrl(v7, 22, 13, &v49);
  v23 = v37;
  if ( v37 <= 0 )
  {
    return -1;
  }

  if ( !a2 )
  {
    goto LABEL_x336;
  }

  v15 += v37;
  *(_DWORD *)(v8 + 4) += v37;

LABEL_x32E:
  if ( a2 )
  {
    goto LABEL_x22E;
  }

LABEL_x336:
  result = v15;
  if ( v15 )
  {
    result = 0;
    if ( !(v15 % (unsigned int)v16) )
    {
      goto LABEL_x22E;
    }
  }

  return result;
}
