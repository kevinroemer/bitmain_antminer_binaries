int __fastcall alg_module_init(int a1, int a2)
{
  int value; // r0
  _DWORD *section; // r6
  int v5; // r4
  bool v6; // cc
  unsigned int v7; // r1
  int v8; // r5
  int v10; // [sp+Ch] [bp-8h] BYREF

  value = CONF_imodule_get_value(a1);
  section = (_DWORD *)NCONF_get_section(a2, value);
  if ( section )
  {
    v5 = 0;
    while ( 1 )
    {
      while ( 1 )
      {
        v6 = v5 < sk_num((int)section);
        v7 = v5++;
        if ( !v6 )
        {
          return 1;
        }

        v8 = sk_value(section, v7);
        if ( !strcmp(*(const char **)(v8 + 4), "fips_mode") )
        {
          break;
        }

        ERR_put_error(6, 177, 169, (int)"evp_cnf.c", 106);
        ERR_add_error_data(4, "name=", *(_DWORD *)(v8 + 4), ", value=", *(_DWORD *)(v8 + 8));
      }

      if ( !X509V3_get_value_bool(v8, &v10) )
      {
        break;
      }

      if ( v10 > 0 )
      {
        ERR_put_error(6, 177, 167, (int)"evp_cnf.c", 101);
        return 0;
      }
    }

    ERR_put_error(6, 177, 168, (int)"evp_cnf.c", 90);
    return 0;
  }
  else
  {
    ERR_put_error(6, 177, 165, (int)"evp_cnf.c", 82);
    return 0;
  }
}
