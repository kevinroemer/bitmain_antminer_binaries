int __fastcall tls13_final_finish_mac(_DWORD *a1, int a2, int a3, int a4)
{
  int v7; // r9
  int v8; // r5
  int v9; // r0
  int v10; // r3
  int v11; // r7
  bool v12; // zf
  int v13; // r3
  int v14; // r4
  _DWORD *v15; // r0
  int v17; // r0
  int v18; // [sp+Ch] [bp-88h] BYREF
  _BYTE v19[64]; // [sp+10h] [bp-84h] BYREF
  _BYTE v20[68]; // [sp+50h] [bp-44h] BYREF

  v7 = ssl_handshake_md((int)a1);
  v8 = EVP_MD_CTX_new(v7);
  v9 = ssl_handshake_hash((int)a1, (int)v19, 64u, (unsigned int *)&v18);
  if ( !v9 )
  {
    goto LABEL_x526;
  }

  if ( *(_DWORD *)(*(_DWORD *)(a1[1] + 100) + 32) == a2 )
  {
    v11 = EVP_PKEY_new_raw_private_key(855, 0, a1 + 131, v18);
    goto LABEL_x49A;
  }

  v10 = a1[31];
  if ( *(_DWORD *)(v10 + 384) && *(_DWORD *)(v10 + 516) )
  {
    v17 = ssl_handshake_md((int)a1);
    v9 = tls13_derive_finishedkey(a1, v17, (int)(a1 + 179), (int)v20, v18);
    if ( v9 )
    {
      v11 = EVP_PKEY_new_raw_private_key(855, 0, v20, v18);
      OPENSSL_cleanse((int)v20, 64u);
      goto LABEL_x49A;
    }

LABEL_x526:
    v11 = v9;
    v14 = v9;
    goto LABEL_x4F4;
  }

  v11 = EVP_PKEY_new_raw_private_key(855, 0, a1 + 115, v18);

LABEL_x49A:
  v12 = v8 == 0;
  if ( v8 )
  {
    v12 = v11 == 0;
  }

  v13 = v12;
  if ( v12
    || EVP_DigestSignInit(v8, v13, v7) <= 0
    || EVP_DigestUpdate(v8, v19, v18) <= 0
    || EVP_DigestSignFinal(v8, a4, &v18) <= 0 )
  {
    v15 = a1;
    v14 = 0;
    ossl_statem_fatal(v15, 80, 605, 68, (int)"ssl/tls13_enc.c", 328);
  }
  else
  {
    v14 = v18;
  }

LABEL_x4F4:
  EVP_PKEY_free(v11);
  EVP_MD_CTX_free(v8);
  return v14;
}
