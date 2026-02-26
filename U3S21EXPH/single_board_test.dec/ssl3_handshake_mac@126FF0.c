int __fastcall ssl3_handshake_mac(int a1, int a2, int a3, int a4, int a5)
{
  int v6; // r5
  unsigned int v10; // r4
  int v11; // r0
  int v12; // r0
  int v14; // r0
  int v15; // r0
  int v16; // r4
  int v17; // r0
  int v18; // [sp+8h] [bp-64h] BYREF
  unsigned int v19; // [sp+Ch] [bp-60h] BYREF
  _BYTE s[24]; // [sp+10h] [bp-5Ch] BYREF
  _BYTE v21[68]; // [sp+28h] [bp-44h] BYREF

  v6 = *(_DWORD *)(a1 + 88);
  if ( *(_DWORD *)(v6 + 376) )
  {
    if ( !ssl3_digest_cached_records(a1, a2) )
    {
      return 0;
    }

    v6 = *(_DWORD *)(a1 + 88);
    v19 = 0;
  }
  else
  {
    v19 = 0;
  }

  v10 = 0;
  while ( 1 )
  {
    v11 = *(_DWORD *)(*(_DWORD *)(v6 + 380) + 4 * v10);
    if ( v11 )
    {
      v12 = EVP_MD_CTX_md(v11);
      if ( EVP_MD_type(v12) == a2 )
      {
        break;
      }
    }

    v10 = ++v19;
    if ( v19 > 5 )
    {
      goto LABEL_x703C;
    }

    v6 = *(_DWORD *)(a1 + 88);
  }

  if ( !*(_DWORD *)(*(_DWORD *)(*(_DWORD *)(a1 + 88) + 380) + 4 * v19) )
  {
LABEL_x703C:
    ERR_put_error(20, 285, 324, "s3_enc.c", 683);
    return 0;
  }

  EVP_MD_CTX_init(s);
  EVP_MD_CTX_set_flags(s, 8);
  EVP_MD_CTX_copy_ex(s);
  v14 = EVP_MD_CTX_md(s);
  v15 = EVP_MD_size(v14);
  if ( v15 < 0 )
  {
    return 0;
  }

  v16 = v15 * (48 / v15);
  if ( a3 )
  {
    EVP_DigestUpdate(s, a3, a4);
  }

  EVP_DigestUpdate(s, *(_DWORD *)(a1 + 192) + 20, *(_DWORD *)(*(_DWORD *)(a1 + 192) + 16));
  EVP_DigestUpdate(s, &ssl3_pad_1, v16);
  EVP_DigestFinal_ex(s, v21, &v19);
  v17 = EVP_MD_CTX_md(s);
  EVP_DigestInit_ex(s, v17, 0);
  EVP_DigestUpdate(s, *(_DWORD *)(a1 + 192) + 20, *(_DWORD *)(*(_DWORD *)(a1 + 192) + 16));
  EVP_DigestUpdate(s, &ssl3_pad_2, v16);
  EVP_DigestUpdate(s, v21, v19);
  EVP_DigestFinal_ex(s, a5, &v18);
  EVP_MD_CTX_cleanup(s);
  return v18;
}
