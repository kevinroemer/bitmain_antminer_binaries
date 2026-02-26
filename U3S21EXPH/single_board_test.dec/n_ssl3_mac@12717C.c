size_t __fastcall n_ssl3_mac(_DWORD *a1, _BYTE *a2, int a3)
{
  _DWORD *v5; // r4
  int v6; // r7
  unsigned int *v7; // r5
  const void *v8; // r9
  _DWORD *v9; // r4
  int v10; // r0
  int v11; // r0
  unsigned int v12; // r11
  unsigned int v13; // r3
  unsigned int v14; // r10
  char v15; // r3
  char v16; // r3
  char v17; // r3
  char v18; // r3
  char v19; // r3
  char v20; // r3
  char v21; // r3
  int v23; // r1
  int v24; // r3
  size_t v25; // r10
  _BYTE *v26; // lr
  int v27; // [sp+18h] [bp-6Ch]
  unsigned int v28; // [sp+1Ch] [bp-68h]
  size_t v30; // [sp+20h] [bp-64h]
  unsigned int v31; // [sp+24h] [bp-60h]
  char v32; // [sp+2Bh] [bp-59h] BYREF
  size_t v33; // [sp+2Ch] [bp-58h] BYREF
  size_t v34; // [sp+30h] [bp-54h] BYREF
  _BYTE s[80]; // [sp+34h] [bp-50h] BYREF

  v5 = (_DWORD *)a1[22];
  if ( a3 )
  {
    v6 = a1[36];
    v7 = v5 + 76;
    v8 = v5 + 24;
    v9 = v5 + 21;
  }
  else
  {
    v7 = v5 + 67;
    v8 = v5 + 5;
    v6 = a1[33];
    v9 = v5 + 2;
  }

  v10 = EVP_MD_CTX_md(v6);
  v11 = EVP_MD_size(v10);
  v12 = v11;
  if ( v11 < 0 )
  {
    return -1;
  }

  v33 = v11;
  v13 = *v7;
  v14 = v11 * (48u / v11);
  v31 = v7[1];
  *v7 = (unsigned __int8)*v7;
  if ( !a3
    && (v28 = v13, (EVP_CIPHER_CTX_flags(a1[32]) & 0xF0007) == 2)
    && ssl3_cbc_record_digest_supported(v6, v23, 2, v24) )
  {
    v30 = v33;
    sub_4B2D8(s, v8, v33);
    sub_4B2D8(&s[v33], &ssl3_pad_1, v12 * (48 / v12));
    v25 = v14 + v33;
    v27 = v9[1];
    *(_DWORD *)&s[v25] = *v9;
    v26 = &s[v25 + 76];
    *(_DWORD *)&s[v25 + 4] = v27;
    *(v26 - 68) = *v7;
    *(v26 - 67) = BYTE1(v7[1]);
    *(v26 - 66) = v7[1];
    ssl3_cbc_digest_record(v6, a2, &v33, s, v7[4], v30 + v7[1], v31 + (v28 >> 8) + v12, v8, v30, 1);
  }
  else
  {
    EVP_MD_CTX_init(s);
    EVP_MD_CTX_copy_ex(s);
    EVP_DigestUpdate(s, v8, v33);
    EVP_DigestUpdate(s, &ssl3_pad_1, v12 * (48 / v12));
    EVP_DigestUpdate(s, v9, 8);
    v32 = *v7;
    EVP_DigestUpdate(s, &v32, 1);
    *a2 = BYTE1(v7[1]);
    a2[1] = v7[1];
    EVP_DigestUpdate(s, a2, 2);
    EVP_DigestUpdate(s, v7[4], v7[1]);
    EVP_DigestFinal_ex(s, a2, 0);
    EVP_MD_CTX_copy_ex(s);
    EVP_DigestUpdate(s, v8, v33);
    EVP_DigestUpdate(s, &ssl3_pad_2, v12 * (48 / v12));
    EVP_DigestUpdate(s, a2, v33);
    EVP_DigestFinal_ex(s, a2, &v34);
    v33 = v34;
    EVP_MD_CTX_cleanup(s);
  }

  v15 = *((_BYTE *)v9 + 7) + 1;
  *((_BYTE *)v9 + 7) = v15;
  if ( !v15 )
  {
    v16 = *((_BYTE *)v9 + 6) + 1;
    *((_BYTE *)v9 + 6) = v16;
    if ( !v16 )
    {
      v17 = *((_BYTE *)v9 + 5) + 1;
      *((_BYTE *)v9 + 5) = v17;
      if ( !v17 )
      {
        v18 = *((_BYTE *)v9 + 4) + 1;
        *((_BYTE *)v9 + 4) = v18;
        if ( !v18 )
        {
          v19 = *((_BYTE *)v9 + 3) + 1;
          *((_BYTE *)v9 + 3) = v19;
          if ( !v19 )
          {
            v20 = *((_BYTE *)v9 + 2) + 1;
            *((_BYTE *)v9 + 2) = v20;
            if ( !v20 )
            {
              v21 = *((_BYTE *)v9 + 1) + 1;
              *((_BYTE *)v9 + 1) = v21;
              if ( !v21 )
              {
                ++*(_BYTE *)v9;
              }
            }
          }
        }
      }
    }
  }

  return v33;
}
