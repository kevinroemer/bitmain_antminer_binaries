int __fastcall rsa_md_to_mgf1(int *a1, int a2)
{
  int v3; // r4
  int result; // r0
  int v6; // r0
  int v7; // r5
  char **v8; // r0
  void *ptr; // [sp+4h] [bp-4h] BYREF

  v3 = 0;
  *a1 = 0;
  ptr = nullptr;
  if ( EVP_MD_type(a2) == 64 )
  {
    return 1;
  }

  if ( EVP_MD_type(a2) != 64 )
  {
    v6 = X509_ALGOR_new();
    v3 = v6;
    if ( !v6 )
    {
LABEL_xC7F8:
      if ( ptr )
      {
        ASN1_STRING_free(ptr);
      }

      goto LABEL_xC7E4;
    }

    X509_ALGOR_set_md(v6, a2);
  }

  if ( !ASN1_item_pack(v3, &X509_ALGOR_it, &ptr) )
  {
    goto LABEL_xC7F8;
  }

  v7 = X509_ALGOR_new();
  *a1 = v7;
  if ( !v7 )
  {
    goto LABEL_xC7F8;
  }

  v8 = OBJ_nid2obj(911u);
  X509_ALGOR_set0(v7, (int)v8, 16, (int)ptr);
  ptr = nullptr;

LABEL_xC7E4:
  if ( v3 )
  {
    X509_ALGOR_free(v3);
  }

  result = *a1;
  if ( *a1 )
  {
    return 1;
  }

  return result;
}
