int __fastcall X509V3_EXT_add_nconf_sk(int a1, int a2, int a3, int **a4)
{
  int result; // r0
  _DWORD *v7; // r5
  signed int v8; // r4
  int v9; // r0
  const char *v10; // r10
  char *v11; // r6
  size_t v12; // r11
  const unsigned __int16 *v13; // r1
  const char *v14; // r3
  int v15; // r2
  int v16; // r7
  char *v17; // r0
  void *v18; // r7
  char *v19; // r10
  int v20; // r11
  const unsigned __int16 *v21; // r0
  char *v22; // r1
  int v23; // t1

  result = NCONF_get_section(a1, a3);
  v7 = (_DWORD *)result;
  if ( result )
  {
    v8 = 0;
    if ( sk_num(result) <= 0 )
    {
      return 1;
    }

    while ( 1 )
    {
      v9 = sk_value(v7, v8);
      v10 = *(const char **)(v9 + 8);
      v11 = *(char **)(v9 + 4);
      v12 = strlen(v10);
      if ( v12 <= 8 )
      {
        break;
      }

      if ( !strncmp(v10, "critical,", 9u) )
      {
        v13 = *_ctype_b_loc();
        v14 = v10 + 9;
        do
        {
          v15 = *(unsigned __int8 *)v14;
          v10 = v14++;
        }
        while ( (v13[v15] & 0x2000) != 0 );

        v16 = 1;
        v12 = strlen(v10);

LABEL_x8E0:
        if ( v12 <= 3 )
        {
          goto LABEL_x8E6;
        }

        goto LABEL_x92C;
      }

      v16 = 0;

LABEL_x92C:
      if ( !strncmp(v10, "DER:", 4u) )
      {
        v19 = (char *)(v10 + 4);
        v20 = 1;

LABEL_x940:
        v21 = *_ctype_b_loc();
        do
        {
          v22 = v19;
          v23 = (unsigned __int8)*v19++;
        }
        while ( (v21[v23] & 0x2000) != 0 );

        result = v3_generic_extension(v11, v22, v16, v20, a2);
        v18 = (void *)result;
        if ( !result )
        {
          return result;
        }

        goto LABEL_x902;
      }

      if ( v12 != 4 && !strncmp(v10, "ASN1:", 5u) )
      {
        v19 = (char *)(v10 + 5);
        v20 = 2;
        goto LABEL_x940;
      }

LABEL_x8E6:
      v17 = OBJ_sn2nid(v11);
      v18 = (void *)do_ext_nconf(a1, a2, (int)v17, v16, v10);
      if ( !v18 )
      {
        ERR_put_error(34, 152, 128, (int)"v3_conf.c", 95);
        ERR_add_error_data(4, "name=", v11, ", value=", v10);
        return 0;
      }

LABEL_x902:
      if ( a4 )
      {
        X509v3_add_ext(a4, (int)v18, -1);
      }

      ++v8;
      X509_EXTENSION_free(v18);
      if ( v8 >= sk_num((int)v7) )
      {
        return 1;
      }
    }

    v16 = 0;
    goto LABEL_x8E0;
  }

  return result;
}
