int __fastcall stbl_module_init(int a1, int a2)
{
  int value; // r0
  unsigned int v4; // r7
  int v5; // r0
  int v6; // r4
  char *v7; // r5
  char *v8; // r8
  void **v9; // r6
  int v10; // r9
  signed int v11; // r4
  unsigned int v12; // r11
  int v13; // r2
  int v14; // r0
  int v15; // r7
  int v16; // r5
  const char *v17; // r9
  _DWORD *section; // [sp+8h] [bp-2Ch]
  unsigned int v20; // [sp+10h] [bp-24h]
  unsigned int v21; // [sp+1Ch] [bp-18h]
  char *endptr; // [sp+28h] [bp-Ch] BYREF
  int v23; // [sp+2Ch] [bp-8h] BYREF

  value = CONF_imodule_get_value(a1);
  section = (_DWORD *)NCONF_get_section(a2, value);
  if ( section )
  {
    v4 = 0;
    if ( OPENSSL_sk_num((int)section) <= 0 )
    {
      return 1;
    }

    while ( 1 )
    {
      v5 = OPENSSL_sk_value(section, v4);
      v6 = *(_DWORD *)(v5 + 4);
      v7 = *(char **)(v5 + 8);
      v23 = 0;
      v8 = OBJ_sn2nid(v6);
      if ( !v8 && (v8 = OBJ_ln2nid(v6)) == nullptr || (v9 = X509V3_parse_list(v7)) == nullptr )
      {
        ERR_put_error(13, 222, 218, (int)"crypto/asn1/asn_mstbl.c", 99);
        v9 = nullptr;
        ERR_add_error_data(4, "name=", v6, ", value=", v7);

LABEL_x1892:
        OPENSSL_sk_pop_free((int)v9, (void (__fastcall *)(int))X509V3_conf_free);
        ERR_put_error(13, 223, 219, (int)"crypto/asn1/asn_mstbl.c", 35);
        return 0;
      }

      v10 = 0;
      v11 = 0;
      v20 = -1;
      v12 = -1;
      v21 = v4;
      while ( v11 < OPENSSL_sk_num((int)v9) )
      {
        v14 = OPENSSL_sk_value(v9, v11);
        v15 = *(_DWORD *)(v14 + 4);
        v16 = v14;
        if ( *(_BYTE *)v15 == 109 )
        {
          v13 = *(unsigned __int8 *)(v15 + 1);
          if ( v13 == 105 )
          {
            if ( *(_BYTE *)(v15 + 2) == 110 && !*(_BYTE *)(v15 + 3) )
            {
              v12 = strtoul(*(const char **)(v14 + 8), &endptr, *(unsigned __int8 *)(v15 + 3));
              if ( *endptr )
              {
                goto LABEL_x1868;
              }

              goto LABEL_x17F0;
            }
          }

          else if ( v13 == 97 && *(_BYTE *)(v15 + 2) == 120 && !*(_BYTE *)(v15 + 3) )
          {
            v20 = strtoul(*(const char **)(v14 + 8), &endptr, *(unsigned __int8 *)(v15 + 3));
            if ( *endptr )
            {
              goto LABEL_x1868;
            }

            goto LABEL_x17F0;
          }
        }

        if ( !strcmp(*(const char **)(v14 + 4), "mask") )
        {
          if ( !ASN1_str2mask(*(char **)(v16 + 8), &v23) || !v23 )
          {
LABEL_x1868:
            ERR_put_error(13, 222, 218, (int)"crypto/asn1/asn_mstbl.c", 99);
            ERR_add_error_data(4, "field=", *(_DWORD *)(v16 + 4), ", value=", *(_DWORD *)(v16 + 8));
            goto LABEL_x1892;
          }
        }
        else
        {
          if ( strcmp((const char *)v15, "flags") )
          {
            goto LABEL_x1868;
          }

          v17 = *(const char **)(v16 + 8);
          if ( !strcmp(v17, "nomask") )
          {
            v10 = 2;
          }
          else
          {
            if ( strcmp(v17, "none") )
            {
              goto LABEL_x1868;
            }

            v10 = 1;
          }
        }

LABEL_x17F0:
        ++v11;
      }

      if ( !ASN1_STRING_TABLE_add((int)v8, v12, v20, v23, v10) )
      {
        ERR_put_error(13, 222, 65, (int)"crypto/asn1/asn_mstbl.c", 109);
        goto LABEL_x1892;
      }

      v4 = v21 + 1;
      OPENSSL_sk_pop_free((int)v9, (void (__fastcall *)(int))X509V3_conf_free);
      if ( (int)(v21 + 1) >= OPENSSL_sk_num((int)section) )
      {
        return 1;
      }
    }
  }

  ERR_put_error(13, 223, 172, (int)"crypto/asn1/asn_mstbl.c", 29);
  return 0;
}
