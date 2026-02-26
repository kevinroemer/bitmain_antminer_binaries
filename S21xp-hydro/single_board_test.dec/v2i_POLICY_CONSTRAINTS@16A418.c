int __fastcall v2i_POLICY_CONSTRAINTS(int a1, int a2, _DWORD *a3)
{
  int v4; // r0
  int v5; // r9
  int v6; // r4
  int **v7; // r8
  bool v8; // cc
  unsigned int v9; // r1
  int v10; // r0
  const char *v11; // r6
  _DWORD *v12; // r5
  void *v13; // r0

  v4 = ASN1_item_new((int)&POLICY_CONSTRAINTS_it);
  v5 = v4;
  if ( v4 )
  {
    v6 = 0;
    v7 = (int **)(v4 + 4);
    while ( 1 )
    {
      v8 = v6 < sk_num((int)a3);
      v9 = v6++;
      if ( !v8 )
      {
        break;
      }

      v10 = sk_value(a3, v9);
      v11 = *(const char **)(v10 + 4);
      v12 = (_DWORD *)v10;
      if ( !strcmp(v11, "requireExplicitPolicy") )
      {
        if ( !X509V3_get_value_int((int)v12, (int **)v5) )
        {
          goto LABEL_x46E;
        }
      }
      else
      {
        if ( strcmp(v11, "inhibitPolicyMapping") )
        {
          ERR_put_error(34, 146, 106, (int)"v3_pcons.c", 124);
          ERR_add_error_data(6, "section:", *v12, ",name:", v12[1], ",value:", v12[2]);
          goto LABEL_x46E;
        }

        if ( !X509V3_get_value_int((int)v12, v7) )
        {
          goto LABEL_x46E;
        }
      }
    }

    if ( !*(_DWORD *)(v5 + 4) && !*(_DWORD *)v5 )
    {
      ERR_put_error(34, 146, 151, (int)"v3_pcons.c", 131);

LABEL_x46E:
      v13 = (void *)v5;
      v5 = 0;
      ASN1_item_free(v13, (int)&POLICY_CONSTRAINTS_it);
    }
  }
  else
  {
    ERR_put_error(34, 146, 65, (int)"v3_pcons.c", 112);
  }

  return v5;
}
