int __fastcall print_gost_01_isra_1(_DWORD *a1, _DWORD *a2, int a3, int a4)
{
  int *v7; // r0
  int *v8; // r4
  _DWORD *v9; // r10
  _DWORD *v10; // r9
  int v11; // r0
  _DWORD *v12; // r8
  int v13; // r0
  int v14; // r0
  int v16; // r0
  int v17; // r0
  unsigned int curve_name; // r4
  char *v19; // r0
  _DWORD *v20; // r0
  int v21; // r0
  _DWORD *v22; // r1
  int v23; // r0

  if ( a4 == 2 )
  {
    if ( !BIO_indent(a1, a3, 128) )
    {
      return 0;
    }

    BIO_printf((int)a1, "Private key: ");
    v20 = EVP_PKEY_base_id(a2);
    if ( v20 == (_DWORD *)811 )
    {
      v21 = EVP_PKEY_get0((int)a2);
      if ( !v21 )
      {
        goto LABEL_xCFA;
      }

      v22 = (_DWORD *)EC_KEY_get0_private_key(v21);
      if ( !v22 )
      {
        goto LABEL_xCFA;
      }
    }

    else if ( v20 != (_DWORD *)812 || (v23 = EVP_PKEY_get0((int)a2)) == 0 || (v22 = *(_DWORD **)(v23 + 28)) == nullptr )
    {
LABEL_xCFA:
      BIO_printf((int)a1, "<undefined)");

LABEL_xD02:
      BIO_printf((int)a1, "\n");
      goto LABEL_xBCE;
    }

    BN_print((int)a1, v22);
    goto LABEL_xD02;
  }

  if ( a4 <= 0 )
  {
    goto LABEL_xCA0;
  }

LABEL_xBCE:
  v7 = BN_CTX_new();
  v8 = v7;
  if ( v7 )
  {
    BN_CTX_start((int)v7);
    v9 = BN_CTX_get(v8);
    v10 = BN_CTX_get(v8);
    v11 = EVP_PKEY_get0((int)a2);
    v12 = (_DWORD *)EC_KEY_get0_public_key(v11);
    v13 = EVP_PKEY_get0((int)a2);
    v14 = EC_KEY_get0_group(v13);
    if ( !EC_POINT_get_affine_coordinates_GFp(v14, v12) )
    {
      ERR_GOST_error(131, 16, (int)"gost_ameth.c", 450);
      BN_CTX_free((void **)v8);
      return 0;
    }

    if ( !BIO_indent(a1, a3, 128) )
    {
      return 0;
    }

    BIO_printf((int)a1, "Public key:\n");
    if ( !BIO_indent(a1, a3 + 3, 128) )
    {
      return 0;
    }

    BIO_printf((int)a1, "X:");
    BN_print((int)a1, v9);
    BIO_printf((int)a1, "\n");
    BIO_indent(a1, a3 + 3, 128);
    BIO_printf((int)a1, "Y:");
    BN_print((int)a1, v10);
    BIO_printf((int)a1, "\n");
    BN_CTX_end(v8);
    BN_CTX_free((void **)v8);

LABEL_xCA0:
    v16 = EVP_PKEY_get0((int)a2);
    v17 = EC_KEY_get0_group(v16);
    curve_name = EC_GROUP_get_curve_name(v17);
    if ( BIO_indent(a1, a3, 128) )
    {
      v19 = OBJ_nid2ln(curve_name);
      BIO_printf((int)a1, "Parameter set: %s\n", v19);
      return 1;
    }

    return 0;
  }

  ERR_GOST_error(131, 65, (int)"gost_ameth.c", 440);
  return 0;
}
