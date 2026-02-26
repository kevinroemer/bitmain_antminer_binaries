void **__fastcall X509_REQ_get_extensions(int a1)
{
  int *v1; // r5
  unsigned int v2; // r1
  unsigned int attr_by_NID; // r0
  unsigned int v5; // t1
  int attr; // r0
  _DWORD *v8; // r0
  int *v9; // r2
  void *v10; // r4
  int v11; // r2
  void *v12; // [sp+4h] [bp-4h] BYREF

  if ( !a1 )
  {
    return nullptr;
  }

  v1 = ext_nids;
  if ( !ext_nids )
  {
    return nullptr;
  }

  v2 = *ext_nids;
  if ( !*ext_nids )
  {
    return OPENSSL_sk_new_null();
  }

  while ( 1 )
  {
    attr_by_NID = X509_REQ_get_attr_by_NID(a1, v2, -1);
    if ( attr_by_NID != -1 )
    {
      break;
    }

    v5 = v1[1];
    ++v1;
    v2 = v5;
    if ( !v5 )
    {
      return OPENSSL_sk_new_null();
    }
  }

  attr = X509_REQ_get_attr(a1, attr_by_NID);
  v8 = (_DWORD *)X509_ATTRIBUTE_get0_type(attr, 0);
  if ( !v8 )
  {
    return OPENSSL_sk_new_null();
  }

  if ( *v8 != 16 )
  {
    return nullptr;
  }

  v9 = (int *)v8[1];
  v10 = (void *)v9[2];
  v11 = *v9;
  v12 = v10;
  return (void **)ASN1_item_d2i(nullptr, &v12, v11, X509_EXTENSIONS_it);
}
