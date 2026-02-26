int *__fastcall r2i_pci(int a1, int a2, int a3)
{
  signed int v3; // r6
  _DWORD *v5; // r10
  _DWORD *v6; // r0
  _BYTE *v7; // r1
  _DWORD *v8; // r4
  _DWORD *section; // r5
  int v10; // r4
  bool v11; // cc
  unsigned int v12; // r1
  _DWORD *v13; // r0
  int v14; // r1
  int v15; // r2
  int v16; // r3
  int *v17; // r5
  int *v19; // r0
  char ***v20; // r2
  char **v21; // r4
  int v22; // r1
  char **v23; // [sp+1Ch] [bp-Ch] BYREF
  int v24; // [sp+20h] [bp-8h] BYREF
  int v25[2]; // [sp+24h] [bp-4h] BYREF

  v3 = 0;
  v23 = nullptr;
  v24 = 0;
  v25[0] = 0;
  v5 = (_DWORD *)X509V3_parse_list(a3);
  while ( v3 < OPENSSL_sk_num((int)v5) )
  {
    v6 = (_DWORD *)OPENSSL_sk_value(v5, v3);
    v7 = (_BYTE *)v6[1];
    v8 = v6;
    if ( !v7 )
    {
LABEL_x70D2:
      ERR_put_error(34, 155, 153, (int)"crypto/x509v3/v3_pci.c", 259);
      ERR_add_error_data(6, "section:", *v8, ",name:", v8[1], ",value:", v8[2]);

LABEL_x7094:
      ASN1_OBJECT_free(v23, v14, v15, v16);
      v17 = nullptr;
      ASN1_INTEGER_free(v24);
      v24 = 0;
      ASN1_OCTET_STRING_free(v25[0]);
      v25[0] = 0;
      PROXY_CERT_INFO_EXTENSION_free(0);
      goto LABEL_x70B4;
    }

    if ( *v7 == 64 )
    {
      section = (_DWORD *)X509V3_get_section(a2);
      if ( !section )
      {
        ERR_put_error(34, 155, 135, (int)"crypto/x509v3/v3_pci.c", 269);
        ERR_add_error_data(6, "section:", *v8, ",name:", v8[1], ",value:", v8[2]);
        goto LABEL_x7094;
      }

      v10 = 0;
      while ( 1 )
      {
        v11 = OPENSSL_sk_num((int)section) <= v10;
        v12 = v10++;
        if ( v11 )
        {
          break;
        }

        v13 = (_DWORD *)OPENSSL_sk_value(section, v12);
        if ( !process_pci_value(v13, &v23, &v24, v25) )
        {
          X509V3_section_free(a2, (int)section);
          goto LABEL_x7094;
        }
      }

      X509V3_section_free(a2, (int)section);
    }
    else
    {
      if ( !v6[2] )
      {
        goto LABEL_x70D2;
      }

      if ( !process_pci_value(v6, &v23, &v24, v25) )
      {
        ERR_add_error_data(6, "section:", *v8, ",name:", v8[1], ",value:", v8[2]);
        goto LABEL_x7094;
      }
    }

    ++v3;
  }

  if ( !v23 )
  {
    ERR_put_error(34, 155, 154, (int)"crypto/x509v3/v3_pci.c", 292);
    goto LABEL_x7094;
  }

  if ( ((unsigned int)OBJ_obj2nid((int)v23) & 0xFFFFFFFD) == 665 && v25[0] )
  {
    ERR_put_error(34, 155, 159, (int)"crypto/x509v3/v3_pci.c", 298);
    goto LABEL_x7094;
  }

  v19 = (int *)PROXY_CERT_INFO_EXTENSION_new();
  v17 = v19;
  if ( !v19 )
  {
    ERR_put_error(34, 155, 65, (int)"crypto/x509v3/v3_pci.c", 304);
    goto LABEL_x7094;
  }

  v20 = (char ***)v19[1];
  v21 = v23;
  v22 = v24;
  v20[1] = (char **)v25[0];
  *v20 = v21;
  v23 = nullptr;
  v25[0] = 0;
  *v19 = v22;
  v24 = 0;

LABEL_x70B4:
  OPENSSL_sk_pop_free((int)v5, (void (__fastcall *)(int))X509V3_conf_free);
  return v17;
}
