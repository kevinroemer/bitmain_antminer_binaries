_DWORD *__fastcall v2i_POLICY_CONSTRAINTS(int a1, int a2, _DWORD *a3)
{
  int v4; // r0
  _DWORD *v5; // r11
  int v6; // r4
  int v7; // r10
  bool v8; // cc
  unsigned int v9; // r1
  int v10; // r0
  const char *v11; // r6
  _DWORD *v12; // r5

  v4 = POLICY_CONSTRAINTS_new();
  v5 = (_DWORD *)v4;
  if ( v4 )
  {
    v6 = 0;
    v7 = v4 + 4;
    while ( 1 )
    {
      v8 = v6 < OPENSSL_sk_num((int)a3);
      v9 = v6++;
      if ( !v8 )
      {
        break;
      }

      v10 = OPENSSL_sk_value(a3, v9);
      v11 = *(const char **)(v10 + 4);
      v12 = (_DWORD *)v10;
      if ( !strcmp(v11, "requireExplicitPolicy") )
      {
        if ( !X509V3_get_value_int(v12, v5) )
        {
          goto LABEL_x1006;
        }
      }
      else
      {
        if ( strcmp(v11, "inhibitPolicyMapping") )
        {
          ERR_put_error(34, 146, 106, (int)"crypto/x509v3/v3_pcons.c", 76);
          ERR_add_error_data(6, "section:", *v12, ",name:", v12[1], ",value:", v12[2]);

LABEL_x1006:
          POLICY_CONSTRAINTS_free((int)v5);
          return nullptr;
        }

        if ( !X509V3_get_value_int(v12, v7) )
        {
          goto LABEL_x1006;
        }
      }
    }

    if ( !v5[1] && !*v5 )
    {
      ERR_put_error(34, 146, 151, (int)"crypto/x509v3/v3_pcons.c", 83);
      goto LABEL_x1006;
    }

    return v5;
  }
  else
  {
    ERR_put_error(34, 146, 65, (int)"crypto/x509v3/v3_pcons.c", 64);
    return nullptr;
  }
}
