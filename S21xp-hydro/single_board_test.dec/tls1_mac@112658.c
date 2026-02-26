int __fastcall tls1_mac(int *a1, int a2, int a3)
{
  int v6; // r3
  int v7; // r4
  _BYTE *v8; // r7
  unsigned int *v9; // r6
  int v10; // r10
  int v11; // r4
  int v12; // r0
  int v13; // r0
  _BYTE *v14; // r8
  int v15; // r3
  __int16 v16; // r3
  unsigned int v17; // r1
  unsigned int v18; // r7
  int v19; // r2
  int v20; // r1
  char v21; // r3
  char v22; // r3
  char v23; // r3
  char v24; // r3
  char v25; // r3
  char v26; // r3
  char v27; // r3
  int v29; // r1
  unsigned int v30; // [sp+20h] [bp-44h]
  int v31; // [sp+24h] [bp-40h]
  int v32; // [sp+2Ch] [bp-38h] BYREF
  __int64 v33; // [sp+30h] [bp-34h]
  __int64 v34; // [sp+38h] [bp-2Ch] BYREF
  char v35; // [sp+40h] [bp-24h]
  char v36; // [sp+41h] [bp-23h]
  char v37; // [sp+42h] [bp-22h]
  char v38; // [sp+43h] [bp-21h]
  char v39; // [sp+44h] [bp-20h]
  _BYTE s[28]; // [sp+48h] [bp-1Ch] BYREF

  v6 = a1[31];
  v7 = a1[22];
  if ( a3 )
  {
    v8 = (_BYTE *)a1[36];
    v9 = (unsigned int *)(v7 + 304);
    v10 = a1[31] & 2;
    v11 = v7 + 84;
  }
  else
  {
    v9 = (unsigned int *)(v7 + 268);
    v8 = (_BYTE *)a1[33];
    v10 = a1[31] & 1;
    v11 = v7 + 8;
  }

  v12 = EVP_MD_CTX_md(v8);
  v13 = EVP_MD_size(v12);
  if ( v13 < 0 )
  {
    OpenSSLDie("t1_enc.c", 1019, "t >= 0");
  }

  v32 = v13;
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

    LOBYTE(v33) = HIBYTE(v16);
    BYTE1(v33) = v16;
    *(_DWORD *)((char *)&v33 + 2) = *(_DWORD *)(v11 + 2);
    HIWORD(v33) = *(_WORD *)(v11 + 6);
    v34 = v33;
  }
  else
  {
    v29 = *(_DWORD *)(v11 + 4);
    LODWORD(v34) = *(_DWORD *)v11;
    HIDWORD(v34) = v29;
  }

  v17 = *v9;
  v18 = v9[1];
  v19 = *a1;
  v31 = v32;
  *v9 = (unsigned __int8)*v9;
  v35 = v17;
  v38 = BYTE1(v18);
  v39 = v18;
  v36 = BYTE1(v19);
  v37 = v19;
  if ( !a3
    && (v30 = v17, (((unsigned int)&loc_F0004 + 3) & EVP_CIPHER_CTX_flags(a1[32])) == 2)
    && ssl3_cbc_record_digest_supported(v14, v20, 2, &v34) )
  {
    ssl3_cbc_digest_record(
      (int)v14,
      a2,
      (int)&v32,
      (int)&v34,
      (void *)v9[4],
      v32 + v9[1],
      v31 + v18 + (v30 >> 8),
      (void *)(a1[22] + 20),
      *(_DWORD *)(a1[22] + 16),
      0);
  }
  else
  {
    EVP_DigestUpdate(v14, &v34, 13);
    EVP_DigestUpdate(v14, v9[4], v9[1]);
    if ( EVP_DigestSignFinal(v14, a2, &v32) <= 0 )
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
    v21 = *(_BYTE *)(v11 + 7) + 1;
    *(_BYTE *)(v11 + 7) = v21;
    if ( !v21 )
    {
      v22 = *(_BYTE *)(v11 + 6) + 1;
      *(_BYTE *)(v11 + 6) = v22;
      if ( !v22 )
      {
        v23 = *(_BYTE *)(v11 + 5) + 1;
        *(_BYTE *)(v11 + 5) = v23;
        if ( !v23 )
        {
          v24 = *(_BYTE *)(v11 + 4) + 1;
          *(_BYTE *)(v11 + 4) = v24;
          if ( !v24 )
          {
            v25 = *(_BYTE *)(v11 + 3) + 1;
            *(_BYTE *)(v11 + 3) = v25;
            if ( !v25 )
            {
              v26 = *(_BYTE *)(v11 + 2) + 1;
              *(_BYTE *)(v11 + 2) = v26;
              if ( !v26 )
              {
                v27 = *(_BYTE *)(v11 + 1) + 1;
                *(_BYTE *)(v11 + 1) = v27;
                if ( !v27 )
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

  return v32;
}
