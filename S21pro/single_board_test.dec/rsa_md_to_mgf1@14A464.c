int __fastcall rsa_md_to_mgf1(int *a1, int a2)
{
  int v2; // r5
  _DWORD *v5; // r0
  _DWORD *v6; // r4
  char **v7; // r0
  int *v8; // r0
  int result; // r0
  int *v10; // [sp+4h] [bp-8h] BYREF

  v2 = 0;
  *a1 = 0;
  v10 = nullptr;
  if ( !a2 || EVP_MD_type(a2) == 64 )
  {
    return 1;
  }

  if ( EVP_MD_type(a2) != 64 )
  {
    v5 = (_DWORD *)X509_ALGOR_new();
    v2 = (int)v5;
    if ( !v5 )
    {
      goto LABEL_x4D4;
    }

    X509_ALGOR_set_md(v5, a2);
  }

  if ( ASN1_item_pack(v2, (int)X509_ALGOR_it, &v10) )
  {
    v6 = (_DWORD *)X509_ALGOR_new();
    *a1 = (int)v6;
    if ( v6 )
    {
      v7 = OBJ_nid2obj(911u);
      X509_ALGOR_set0(v6, (int)v7, 16, (int)v10);
      v8 = nullptr;
      v10 = nullptr;
      goto LABEL_x4D6;
    }
  }

LABEL_x4D4:
  v8 = v10;

LABEL_x4D6:
  ASN1_STRING_free((int)v8);
  X509_ALGOR_free(v2);
  result = *a1;
  if ( *a1 )
  {
    return 1;
  }

  return result;
}
