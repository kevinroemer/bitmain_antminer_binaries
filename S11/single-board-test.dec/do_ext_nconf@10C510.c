unsigned int __fastcall do_ext_nconf(int a1, int a2, int a3, int a4, const char *a5)
{
  unsigned int v5; // r5
  _DWORD *nid; // r0
  int v10; // r4
  int *section; // r8
  signed int *v12; // r7
  int v13; // r0
  int v14; // r1
  int (*v16)(void); // r3
  int (*v17)(void); // r8
  unsigned int v18; // r0
  char *v19; // r0
  unsigned int v20; // r0
  char *v21; // r0

  v5 = a3;
  if ( !a3 )
  {
    ERR_put_error(34, 151, 130, (int)"v3_conf.c", 125);
    return v5;
  }

  nid = (_DWORD *)X509V3_EXT_get_nid(a3);
  v10 = (int)nid;
  if ( !nid )
  {
    v5 = 0;
    ERR_put_error(34, 151, 129, (int)"v3_conf.c", 129);
    return v5;
  }

  if ( nid[10] )
  {
    if ( *a5 == 64 )
    {
      section = (int *)NCONF_get_section(a1, a5 + 1);
    }
    else
    {
      section = (int *)X509V3_parse_list(a5);
    }

    if ( sk_num((int)section) <= 0 )
    {
      ERR_put_error(34, 151, 105, (int)"v3_conf.c", 140);
      v18 = v5;
      v5 = 0;
      v19 = OBJ_nid2sn(v18);
      ERR_add_error_data(4, "name=", v19, ",section=", a5);
      return v5;
    }

    v12 = (signed int *)(*(int (__fastcall **)(int, int, int *))(v10 + 40))(v10, a2, section);
    if ( *a5 != 64 )
    {
      sk_pop_free(section, (void (__fastcall *)(int))X509V3_conf_free);
    }

LABEL_x568:
    if ( v12 )
    {
      goto LABEL_x56C;
    }

    return 0;
  }

  v16 = (int (*)(void))nid[8];
  if ( v16 )
  {
    v12 = (signed int *)v16();
    goto LABEL_x568;
  }

  v17 = (int (*)(void))nid[12];
  if ( !v17 )
  {
    ERR_put_error(34, 151, 103, (int)"v3_conf.c", 162);
    v20 = v5;
    v5 = 0;
    v21 = OBJ_nid2sn(v20);
    ERR_add_error_data(2, "name=", v21);
    return v5;
  }

  if ( !*(_DWORD *)(a2 + 24) || !*(_DWORD *)(a2 + 20) )
  {
    ERR_put_error(34, 151, 136, (int)"v3_conf.c", 155);
    return 0;
  }

  v12 = (signed int *)v17();
  if ( !v12 )
  {
    return 0;
  }

LABEL_x56C:
  v13 = do_ext_i2d(v10, v5, a4, v12);
  v14 = *(_DWORD *)(v10 + 8);
  v5 = v13;
  if ( v14 )
  {
    ASN1_item_free(v12, v14);
  }
  else
  {
    (*(void (__fastcall **)(signed int *))(v10 + 16))(v12);
  }

  return v5;
}
