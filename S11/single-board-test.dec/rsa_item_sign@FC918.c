int __fastcall rsa_item_sign(int a1, int a2, int a3, int a4, int a5)
{
  int v5; // r4
  _DWORD *v8; // r0
  _DWORD *v9; // r6
  signed int *v10; // r4
  char **v11; // r0
  char **v12; // r0
  int v13; // [sp+Ch] [bp-4h]

  v5 = *(_DWORD *)(a1 + 16);
  if ( EVP_PKEY_CTX_ctrl(v5, 6, -1) <= 0 )
  {
    return 0;
  }

  if ( v13 != 6 )
  {
    return 2;
  }

  v8 = rsa_ctx_to_pss(v5);
  v9 = v8;
  if ( !v8 )
  {
    return 0;
  }

  if ( !a5 )
  {
    goto LABEL_x97C;
  }

  v10 = ASN1_STRING_dup((int)v8);
  if ( v10 )
  {
    v11 = OBJ_nid2obj(912u);
    X509_ALGOR_set0(a5, (int)v11, 16, (int)v10);

LABEL_x97C:
    v12 = OBJ_nid2obj(912u);
    X509_ALGOR_set0(a4, (int)v12, 16, (int)v9);
    return 3;
  }

  ASN1_STRING_free(v9);
  return 0;
}
