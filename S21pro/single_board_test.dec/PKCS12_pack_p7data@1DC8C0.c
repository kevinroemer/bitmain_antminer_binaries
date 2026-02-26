int __fastcall PKCS12_pack_p7data(int a1)
{
  int v2; // r4
  int v3; // r0

  v2 = PKCS7_new();
  if ( v2 )
  {
    *(_DWORD *)(v2 + 16) = OBJ_nid2obj(21u);
    v3 = ASN1_OCTET_STRING_new();
    *(_DWORD *)(v2 + 20) = v3;
    if ( v3 )
    {
      if ( ASN1_item_pack(a1, (int)&PKCS12_SAFEBAGS_it, (int **)(v2 + 20)) )
      {
        return v2;
      }

      ERR_put_error(35, 114, 100, (int)"crypto/pkcs12/p12_add.c", 61);
    }
    else
    {
      ERR_put_error(35, 114, 65, (int)"crypto/pkcs12/p12_add.c", 56);
    }

    PKCS7_free(v2);
    return 0;
  }
  else
  {
    ERR_put_error(35, 114, 65, (int)"crypto/pkcs12/p12_add.c", 51);
    return 0;
  }
}
