int __fastcall rsa_item_sign(int a1, int a2, int a3, _DWORD *a4, _DWORD *a5)
{
  int v6; // r4
  int *v8; // r0
  int v9; // r6
  int v10; // r4
  char **v11; // r0
  char **v12; // r0
  int v13; // [sp+Ch] [bp-4h] BYREF

  v6 = EVP_MD_CTX_pkey_ctx(a1);
  if ( RSA_pkey_ctx_ctrl(v6, -1, 4102, 0, &v13) <= 0 )
  {
    return 0;
  }

  if ( v13 != 6 )
  {
    return 2;
  }

  v8 = rsa_ctx_to_pss_string(v6);
  v9 = (int)v8;
  if ( !v8 )
  {
    return 0;
  }

  if ( !a5 )
  {
    goto LABEL_xB8A;
  }

  v10 = ASN1_STRING_dup(v8);
  if ( v10 )
  {
    v11 = OBJ_nid2obj(912u);
    X509_ALGOR_set0(a5, (int)v11, 16, v10);

LABEL_xB8A:
    v12 = OBJ_nid2obj(912u);
    X509_ALGOR_set0(a4, (int)v12, 16, v9);
    return 3;
  }

  ASN1_STRING_free(v9);
  return 0;
}
