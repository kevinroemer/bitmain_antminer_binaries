int __fastcall priv_print_gost94(_DWORD *a1, _DWORD *a2, int a3)
{
  int result; // r0
  _DWORD *v7; // r0
  _DWORD *v8; // r5
  int v9; // r0
  unsigned int *v10; // r4
  int v11; // r5
  void *v12; // r0
  char *v13; // r1
  unsigned int v14; // r4
  char *v15; // r0
  int v16; // r0
  _DWORD *v17; // r1
  int v18; // r0
  void *ptr; // [sp+4h] [bp-8h] BYREF

  result = BIO_indent(a1, a3, 128);
  if ( !result )
  {
    return result;
  }

  BIO_printf((int)a1, "Private key: ");
  v7 = EVP_PKEY_base_id(a2);
  if ( v7 == (_DWORD *)811 )
  {
    v18 = EVP_PKEY_get0((int)a2);
    if ( v18 )
    {
      v17 = (_DWORD *)EC_KEY_get0_private_key(v18);
      if ( v17 )
      {
        goto LABEL_xE52;
      }
    }
  }

  else if ( v7 == (_DWORD *)812 )
  {
    v16 = EVP_PKEY_get0((int)a2);
    if ( v16 )
    {
      v17 = *(_DWORD **)(v16 + 28);
      if ( v17 )
      {
LABEL_xE52:
        BN_print((int)a1, v17);
        goto LABEL_xDB8;
      }
    }
  }

  BIO_printf((int)a1, "<undefined>");

LABEL_xDB8:
  BIO_printf((int)a1, "\n");
  v8 = *(_DWORD **)(EVP_PKEY_get0((int)a2) + 24);
  BIO_indent(a1, a3, 128);
  BIO_printf((int)a1, "Public key: ");
  BN_print((int)a1, v8);
  BIO_printf((int)a1, "\n");
  v9 = (int)a2;
  v10 = (unsigned int *)&R3410_paramset;
  v11 = EVP_PKEY_get0(v9);
  v12 = BN_new();
  ptr = v12;
  v13 = off_19E70C;
  if ( off_19E70C )
  {
    do
    {
      BN_dec2bn((int *)&ptr, v13);
      if ( !BN_cmp((int *)ptr, *(int **)(v11 + 16)) )
      {
        BN_free((void **)ptr);
        v14 = *v10;
        goto LABEL_xE24;
      }

      v10 += 4;
      v13 = (char *)v10[3];
      __pld(v10 + 31);
    }
    while ( v13 );

    v12 = ptr;
  }

  v14 = 0;
  BN_free((void **)v12);

LABEL_xE24:
  BIO_indent(a1, a3, 128);
  v15 = OBJ_nid2ln(v14);
  BIO_printf((int)a1, "Parameter set: %s\n", v15);
  return 1;
}
