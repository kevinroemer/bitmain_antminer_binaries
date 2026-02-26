int __fastcall tls1_mac(int *a1, int a2, int a3)
{
  int v6; // r3
  int v7; // r4
  _DWORD *v8; // r7
  unsigned int *v9; // r6
  int v10; // r10
  int v11; // r4
  int v12; // r0
  int v13; // r0
  _DWORD *v14; // r8
  int v15; // r3
  __int16 v16; // r3
  unsigned int v17; // r1
  unsigned int v18; // r7
  int v19; // r2
  char v20; // r3
  char v21; // r3
  char v22; // r3
  char v23; // r3
  char v24; // r3
  char v25; // r3
  char v26; // r3
  int v28; // r1
  unsigned int v29; // [sp+20h] [bp-44h]
  int v30; // [sp+24h] [bp-40h]
  int v31; // [sp+2Ch] [bp-38h] BYREF
  __int64 v32; // [sp+30h] [bp-34h]
  __int64 v33; // [sp+38h] [bp-2Ch] BYREF
  char v34; // [sp+40h] [bp-24h]
  char v35; // [sp+41h] [bp-23h]
  char v36; // [sp+42h] [bp-22h]
  char v37; // [sp+43h] [bp-21h]
  char v38; // [sp+44h] [bp-20h]
  _BYTE s[28]; // [sp+48h] [bp-1Ch] BYREF

  v6 = a1[31];
  v7 = a1[22];
  if ( a3 )
  {
    v8 = (_DWORD *)a1[36];
    v9 = (unsigned int *)(v7 + 304);
    v10 = a1[31] & 2;
    v11 = v7 + 84;
  }
  else
  {
    v9 = (unsigned int *)(v7 + 268);
    v8 = (_DWORD *)a1[33];
    v10 = a1[31] & 1;
    v11 = v7 + 8;
  }

  v12 = EVP_MD_CTX_md(v8);
  v13 = EVP_MD_size(v12);
  if ( v13 < 0 )
  {
    OpenSSLDie("t1_enc.c", 1019, "t >= 0");
  }

  v31 = v13;
  if ( v10 )
  {
    v14 = v8;
  }
  else
  {
    if ( !EVP_MD_CTX_copy(s, v8) )
    {
      return -1;
    }

    v14 = s;
  }

  if ( (*(_DWORD *)(*(_DWORD *)(a1[2] + 100) + 56) & 8) != 0 )
  {
    v15 = a1[23];
    if ( a3 )
    {
      v16 = *(_WORD *)(v15 + 522);
    }
    else
    {
      v16 = *(_WORD *)(v15 + 520);
    }

    LOBYTE(v32) = HIBYTE(v16);
    BYTE1(v32) = v16;
    *(_DWORD *)((char *)&v32 + 2) = *(_DWORD *)(v11 + 2);
    HIWORD(v32) = *(_WORD *)(v11 + 6);
    v33 = v32;
  }
  else
  {
    v28 = *(_DWORD *)(v11 + 4);
    LODWORD(v33) = *(_DWORD *)v11;
    HIDWORD(v33) = v28;
  }

  v17 = *v9;
  v18 = v9[1];
  v19 = *a1;
  v30 = v31;
  *v9 = (unsigned __int8)*v9;
  v34 = v17;
  v37 = BYTE1(v18);
  v38 = v18;
  v35 = BYTE1(v19);
  v36 = v19;
  if ( !a3
    && (v29 = v17, ((unsigned int)&loc_F0006 & EVP_CIPHER_CTX_flags(a1[32])) == 2)
    && ssl3_cbc_record_digest_supported((int)v14) )
  {
    ssl3_cbc_digest_record(
      v14,
      a2,
      &v31,
      (int)&v33,
      (char *)v9[4],
      v31 + v9[1],
      v30 + v18 + (v29 >> 8),
      (void *)(a1[22] + 20),
      *(_DWORD *)(a1[22] + 16),
      0);
  }
  else
  {
    EVP_DigestUpdate(v14, &v33, 13);
    EVP_DigestUpdate(v14, v9[4], v9[1]);
    if ( EVP_DigestSignFinal(v14, a2, &v31) <= 0 )
    {
      OpenSSLDie("t1_enc.c", 1072, "t > 0");
    }
  }

  if ( !v10 )
  {
    EVP_MD_CTX_cleanup(s);
  }

  if ( (*(_DWORD *)(*(_DWORD *)(a1[2] + 100) + 56) & 8) == 0 )
  {
    v20 = *(_BYTE *)(v11 + 7) + 1;
    *(_BYTE *)(v11 + 7) = v20;
    if ( !v20 )
    {
      v21 = *(_BYTE *)(v11 + 6) + 1;
      *(_BYTE *)(v11 + 6) = v21;
      if ( !v21 )
      {
        v22 = *(_BYTE *)(v11 + 5) + 1;
        *(_BYTE *)(v11 + 5) = v22;
        if ( !v22 )
        {
          v23 = *(_BYTE *)(v11 + 4) + 1;
          *(_BYTE *)(v11 + 4) = v23;
          if ( !v23 )
          {
            v24 = *(_BYTE *)(v11 + 3) + 1;
            *(_BYTE *)(v11 + 3) = v24;
            if ( !v24 )
            {
              v25 = *(_BYTE *)(v11 + 2) + 1;
              *(_BYTE *)(v11 + 2) = v25;
              if ( !v25 )
              {
                v26 = *(_BYTE *)(v11 + 1) + 1;
                *(_BYTE *)(v11 + 1) = v26;
                if ( !v26 )
                {
                  ++*(_BYTE *)v11;
                }
              }
            }
          }
        }
      }
    }
  }

  return v31;
}
