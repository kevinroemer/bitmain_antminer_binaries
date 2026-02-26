int __fastcall PKCS12_setup_mac(int a1, int a2, const void *a3, size_t a4, int a5)
{
  int v9; // r6
  _DWORD *v10; // r9
  int v11; // r6
  size_t *v12; // r8
  _BYTE *v13; // r0
  int v14; // r3
  int v15; // r3
  char ***v16; // r5
  unsigned int v17; // r0
  char **v18; // r0
  int **v19; // r3
  int v20; // r5

  v9 = PKCS12_MAC_DATA_new();
  *(_DWORD *)(a1 + 4) = v9;
  if ( !v9 )
  {
    return 0;
  }

  if ( a2 <= 1 )
  {
    goto LABEL_x1FB4;
  }

  v10 = ASN1_STRING_type_new(2);
  *(_DWORD *)(v9 + 8) = v10;
  if ( v10 )
  {
    v11 = ASN1_INTEGER_set(*(int **)(*(_DWORD *)(a1 + 4) + 8), a2);
    if ( !v11 )
    {
      v14 = 170;
      goto LABEL_x2022;
    }

    v9 = *(_DWORD *)(a1 + 4);

LABEL_x1FB4:
    v12 = *(size_t **)(v9 + 4);
    if ( !a4 )
    {
      a4 = 8;
    }

    *v12 = a4;
    v13 = CRYPTO_malloc(a4, (int)"p12_mutl.c", 177);
    v14 = 178;
    v11 = (int)v13;
    v12[2] = (size_t)v13;
    if ( v13 )
    {
      v15 = *(_DWORD *)(a1 + 4);
      if ( a3 )
      {
        memcpy(*(void **)(*(_DWORD *)(v15 + 4) + 8), a3, a4);

LABEL_x1FEA:
        v16 = ***(char ******)(a1 + 4);
        v17 = EVP_MD_type(a5);
        v18 = OBJ_nid2obj(v17);
        v19 = *(int ***)(a1 + 4);
        *v16 = v18;
        v20 = **v19;
        v11 = ASN1_TYPE_new();
        *(_DWORD *)(v20 + 4) = v11;
        if ( v11 )
        {
          **(_DWORD **)(***(_DWORD ***)(a1 + 4) + 4) = 5;
          return 1;
        }

        v14 = 188;
        goto LABEL_x2022;
      }

      if ( RAND_pseudo_bytes(*(_DWORD *)(*(_DWORD *)(v15 + 4) + 8)) >= 0 )
      {
        goto LABEL_x1FEA;
      }

      return 0;
    }

LABEL_x2022:
    ERR_put_error(35, 122, 65, (int)"p12_mutl.c", v14);
    return v11;
  }

  ERR_put_error(35, 122, 65, (int)"p12_mutl.c", 166);
  return 0;
}
