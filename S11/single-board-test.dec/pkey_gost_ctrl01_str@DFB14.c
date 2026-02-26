int __fastcall pkey_gost_ctrl01_str(int a1, char *s1, char *a3)
{
  size_t v5; // r0
  char *v6; // r0
  int v7; // r4
  int *v8; // r3
  int v9; // r2
  const __int32_t **v12; // r0
  __int32_t v13; // r3
  const __int32_t **v14; // r0
  const __int32_t *v15; // r2

  if ( strcmp(s1, "paramset") )
  {
    return -2;
  }

  if ( a3 )
  {
    v5 = strlen(a3);
    if ( v5 == 1 )
    {
      v14 = _ctype_toupper_loc();
      switch ( (*v14)[(unsigned __int8)*a3] )
      {
        case '0':
          v7 = 839;
          goto LABEL_xB54;

        case 'A':
          v7 = 840;
          goto LABEL_xB54;

        case 'B':
          v7 = 841;
          goto LABEL_xB54;

        case 'C':
          v7 = 842;
          goto LABEL_xB54;

        default:
          v15 = *v14;
          return 0;
      }
    }

    if ( v5 == 2 && (v12 = _ctype_toupper_loc(), (*v12)[(unsigned __int8)*a3] == 88) )
    {
      v13 = (*v12)[(unsigned __int8)a3[1]];
      if ( v13 == 65 )
      {
        v7 = 843;
        goto LABEL_xB54;
      }

      if ( v13 == 66 )
      {
        v7 = 844;

LABEL_xB54:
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
        v8 = &R3410_2001_paramset;
        v9 = R3410_2001_paramset;
        if ( R3410_2001_paramset )
        {
          while ( v6 != (char *)v9 )
          {
            v9 = v8[7];
            v8 += 7;
            if ( !v9 )
            {
              goto LABEL_xB62;
            }
          }

          goto LABEL_xB54;
        }

LABEL_xB62:
        ERR_GOST_error(126, 112, "gost_pmeth.c", 238);
      }
    }
  }

  return 0;
}
