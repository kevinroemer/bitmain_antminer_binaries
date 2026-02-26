int __fastcall tls1_cert_verify_mac(int a1, int a2, int a3)
{
  int v3; // r3
  int result; // r0
  int v8; // r0
  int v9; // r0
  int v10; // r1
  int v11; // r0
  int v12; // r0
  int v13; // r1
  int v14; // r0
  int v15; // r0
  int v16; // r1
  int v17; // r0
  int v18; // r0
  int v19; // r1
  int v20; // r0
  int v21; // r0
  int v22; // r1
  int v23; // r0
  int v24; // r0
  int v25; // r1
  int v26; // r3
  int v27; // [sp+Ch] [bp-20h] BYREF
  _BYTE s[28]; // [sp+10h] [bp-1Ch] BYREF

  v3 = *(_DWORD *)(a1 + 88);
  if ( *(_DWORD *)(v3 + 376) )
  {
    result = ssl3_digest_cached_records(a1);
    if ( !result )
    {
      return result;
    }

    v3 = *(_DWORD *)(a1 + 88);
  }

  v8 = **(_DWORD **)(v3 + 380);
  if ( v8 )
  {
    v9 = EVP_MD_CTX_md(v8);
    if ( EVP_MD_type(v9, v10) == a2 )
    {
      v26 = 0;
      goto LABEL_xC98;
    }

    v3 = *(_DWORD *)(a1 + 88);
  }

  v11 = *(_DWORD *)(*(_DWORD *)(v3 + 380) + 4);
  if ( v11 )
  {
    v12 = EVP_MD_CTX_md(v11);
    if ( EVP_MD_type(v12, v13) == a2 )
    {
      v26 = 4;
      goto LABEL_xC98;
    }

    v3 = *(_DWORD *)(a1 + 88);
  }

  v14 = *(_DWORD *)(*(_DWORD *)(v3 + 380) + 8);
  if ( v14 )
  {
    v15 = EVP_MD_CTX_md(v14);
    if ( EVP_MD_type(v15, v16) == a2 )
    {
      v26 = 8;
      goto LABEL_xC98;
    }

    v3 = *(_DWORD *)(a1 + 88);
  }

  v17 = *(_DWORD *)(*(_DWORD *)(v3 + 380) + 12);
  if ( v17 )
  {
    v18 = EVP_MD_CTX_md(v17);
    if ( EVP_MD_type(v18, v19) == a2 )
    {
      v26 = 12;
      goto LABEL_xC98;
    }

    v3 = *(_DWORD *)(a1 + 88);
  }

  v20 = *(_DWORD *)(*(_DWORD *)(v3 + 380) + 16);
  if ( v20 )
  {
    v21 = EVP_MD_CTX_md(v20);
    if ( EVP_MD_type(v21, v22) != a2 )
    {
      v3 = *(_DWORD *)(a1 + 88);
      goto LABEL_xC62;
    }

    v26 = 16;

LABEL_xC98:
    if ( *(_DWORD *)(*(_DWORD *)(*(_DWORD *)(a1 + 88) + 380) + v26) )
    {
      EVP_MD_CTX_init(s);
      EVP_MD_CTX_copy_ex(s);
      EVP_DigestFinal_ex(s, a3, &v27);
      EVP_MD_CTX_cleanup(s);
      return v27;
    }

    goto LABEL_xC7A;
  }

LABEL_xC62:
  v23 = *(_DWORD *)(*(_DWORD *)(v3 + 380) + 20);
  if ( v23 )
  {
    v24 = EVP_MD_CTX_md(v23);
    if ( EVP_MD_type(v24, v25) == a2 )
    {
      v26 = 20;
      goto LABEL_xC98;
    }
  }

LABEL_xC7A:
  ERR_put_error(20, 286, 324, "t1_enc.c", 929);
  return 0;
}
