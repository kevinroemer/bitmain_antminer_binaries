int __fastcall tls1_cert_verify_mac(int a1, int a2, int a3)
{
  int v3; // r3
  int result; // r0
  int v8; // r0
  int v9; // r0
  int v10; // r0
  int v11; // r0
  int v12; // r0
  int v13; // r0
  int v14; // r0
  int v15; // r0
  int v16; // r0
  int v17; // r0
  int v18; // r0
  int v19; // r0
  int v20; // r3
  int v21; // [sp+Ch] [bp-20h] BYREF
  _BYTE s[28]; // [sp+10h] [bp-1Ch] BYREF

  v3 = *(_DWORD *)(a1 + 88);
  if ( *(_DWORD *)(v3 + 376) )
  {
    result = ssl3_digest_cached_records();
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
    if ( EVP_MD_type(v9) == a2 )
    {
      v20 = 0;
      goto LABEL_x5028;
    }

    v3 = *(_DWORD *)(a1 + 88);
  }

  v10 = *(_DWORD *)(*(_DWORD *)(v3 + 380) + 4);
  if ( v10 )
  {
    v11 = EVP_MD_CTX_md(v10);
    if ( EVP_MD_type(v11) == a2 )
    {
      v20 = 4;
      goto LABEL_x5028;
    }

    v3 = *(_DWORD *)(a1 + 88);
  }

  v12 = *(_DWORD *)(*(_DWORD *)(v3 + 380) + 8);
  if ( v12 )
  {
    v13 = EVP_MD_CTX_md(v12);
    if ( EVP_MD_type(v13) == a2 )
    {
      v20 = 8;
      goto LABEL_x5028;
    }

    v3 = *(_DWORD *)(a1 + 88);
  }

  v14 = *(_DWORD *)(*(_DWORD *)(v3 + 380) + 12);
  if ( v14 )
  {
    v15 = EVP_MD_CTX_md(v14);
    if ( EVP_MD_type(v15) == a2 )
    {
      v20 = 12;
      goto LABEL_x5028;
    }

    v3 = *(_DWORD *)(a1 + 88);
  }

  v16 = *(_DWORD *)(*(_DWORD *)(v3 + 380) + 16);
  if ( v16 )
  {
    v17 = EVP_MD_CTX_md(v16);
    if ( EVP_MD_type(v17) != a2 )
    {
      v3 = *(_DWORD *)(a1 + 88);
      goto LABEL_x4FF2;
    }

    v20 = 16;

LABEL_x5028:
    if ( *(_DWORD *)(*(_DWORD *)(*(_DWORD *)(a1 + 88) + 380) + v20) )
    {
      EVP_MD_CTX_init(s);
      EVP_MD_CTX_copy_ex(s);
      EVP_DigestFinal_ex(s, a3, &v21);
      EVP_MD_CTX_cleanup(s);
      return v21;
    }

    goto LABEL_x500A;
  }

LABEL_x4FF2:
  v18 = *(_DWORD *)(*(_DWORD *)(v3 + 380) + 20);
  if ( v18 )
  {
    v19 = EVP_MD_CTX_md(v18);
    if ( EVP_MD_type(v19) == a2 )
    {
      v20 = 20;
      goto LABEL_x5028;
    }
  }

LABEL_x500A:
  ERR_put_error(20, 286, 324, "t1_enc.c", 929);
  return 0;
}
