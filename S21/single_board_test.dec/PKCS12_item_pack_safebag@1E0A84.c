int __fastcall PKCS12_item_pack_safebag(int a1, int a2, unsigned int a3, unsigned int a4)
{
  int v8; // r4
  char ***v9; // r0
  int v11; // r2
  int v12; // r0

  v8 = PKCS12_BAGS_new();
  if ( !v8 )
  {
    ERR_put_error(35, 117, 65, (int)"crypto/pkcs12/p12_add.c", 24);
    return v8;
  }

  *(_DWORD *)v8 = OBJ_nid2obj(a3);
  if ( !ASN1_item_pack(a1, a2, (int **)(v8 + 4)) )
  {
    v11 = 29;

LABEL_xAE6:
    ERR_put_error(35, 117, 65, (int)"crypto/pkcs12/p12_add.c", v11);
    v12 = v8;
    v8 = 0;
    PKCS12_BAGS_free(v12);
    return v8;
  }

  v9 = (char ***)PKCS12_SAFEBAG_new();
  if ( !v9 )
  {
    v11 = 33;
    goto LABEL_xAE6;
  }

  v9[1] = (char **)v8;
  v8 = (int)v9;
  *v9 = OBJ_nid2obj(a4);
  return v8;
}
