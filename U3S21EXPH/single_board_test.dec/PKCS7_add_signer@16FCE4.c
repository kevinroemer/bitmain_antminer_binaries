bool __fastcall PKCS7_add_signer(int a1, int a2)
{
  char *v4; // r0
  int v6; // r3
  int v7; // r4
  int *v8; // r8
  int *v9; // r5
  char *v10; // r6
  int *v11; // r0
  bool v12; // cc
  unsigned int v13; // r1
  char ***v14; // r4
  int v15; // r0
  char **v16; // r0
  char **v17; // r3

  v4 = OBJ_obj2nid(*(_DWORD *)(a1 + 16));
  if ( v4 == (char *)22 || v4 == (char *)24 )
  {
    v6 = *(_DWORD *)(a1 + 20);
    v7 = 0;
    v8 = *(int **)(v6 + 16);
    v9 = *(int **)(v6 + 4);
    v10 = OBJ_obj2nid(**(_DWORD **)(a2 + 8));
    while ( 1 )
    {
      v12 = v7 < sk_num((int)v9);
      v13 = v7++;
      if ( !v12 )
      {
        break;
      }

      v11 = (int *)sk_value(v9, v13);
      if ( OBJ_obj2nid(*v11) == v10 )
      {
        return sk_push(v8, a2) != nullptr;
      }
    }

    v14 = (char ***)X509_ALGOR_new();
    if ( v14 && (v15 = ASN1_TYPE_new(), (v14[1] = (char **)v15) != nullptr) )
    {
      v16 = OBJ_nid2obj((unsigned int)v10);
      v17 = v14[1];
      *v14 = v16;
      *v17 = (char *)5;
      if ( sk_push(v9, (int)v14) )
      {
        return sk_push(v8, a2) != nullptr;
      }

      X509_ALGOR_free((int)v14);
      return 0;
    }
    else
    {
      X509_ALGOR_free((int)v14);
      ERR_put_error(33, 103, 65, (int)"pk7_lib.c", 274);
      return 0;
    }
  }
  else
  {
    ERR_put_error(33, 103, 113, (int)"pk7_lib.c", 255);
    return 0;
  }
}
