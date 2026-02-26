int __fastcall gost89_get_asn1_parameters(_DWORD *a1, int *a2)
{
  int *v4; // r7
  int *v5; // r3
  int v6; // r2
  int *v7; // r0
  int *v8; // r5
  size_t v9; // r8
  char *v10; // r0
  char *gost_engine_param; // r0
  int v12; // r4
  int *v13; // r2
  char *v14; // r1
  char **v15; // r0
  char *v16; // r0
  int *v17; // r3
  int v19; // r3
  char *v20; // [sp+4h] [bp-4h] BYREF

  v4 = (int *)a1[24];
  if ( ASN1_TYPE_get(a2) != 16 )
  {
    return -1;
  }

  v5 = (int *)a2[1];
  v6 = *v5;
  v20 = (char *)v5[2];
  v7 = (int *)d2i_GOST_CIPHER_PARAMS(nullptr, &v20, v6);
  v8 = v7;
  v9 = *(_DWORD *)(*a1 + 12);
  if ( v9 == *(_DWORD *)*v7 )
  {
    v10 = OBJ_obj2nid(v7[1]);
    if ( v10 && (v15 = OBJ_nid2obj((unsigned int)v10)) != nullptr )
    {
      v16 = OBJ_obj2nid((int)v15);
    }
    else
    {
      gost_engine_param = (char *)get_gost_engine_param(0);
      if ( !gost_engine_param || !*gost_engine_param )
      {
        v12 = dword_19E524;
        v13 = &dword_19E524;
        v14 = off_19E528;

LABEL_x616:
        v19 = v13[2];
        v4[1] = 0;
        *v4 = v12;
        v4[2] = v19;
        gost_init(v4 + 3, v14);
        memcpy(a1 + 4, *(const void **)(*v8 + 8), v9);
        GOST_CIPHER_PARAMS_free(v8);
        return 1;
      }

      v16 = OBJ_txt2nid(gost_engine_param);
      if ( !v16 )
      {
        ERR_GOST_error(103, 107, (int)"gost_crypt.c", 151);

LABEL_x602:
        GOST_CIPHER_PARAMS_free(v8);
        return -1;
      }
    }

    v17 = &gost_cipher_list;
    v14 = (char *)off_19E51C;
    if ( off_19E51C )
    {
      v12 = gost_cipher_list;
      if ( (char *)gost_cipher_list == v16 )
      {
        v13 = &gost_cipher_list;
        goto LABEL_x616;
      }

      while ( 1 )
      {
        v14 = (char *)v17[4];
        v13 = v17 + 3;
        if ( !v14 )
        {
          break;
        }

        v12 = v17[3];
        v17 += 3;
        if ( (char *)v12 == v16 )
        {
          if ( !v13 )
          {
            goto LABEL_x602;
          }

          goto LABEL_x616;
        }
      }
    }

    ERR_GOST_error(103, 106, (int)"gost_crypt.c", 160);
    goto LABEL_x602;
  }

  GOST_CIPHER_PARAMS_free(v7);
  ERR_GOST_error(108, 110, (int)"gost_crypt.c", 490);
  return -1;
}
