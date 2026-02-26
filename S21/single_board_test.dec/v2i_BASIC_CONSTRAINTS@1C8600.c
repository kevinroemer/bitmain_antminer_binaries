_DWORD *__fastcall v2i_BASIC_CONSTRAINTS(int a1, int a2, _DWORD *a3)
{
  int v4; // r0
  _DWORD *v5; // r9
  int v6; // r4
  int *v7; // r8
  bool v8; // cc
  unsigned int v9; // r1
  int v10; // r0
  _BYTE *v11; // r3
  _DWORD *v12; // r5

  v4 = BASIC_CONSTRAINTS_new();
  v5 = (_DWORD *)v4;
  if ( v4 )
  {
    v6 = 0;
    v7 = (int *)(v4 + 4);
    while ( 1 )
    {
      while ( 1 )
      {
        v8 = v6 < OPENSSL_sk_num((int)a3);
        v9 = v6++;
        if ( !v8 )
        {
          return v5;
        }

        v10 = OPENSSL_sk_value(a3, v9);
        v11 = *(_BYTE **)(v10 + 4);
        v12 = (_DWORD *)v10;
        if ( *v11 != 67 || v11[1] != 65 || v11[2] )
        {
          break;
        }

        if ( !X509V3_get_value_bool(v10, v5) )
        {
          goto LABEL_x652;
        }
      }

      if ( strcmp(*(const char **)(v10 + 4), "pathlen") )
      {
        break;
      }

      if ( !X509V3_get_value_int((int)v12, v7) )
      {
        goto LABEL_x652;
      }
    }

    ERR_put_error(34, 102, 106, (int)"crypto/x509v3/v3_bcons.c", 75);
    ERR_add_error_data(6, "section:", *v12, ",name:", v12[1], ",value:", v12[2]);

LABEL_x652:
    BASIC_CONSTRAINTS_free((int)v5);
    return nullptr;
  }
  else
  {
    ERR_put_error(34, 102, 65, (int)"crypto/x509v3/v3_bcons.c", 63);
    return nullptr;
  }
}
