int __fastcall X509_ATTRIBUTE_create(unsigned int a1, int a2, int a3)
{
  int v6; // r4
  _DWORD *v7; // r0
  _DWORD *v8; // r5

  v6 = ASN1_item_new(&X509_ATTRIBUTE_it);
  if ( !v6 )
  {
    return v6;
  }

  *(_DWORD *)v6 = OBJ_nid2obj(a1);
  *(_DWORD *)(v6 + 4) = 0;
  v7 = sk_new_null();
  *(_DWORD *)(v6 + 8) = v7;
  if ( v7 )
  {
    v8 = (_DWORD *)ASN1_TYPE_new();
    if ( v8 )
    {
      if ( sk_push(*(int **)(v6 + 8), (int)v8) )
      {
        ASN1_TYPE_set(v8, a2, a3);
      }
      else
      {
        ASN1_item_free(v6, &X509_ATTRIBUTE_it);
        v6 = 0;
        ASN1_TYPE_free(v8);
      }

      return v6;
    }
  }

  ASN1_item_free(v6, &X509_ATTRIBUTE_it);
  return 0;
}
