void **__fastcall PKCS12_item_pack_safebag(signed int *a1, unsigned __int8 *a2, unsigned int a3, unsigned int a4)
{
  int v8; // r5
  void **v9; // r0
  int v10; // r3
  void **v11; // r4
  char ***v12; // r0

  v8 = PKCS12_BAGS_new();
  if ( !v8 )
  {
    v11 = nullptr;
    ERR_put_error(35, 117, 65, (int)"p12_add.c", 72);
    return v11;
  }

  *(_DWORD *)v8 = OBJ_nid2obj(a3);
  v9 = ASN1_item_pack(a1, a2, (void ***)(v8 + 4));
  v10 = 77;
  v11 = v9;
  if ( !v9 )
  {
    goto LABEL_xEE2;
  }

  v12 = (char ***)PKCS12_SAFEBAG_new();
  v11 = (void **)v12;
  if ( !v12 )
  {
    v10 = 81;

LABEL_xEE2:
    ERR_put_error(35, 117, 65, (int)"p12_add.c", v10);
    return v11;
  }

  v12[1] = (char **)v8;
  *v12 = OBJ_nid2obj(a4);
  return v11;
}
