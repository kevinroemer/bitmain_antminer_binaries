int __fastcall X509V3_EXT_add_nconf_sk(int a1, _DWORD *a2, int a3, void ***a4)
{
  int section; // r0
  _DWORD *v7; // r7
  signed int i; // r5
  void **v9; // r4
  int v10; // r0
  char ***v11; // r0
  int v12; // r6
  void **v13; // r4
  int j; // r1
  int ext; // r10
  int ext_by_OBJ; // r11
  int object; // [sp+0h] [bp-Ch]

  section = NCONF_get_section(a1, a3);
  if ( !section )
  {
    return 0;
  }

  v7 = (_DWORD *)section;
  for ( i = 0; i < OPENSSL_sk_num((int)v7); ++i )
  {
    v10 = OPENSSL_sk_value(v7, i);
    v11 = X509V3_EXT_nconf(a1, (int)a2, *(char **)(v10 + 4), *(char **)(v10 + 8));
    v12 = (int)v11;
    if ( !v11 )
    {
      return 0;
    }

    if ( *a2 == 2 )
    {
      v13 = *a4;
      object = X509_EXTENSION_get_object((int)v11);
      for ( j = object; ; j = object )
      {
        ext_by_OBJ = X509v3_get_ext_by_OBJ(v13, j, -1);
        if ( ext_by_OBJ < 0 )
        {
          break;
        }

        ext = X509v3_get_ext(v13, ext_by_OBJ);
        X509v3_delete_ext((int *)v13, ext_by_OBJ);
        X509_EXTENSION_free(ext);
      }

      v9 = X509v3_add_ext(a4, v12, 4294967295u);
      if ( !v9 )
      {
        goto LABEL_x3896;
      }
    }

    else if ( a4 )
    {
      v9 = X509v3_add_ext(a4, (int)v11, 4294967295u);
      if ( !v9 )
      {
LABEL_x3896:
        X509_EXTENSION_free(v12);
        return (int)v9;
      }
    }

    X509_EXTENSION_free(v12);
  }

  return 1;
}
