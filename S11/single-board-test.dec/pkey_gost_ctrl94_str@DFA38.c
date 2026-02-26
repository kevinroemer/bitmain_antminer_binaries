int __fastcall pkey_gost_ctrl94_str(int a1, char *s1, char *a3)
{
  size_t v5; // r0
  char *v6; // r0
  int v7; // r4
  int *v8; // r3
  int v9; // r2
  const __int32_t **v12; // r0
  __int32_t v13; // r3

  if ( strcmp(s1, "paramset") )
  {
    return -2;
  }

  if ( a3 )
  {
    v5 = strlen(a3);
    if ( v5 == 1 )
    {
      switch ( (*_ctype_toupper_loc())[(unsigned __int8)*a3] )
      {
        case 'A':
          v7 = 832;
          goto LABEL_xA78;

        case 'B':
          v7 = 833;
          goto LABEL_xA78;

        case 'C':
          v7 = 834;
          goto LABEL_xA78;

        case 'D':
          v7 = 835;
          goto LABEL_xA78;

        default:
          return 0;
      }
    }

    if ( v5 == 2 && (v12 = _ctype_toupper_loc(), (*v12)[(unsigned __int8)*a3] == 88) )
    {
      v13 = (*v12)[(unsigned __int8)a3[1]];
      switch ( v13 )
      {
        case 'B':
          v7 = 837;
          goto LABEL_xA78;

        case 'C':
          v7 = 838;
          goto LABEL_xA78;

        case 'A':
          v7 = 836;

LABEL_xA78:
          *(_DWORD *)EVP_PKEY_CTX_get_data(a1) = v7;
          return 1;
      }
    }
    else
    {
      v6 = OBJ_txt2nid(a3);
      v7 = (int)v6;
      if ( v6 )
      {
        v8 = &R3410_paramset;
        v9 = R3410_paramset;
        if ( R3410_paramset )
        {
          while ( v6 != (char *)v9 )
          {
            v9 = v8[4];
            v8 += 4;
            if ( !v9 )
            {
              goto LABEL_xA86;
            }
          }

          goto LABEL_xA78;
        }

LABEL_xA86:
        ERR_GOST_error(127, 112, "gost_pmeth.c", 177);
      }
    }
  }

  return 0;
}
