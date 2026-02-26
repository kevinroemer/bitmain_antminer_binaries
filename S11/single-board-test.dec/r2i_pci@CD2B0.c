int **__fastcall r2i_pci(int a1, int a2, const char *a3)
{
  signed int v4; // r6
  int *v5; // r7
  _DWORD *v6; // r0
  _BYTE *v7; // r1
  _DWORD *v8; // r4
  _DWORD *section; // r5
  int v10; // r4
  bool v11; // cc
  unsigned int v12; // r1
  _DWORD *v13; // r0
  int **v14; // r4
  int **v16; // r0
  int *v17; // r2
  void *v18; // r5
  int *v19; // r1
  void *ptr; // [sp+14h] [bp-Ch] BYREF
  int *v21; // [sp+18h] [bp-8h] BYREF
  void *v22; // [sp+1Ch] [bp-4h] BYREF

  v4 = 0;
  ptr = nullptr;
  v21 = nullptr;
  v22 = nullptr;
  v5 = (int *)X509V3_parse_list(a3);
  while ( v4 < sk_num((int)v5) )
  {
    v6 = (_DWORD *)sk_value(v5, v4);
    v7 = (_BYTE *)v6[1];
    v8 = v6;
    if ( !v7 )
    {
LABEL_x37E:
      ERR_put_error(34, 155, 153, (int)"v3_pci.c", 241);

LABEL_x38E:
      ERR_add_error_data(6, "section:", *v8, ",name:", v8[1], ",value:", v8[2]);
      goto LABEL_x33E;
    }

    if ( *v7 == 64 )
    {
      section = (_DWORD *)X509V3_get_section(a2, v7 + 1);
      if ( !section )
      {
        ERR_put_error(34, 155, 135, (int)"v3_pci.c", 251);
        goto LABEL_x38E;
      }

      v10 = 0;
      while ( 1 )
      {
        v11 = sk_num((int)section) <= v10;
        v12 = v10++;
        if ( v11 )
        {
          break;
        }

        v13 = (_DWORD *)sk_value(section, v12);
        if ( !process_pci_value(v13, (char ***)&ptr, &v21, &v22) )
        {
          X509V3_section_free(a2, section);
          goto LABEL_x33E;
        }
      }

      X509V3_section_free(a2, section);
    }
    else
    {
      if ( !v6[2] )
      {
        goto LABEL_x37E;
      }

      if ( !process_pci_value(v6, (char ***)&ptr, &v21, &v22) )
      {
        goto LABEL_x38E;
      }
    }

    ++v4;
  }

  if ( ptr )
  {
    if ( ((unsigned int)OBJ_obj2nid((int)ptr) & 0xFFFFFFFD) == 665 && v22 )
    {
      ERR_put_error(34, 155, 159, (int)"v3_pci.c", 280);
    }
    else
    {
      v16 = (int **)PROXY_CERT_INFO_EXTENSION_new();
      v14 = v16;
      if ( v16 )
      {
        v17 = v16[1];
        v18 = ptr;
        v19 = v21;
        v17[1] = (int)v22;
        *v17 = (int)v18;
        ptr = nullptr;
        v22 = nullptr;
        *v16 = v19;
        v21 = nullptr;
        goto LABEL_x364;
      }

      ERR_put_error(34, 155, 65, (int)"v3_pci.c", 286);
    }
  }
  else
  {
    ERR_put_error(34, 155, 154, (int)"v3_pci.c", 274);
  }

LABEL_x33E:
  if ( ptr )
  {
    ASN1_OBJECT_free((void **)ptr);
    ptr = nullptr;
  }

  if ( v21 )
  {
    ASN1_INTEGER_free(v21);
    v21 = nullptr;
  }

  if ( v22 )
  {
    ASN1_OCTET_STRING_free(v22);
    v22 = nullptr;
  }

  v14 = nullptr;

LABEL_x364:
  sk_pop_free(v5, (void (__fastcall *)(int))X509V3_conf_free);
  return v14;
}
