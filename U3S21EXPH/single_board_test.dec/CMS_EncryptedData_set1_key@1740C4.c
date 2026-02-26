int __fastcall CMS_EncryptedData_set1_key(int *a1, char **a2, const void *a3, size_t a4)
{
  bool v4; // zf
  int v9; // r8
  char **v10; // r0
  _DWORD *v11; // r3
  char ***v12; // r6
  char **v13; // r0
  char **v14; // r0
  int v16; // r3

  v4 = a3 == nullptr;
  if ( a3 )
  {
    v4 = a4 == 0;
  }

  if ( v4 )
  {
    ERR_put_error(46, 123, 130, (int)"cms_enc.c", 235);
    return 0;
  }
  else
  {
    if ( a2 )
    {
      v9 = ASN1_item_new((int)&CMS_EncryptedData_it);
      a1[1] = v9;
      if ( !v9 )
      {
        ERR_put_error(46, 123, 65, (int)"cms_enc.c", 241);
        return 0;
      }

      v10 = OBJ_nid2obj(26u);
      v11 = (_DWORD *)a1[1];
      *a1 = (int)v10;
      *v11 = 0;
    }
    else
    {
      if ( OBJ_obj2nid(*a1) != (char *)26 )
      {
        ERR_put_error(46, 123, 122, (int)"cms_enc.c", 247);
        return (int)a2;
      }

      v11 = (_DWORD *)a1[1];
    }

    v12 = (char ***)v11[1];
    v12[3] = a2;
    v13 = (char **)CRYPTO_malloc(a4, (int)"cms_enc.c", 219);
    v16 = (int)v13;
    v12[4] = v13;
    if ( v13 )
    {
      sub_4B2D8(v13, a3, a4);
      v12[5] = (char **)a4;
      v16 = 1;
      if ( a2 )
      {
        v14 = OBJ_nid2obj(21u);
        v16 = 1;
        *v12 = v14;
      }
    }
  }

  return v16;
}
