int __fastcall tls1_enc(int *a1, int a2)
{
  int v4; // r0
  int v5; // r7
  _DWORD *v6; // r6
  int v7; // r5
  int v8; // r0
  int v9; // r9
  int v10; // r1
  int v11; // r0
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

    v6 = (_DWORD *)a1[32];
    v7 = a1[22] + 268;
    if ( v6 )
    {
      v9 = EVP_CIPHER_CTX_cipher(a1[32]);
      goto LABEL_x932;
    }

LABEL_x958:
    v9 = (int)v6;
    goto LABEL_x932;
  }

  if ( EVP_MD_CTX_md(a1[36]) )
  {
    v4 = EVP_MD_CTX_md(a1[36]);
    if ( EVP_MD_size(v4) < 0 )
    {
      OpenSSLDie("t1_enc.c", 752, "n >= 0");
    }
  }

  v5 = a1[22];
  v6 = (_DWORD *)a1[35];
  v7 = v5 + 304;
  if ( !v6 )
  {
    goto LABEL_x958;
  }

  v8 = EVP_CIPHER_CTX_cipher(a1[35]);
  v9 = v8;
  if ( (*(_DWORD *)(*(_DWORD *)(a1[2] + 100) + 56) & 1) != 0 && (EVP_CIPHER_flags(v8) & 0xF0007) == 2 )
  {
    v10 = EVP_CIPHER_iv_length(v9);
    if ( v10 > 1 )
    {
      v11 = *(_DWORD *)(v5 + 316);
      if ( v11 == *(_DWORD *)(v5 + 320) )
      {
        if ( RAND_bytes(v11, v10) <= 0 )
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

LABEL_x932:
  if ( !a1[48] )
  {
    goto LABEL_x942;
  }

  v13 = v6 == nullptr;
  if ( v6 )
  {
    v13 = v9 == 0;
  }

  if ( v13 )
  {
LABEL_x942:
    memmove(*(void **)(v7 + 12), *(const void **)(v7 + 16), *(_DWORD *)(v7 + 4));
    result = 1;
    *(_DWORD *)(v7 + 16) = *(_DWORD *)(v7 + 12);
    return result;
  }

  v15 = *(_DWORD *)(v7 + 4);
  v16 = EVP_CIPHER_block_size(*v6);
  if ( (EVP_CIPHER_flags(*v6) & 0x200000) == 0 )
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
          *(_BYTE *)(*(_DWORD *)(v7 + 16) + v26++) = v25;
        }
        while ( v26 != v15 );
      }

      v23 = 0;
      *(_DWORD *)(v7 + 4) += v24;

LABEL_x9DE:
      v27 = EVP_Cipher(v6, *(_DWORD *)(v7 + 12), *(_DWORD *)(v7 + 16), v15);
      if ( (EVP_CIPHER_flags(*v6) & 0x100000) != 0 )
      {
        v28 = v27 >> 31;
      }
      else
      {
        v28 = v27 == 0;
      }

      if ( !v28 )
      {
        if ( (EVP_CIPHER_flags(v9) & 0xF0007) == 6 && !a2 )
        {
          v46 = *(_DWORD *)(v7 + 4);
          v47 = *(_DWORD *)(v7 + 16) + 8;
          *(_DWORD *)(v7 + 12) += 8;
          *(_DWORD *)(v7 + 16) = v47;
          *(_DWORD *)(v7 + 4) = v46 - 8;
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
          result = tls1_cbc_remove_padding((int)a1, (_DWORD *)v7, v16, v29);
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
          *(_DWORD *)(v7 + 4) -= v23;
        }

        return result;
      }

      return -1;
    }

    goto LABEL_xADE;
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
      goto LABEL_xA82;
    }

LABEL_xB2A:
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

    goto LABEL_xAA2;
  }

  v19 = v17 + 84;
  if ( (*(_DWORD *)(v18 + 56) & 8) == 0 )
  {
    goto LABEL_xB2A;
  }

  v20 = *(unsigned __int16 *)(a1[23] + 522);
  v21 = v20 >> 8;

LABEL_xA82:
  LOBYTE(v48) = v21;
  BYTE1(v48) = v20;
  *(_DWORD *)((char *)&v48 + 2) = *(_DWORD *)(v19 + 2);
  HIWORD(v48) = *(_WORD *)(v19 + 6);
  v49 = v48;

LABEL_xAA2:
  v34 = *a1;
  v35 = *(_DWORD *)v7;
  v52 = *a1;
  v50 = v35;
  v51 = BYTE1(v34);
  v36 = *(_DWORD *)(v7 + 4);
  v53 = BYTE1(v36);
  v54 = v36;
  v37 = EVP_CIPHER_CTX_ctrl(v6, 22, 13, &v49);
  v23 = v37;
  if ( v37 <= 0 )
  {
    return -1;
  }

  if ( !a2 )
  {
    goto LABEL_xAE6;
  }

  v15 += v37;
  *(_DWORD *)(v7 + 4) += v37;

LABEL_xADE:
  if ( a2 )
  {
    goto LABEL_x9DE;
  }

LABEL_xAE6:
  result = v15;
  if ( v15 )
  {
    result = 0;
    if ( !(v15 % (unsigned int)v16) )
    {
      goto LABEL_x9DE;
    }
  }

  return result;
}
