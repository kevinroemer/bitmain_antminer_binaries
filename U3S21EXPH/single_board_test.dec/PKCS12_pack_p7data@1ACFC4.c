int __fastcall PKCS12_pack_p7data(signed int *a1)
{
  int v2; // r4
  _DWORD *v3; // r0

  v2 = PKCS7_new();
  if ( v2 )
  {
    *(_DWORD *)(v2 + 16) = OBJ_nid2obj(21u);
    v3 = ASN1_STRING_type_new(4);
    *(_DWORD *)(v2 + 20) = v3;
    if ( v3 )
    {
      if ( !ASN1_item_pack(a1, PKCS12_SAFEBAGS_it, (void ***)(v2 + 20)) )
      {
        v2 = 0;
        ERR_put_error(35, 114, 100, (int)"p12_add.c", 151);
      }
    }
    else
    {
      v2 = 0;
      ERR_put_error(35, 114, 65, (int)"p12_add.c", 146);
    }
  }
  else
  {
    ERR_put_error(35, 114, 65, (int)"p12_add.c", 141);
  }

  return v2;
}
