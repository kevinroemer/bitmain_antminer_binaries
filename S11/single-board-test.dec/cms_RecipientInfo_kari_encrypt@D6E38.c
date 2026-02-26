int __fastcall cms_RecipientInfo_kari_encrypt(int a1, _DWORD *a2)
{
  int v4; // r6
  int v5; // r7
  _DWORD *v6; // r8
  unsigned int *v7; // r9
  int v8; // r10
  int *v9; // r1
  _DWORD *v10; // r5
  int v11; // r4
  int v12; // r5
  bool v13; // cc
  unsigned int v14; // r1
  int v15; // r0
  char *v16; // [sp+8h] [bp-8h] BYREF
  int v17; // [sp+Ch] [bp-4h] BYREF

  if ( *a2 != 1 )
  {
    ERR_put_error(46, 178, 181, (int)"cms_kari.c", 427);
    return 0;
  }

  v4 = a2[1];
  v5 = *(_DWORD *)(*(_DWORD *)(a1 + 4) + 12);
  v6 = *(_DWORD **)(v4 + 16);
  v7 = *(unsigned int **)(v5 + 12);
  v8 = EVP_CIPHER_key_length((int)v7);
  if ( EVP_CIPHER_CTX_cipher(v4 + 24) )
  {
    if ( (int *)((unsigned int)&loc_F0006 & EVP_CIPHER_CTX_flags(v4 + 24)) != (int *)((char *)&dword_10000 + 2) )
    {
      return 0;
    }
  }
  else
  {
    if ( EVP_CIPHER_type(v7) == 44 )
    {
      v9 = (int *)EVP_des_ede3_wrap();
    }

    else if ( v8 <= 16 )
    {
      v9 = (int *)EVP_aes_128_wrap();
    }

    else if ( v8 > 24 )
    {
      v9 = (int *)EVP_aes_256_wrap();
    }
    else
    {
      v9 = (int *)EVP_aes_192_wrap();
    }

    if ( !EVP_EncryptInit_ex((char *)(v4 + 24), v9, nullptr, 0, nullptr) )
    {
      return 0;
    }
  }

  v10 = *(_DWORD **)(v4 + 4);
  if ( *v10 == -1 )
  {
    *v10 = 2;
    v15 = ASN1_item_new((int)&CMS_OriginatorPublicKey_it);
    v10[1] = v15;
    if ( !v15 )
    {
      return 0;
    }
  }

  if ( !cms_env_asn1_ctrl(a2, 0) )
  {
    return 0;
  }

  v11 = 0;
  while ( 1 )
  {
    v13 = v11 < sk_num((int)v6);
    v14 = v11++;
    if ( !v13 )
    {
      break;
    }

    v12 = sk_value(v6, v14);
    if ( EVP_PKEY_derive_set_peer(*(_DWORD **)(v4 + 20), *(_DWORD **)(v12 + 8)) <= 0
      || !cms_kek_cipher(&v16, &v17, *(char **)(v5 + 16), *(_DWORD *)(v5 + 20), v4, 1) )
    {
      return 0;
    }

    ASN1_STRING_set0(*(_DWORD **)(v12 + 4), (int)v16, v17);
  }

  return 1;
}
