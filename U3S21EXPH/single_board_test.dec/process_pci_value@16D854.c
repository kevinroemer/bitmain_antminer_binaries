int __fastcall process_pci_value(_DWORD *a1, char ***a2, int **a3, void **a4)
{
  const char *v5; // r6
  int result; // r0
  int *v10; // r7
  int v11; // r10
  const char *v12; // r6
  int v13; // r8
  _BYTE *v14; // r6
  _BYTE *v15; // r0
  size_t v16; // r2
  int v17; // r1
  size_t v18; // r2
  char **v19; // r5
  size_t v20; // r0
  int v21; // r6
  _BYTE *v22; // r0
  int v23; // r1
  size_t v24; // r2
  int v25; // r1
  size_t v26; // r2
  _DWORD *v27; // r7
  signed int v28; // r6
  _BYTE *v29; // r0
  int v30; // r1
  int v31; // r6
  _DWORD *v32; // r6
  int v33; // r12
  size_t v34; // [sp+14h] [bp-804h] BYREF
  _BYTE v35[2048]; // [sp+18h] [bp-800h] BYREF

  v5 = (const char *)a1[1];
  if ( !sub_4B648(v5, "language") )
  {
    if ( *a2 )
    {
      ERR_put_error(34, 150, 155, (int)"v3_pci.c", 85);

LABEL_x88C:
      ERR_add_error_data(6, "section:", *a1, ",name:", a1[1], ",value:", a1[2]);
      return 0;
    }

    v19 = OBJ_txt2obj((const char *)a1[2], 0);
    *a2 = v19;
    if ( !v19 )
    {
      ERR_put_error(34, 150, 110, (int)"v3_pci.c", 91);

LABEL_x9EC:
      ERR_add_error_data(6, "section:", *a1, ",name:", a1[1], ",value:", a1[2]);
      return 0;
    }

    return 1;
  }

  if ( !sub_4B648(v5, "pathlen") )
  {
    if ( *a3 )
    {
      ERR_put_error(34, 150, 157, (int)"v3_pci.c", 98);
      goto LABEL_x88C;
    }

    if ( !X509V3_get_value_int((int)a1, a3) )
    {
      ERR_put_error(34, 150, 156, (int)"v3_pci.c", 104);
      goto LABEL_x9EC;
    }

    return 1;
  }

  if ( sub_4B648(v5, "policy") )
  {
    return 1;
  }

  v10 = (int *)*a4;
  if ( *a4 )
  {
    v11 = 0;
  }
  else
  {
    v10 = (int *)ASN1_OCTET_STRING_new();
    *a4 = v10;
    if ( !v10 )
    {
      ERR_put_error(34, 150, 65, (int)"v3_pci.c", 114);
      ERR_add_error_data(6, "section:", *a1, ",name:", a1[1], ",value:", a1[2]);
      return 0;
    }

    v11 = 1;
  }

  v12 = (const char *)a1[2];
  if ( sub_4B5A4(v12, "hex:", 4u) )
  {
    v13 = sub_4B5A4(v12, "file:", 5u);
    if ( !v13 )
    {
      v27 = (_DWORD *)BIO_new_file((int)(v12 + 5));
      if ( v27 )
      {
        do
        {
          while ( 1 )
          {
            v28 = BIO_read(v27, (int)v35, 2048);
            if ( v28 <= 0 )
            {
              break;
            }

            v29 = CRYPTO_realloc(*((_DWORD *)*a4 + 2), v28 + *(_DWORD *)*a4 + 1, (int)"v3_pci.c", 167);
            v13 = (int)v29;
            if ( !v29 )
            {
              BIO_free_all(v27);
              goto LABEL_xAD0;
            }

            *((_DWORD *)*a4 + 2) = v29;
            sub_4B2D8((void *)(*((_DWORD *)*a4 + 2) + *(_DWORD *)*a4), v35, v28);
            v30 = *((_DWORD *)*a4 + 2);
            v31 = v28 + *(_DWORD *)*a4;
            *(_DWORD *)*a4 = v31;
            *(_BYTE *)(v30 + v31) = 0;
          }

          if ( v28 )
          {
            BIO_free_all(v27);
            ERR_put_error(34, 150, 32, (int)"v3_pci.c", 180);
            goto LABEL_x92C;
          }
        }
        while ( BIO_test_flags((int)v27, 8) );

        BIO_free_all(v27);
        if ( v13 )
        {
          return 1;
        }

LABEL_xAD0:
        ERR_put_error(34, 150, 65, (int)"v3_pci.c", 212);
      }
      else
      {
        ERR_put_error(34, 150, 32, (int)"v3_pci.c", 157);
      }

      goto LABEL_x92C;
    }

    if ( sub_4B5A4(v12, "text:", 5u) )
    {
      ERR_put_error(34, 150, 152, (int)"v3_pci.c", 207);
      goto LABEL_x92C;
    }

    v20 = sub_4B2A4(v12 + 5);
    v21 = *v10;
    v34 = v20;
    v22 = CRYPTO_realloc(v10[2], v20 + v21 + 1, (int)"v3_pci.c", 187);
    if ( v22 )
    {
      v23 = a1[2];
      v24 = v34;
      *((_DWORD *)*a4 + 2) = v22;
      sub_4B2D8((void *)(*((_DWORD *)*a4 + 2) + *(_DWORD *)*a4), (const void *)(v23 + 5), v24);
      v25 = *((_DWORD *)*a4 + 2);
      v26 = *(_DWORD *)*a4 + v34;
      *(_DWORD *)*a4 = v26;
      *(_BYTE *)(v25 + v26) = 0;
      return 1;
    }

    v32 = *a4;
    v33 = 201;
  }
  else
  {
    v14 = string_to_hex(v12 + 4, &v34);
    if ( !v14 )
    {
      ERR_put_error(34, 150, 113, (int)"v3_pci.c", 126);
      goto LABEL_x92C;
    }

    v15 = CRYPTO_realloc(*((_DWORD *)*a4 + 2), *(_DWORD *)*a4 + v34 + 1, (int)"v3_pci.c", 132);
    if ( v15 )
    {
      v16 = v34;
      *((_DWORD *)*a4 + 2) = v15;
      sub_4B2D8((void *)(*((_DWORD *)*a4 + 2) + *(_DWORD *)*a4), v14, v16);
      v17 = *((_DWORD *)*a4 + 2);
      v18 = *(_DWORD *)*a4 + v34;
      *(_DWORD *)*a4 = v18;
      *(_BYTE *)(v17 + v18) = 0;
      CRYPTO_free(v14);
      return 1;
    }

    CRYPTO_free(v14);
    v32 = *a4;
    v33 = 147;
  }

  v32[2] = 0;
  *(_DWORD *)*a4 = 0;
  ERR_put_error(34, 150, 65, (int)"v3_pci.c", v33);

LABEL_x92C:
  ERR_add_error_data(6, "section:", *a1, ",name:", a1[1], ",value:", a1[2]);
  result = v11;
  if ( v11 )
  {
    ASN1_OCTET_STRING_free(*a4);
    *a4 = nullptr;
    return 0;
  }

  return result;
}
