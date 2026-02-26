int __fastcall pub_print_gost94(_DWORD *a1, int a2, int a3)
{
  _DWORD *v6; // r5
  int v7; // r0
  unsigned int *v8; // r4
  int v9; // r5
  void *v10; // r0
  char *v11; // r1
  unsigned int v12; // r4
  char *v13; // r0
  void *ptr; // [sp+4h] [bp-8h] BYREF

  v6 = *(_DWORD **)(EVP_PKEY_get0(a2) + 24);
  BIO_indent(a1, a3, 128);
  BIO_printf((int)a1, "Public key: ");
  BN_print((int)a1, v6);
  BIO_printf((int)a1, "\n");
  v7 = a2;
  v8 = (unsigned int *)&R3410_paramset;
  v9 = EVP_PKEY_get0(v7);
  v10 = BN_new();
  ptr = v10;
  v11 = off_19E70C;
  if ( off_19E70C )
  {
    do
    {
      BN_dec2bn((int *)&ptr, v11);
      if ( !BN_cmp((int *)ptr, *(int **)(v9 + 16)) )
      {
        BN_free((void **)ptr);
        v12 = *v8;
        goto LABEL_x54C;
      }

      v8 += 4;
      v11 = (char *)v8[3];
      __pld(v8 + 31);
    }
    while ( v11 );

    v10 = ptr;
  }

  v12 = 0;
  BN_free((void **)v10);

LABEL_x54C:
  BIO_indent(a1, a3, 128);
  v13 = OBJ_nid2ln(v12);
  BIO_printf((int)a1, "Parameter set: %s\n", v13);
  return 1;
}
