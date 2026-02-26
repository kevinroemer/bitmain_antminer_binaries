int *__fastcall rsa_ctx_to_pss_string(int a1)
{
  int v2; // r7
  int v3; // r2
  int *result; // r0
  int *v5; // r5
  int *v6; // r4
  int v7; // r4
  char v8; // r0
  int v9; // [sp+Ch] [bp-10h]
  int v10; // [sp+10h] [bp-Ch] BYREF
  int v11; // [sp+14h] [bp-8h] BYREF

  v2 = EVP_PKEY_CTX_get0_pkey(a1);
  if ( EVP_PKEY_CTX_ctrl(a1, -1, 248) <= 0
    || RSA_pkey_ctx_ctrl(a1, 1016, 4104, 0, &v10) <= 0
    || !RSA_pkey_ctx_ctrl(a1, 24, 4103, 0, &v11) )
  {
    return nullptr;
  }

  v3 = v11;
  if ( v11 == -1 )
  {
    v3 = EVP_MD_size(v9);
    v11 = v3;
  }

  else if ( (unsigned int)(v11 + 3) <= 1 )
  {
    v7 = EVP_PKEY_size(v2);
    v11 = v7 - EVP_MD_size(v9) - 2;
    v8 = EVP_PKEY_bits(v2);
    v3 = v11;
    if ( (v8 & 7) == 1 )
    {
      v3 = --v11;
    }

    if ( v3 < 0 )
    {
      return nullptr;
    }
  }

  result = rsa_pss_params_create(v9, v10, v3);
  v5 = result;
  if ( result )
  {
    v6 = ASN1_item_pack((int)result, (int)&RSA_PSS_PARAMS_it, nullptr);
    RSA_PSS_PARAMS_free(v5);
    return v6;
  }

  return result;
}
