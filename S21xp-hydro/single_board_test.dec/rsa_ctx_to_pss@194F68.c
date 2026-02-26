void *__fastcall rsa_ctx_to_pss(int a1)
{
  int v2; // r6
  int *v3; // r4
  int *v4; // r0
  void *result; // r0
  int v6; // r0
  int v7; // r5
  int v8; // r4
  int v9; // [sp+8h] [bp-10h]
  int v10; // [sp+Ch] [bp-Ch]
  void *ptr; // [sp+10h] [bp-8h] BYREF
  int v12; // [sp+14h] [bp-4h]

  ptr = nullptr;
  v2 = EVP_PKEY_CTX_get0_pkey(a1);
  if ( EVP_PKEY_CTX_ctrl(a1, -1, 248) <= 0 )
  {
    goto LABEL_x4FEE;
  }

  if ( EVP_PKEY_CTX_ctrl(a1, 6, 1016) <= 0 )
  {
    goto LABEL_x4FEE;
  }

  if ( !EVP_PKEY_CTX_ctrl(a1, 6, 24) )
  {
    goto LABEL_x4FEE;
  }

  if ( v12 == -1 )
  {
    v12 = EVP_MD_size(v9);
  }

  else if ( v12 == -2 )
  {
    v8 = EVP_PKEY_size(v2);
    v12 = v8 - EVP_MD_size(v9) - 2;
    if ( !((EVP_PKEY_bits(v2) - 1) << 29) )
    {
      --v12;
    }
  }

  v3 = (int *)RSA_PSS_PARAMS_new();
  if ( !v3 )
  {
    goto LABEL_x4FEE;
  }

  if ( v12 != 20 )
  {
    v4 = (int *)ASN1_INTEGER_new();
    v3[2] = (int)v4;
    if ( !v4 || !ASN1_INTEGER_set(v4, v12) )
    {
      goto LABEL_x4FE8;
    }
  }

  if ( EVP_MD_type(v9) != 64 )
  {
    v6 = X509_ALGOR_new();
    *v3 = v6;
    if ( !v6 )
    {
LABEL_x4FE8:
      RSA_PSS_PARAMS_free((int)v3);
      goto LABEL_x4FEE;
    }

    X509_ALGOR_set_md(v6, v9);
  }

  if ( !rsa_md_to_mgf1(v3 + 1, v10) )
  {
    goto LABEL_x4FE8;
  }

  v7 = ASN1_item_pack(v3, &RSA_PSS_PARAMS_it, &ptr);
  RSA_PSS_PARAMS_free((int)v3);
  if ( v7 )
  {
    return ptr;
  }

LABEL_x4FEE:
  result = ptr;
  if ( ptr )
  {
    ASN1_STRING_free(ptr);
    return nullptr;
  }

  return result;
}
