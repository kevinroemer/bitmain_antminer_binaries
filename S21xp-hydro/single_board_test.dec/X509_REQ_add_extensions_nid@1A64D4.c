int __fastcall X509_REQ_add_extensions_nid(int *a1, signed int *a2, unsigned int a3)
{
  _DWORD *v6; // r4
  _DWORD *v7; // r0
  char ***v8; // r5
  int *v9; // r0
  char **v11; // r0
  int v12; // r6
  int *v13; // r0
  _DWORD *v14; // r0

  v6 = (_DWORD *)ASN1_TYPE_new();
  if ( !v6 )
  {
    v8 = nullptr;
    goto LABEL_x51C;
  }

  v7 = ASN1_STRING_new();
  v8 = (char ***)v7;
  v6[1] = v7;
  if ( !v7 )
  {
    goto LABEL_x51C;
  }

  *v6 = 16;
  *v7 = ASN1_item_i2d(a2, (void **)v7 + 2, X509_EXTENSIONS_it);
  v8 = (char ***)X509_ATTRIBUTE_new();
  if ( !v8 )
  {
    goto LABEL_x51C;
  }

  v9 = sk_new_null();
  v8[2] = (char **)v9;
  if ( !v9 || !sk_push(v9, (int)v6) )
  {
    goto LABEL_x51C;
  }

  v8[1] = nullptr;
  v11 = OBJ_nid2obj(a3);
  v12 = *a1;
  *v8 = v11;
  v13 = *(int **)(v12 + 24);
  if ( !v13 )
  {
    v14 = sk_new_null();
    *(_DWORD *)(v12 + 24) = v14;
    if ( !v14 )
    {
      goto LABEL_x548;
    }

    v13 = *(int **)(*a1 + 24);
  }

  v14 = sk_push(v13, (int)v8);
  if ( !v14 )
  {
LABEL_x548:
    v6 = v14;

LABEL_x51C:
    X509_ATTRIBUTE_free((int)v8);
    ASN1_TYPE_free(v6);
    return 0;
  }

  return 1;
}
