int __fastcall param_print_gost94(_DWORD *a1, int a2, int a3)
{
  unsigned int *v4; // r4
  int v6; // r5
  void *v7; // r0
  char *v8; // r1
  unsigned int v9; // r4
  char *v10; // r0
  void *ptr; // [sp+4h] [bp-8h] BYREF

  v4 = (unsigned int *)&R3410_paramset;
  v6 = EVP_PKEY_get0(a2);
  v7 = BN_new();
  ptr = v7;
  v8 = off_19E70C;
  if ( off_19E70C )
  {
    do
    {
      BN_dec2bn((int *)&ptr, v8);
      if ( !BN_cmp((int *)ptr, *(int **)(v6 + 16)) )
      {
        BN_free((void **)ptr);
        v9 = *v4;
        goto LABEL_x470;
      }

      v4 += 4;
      v8 = (char *)v4[3];
      __pld(v4 + 31);
    }
    while ( v8 );

    v7 = ptr;
  }

  v9 = 0;
  BN_free((void **)v7);

LABEL_x470:
  BIO_indent(a1, a3, 128);
  v10 = OBJ_nid2ln(v9);
  BIO_printf((int)a1, "Parameter set: %s\n", v10);
  return 1;
}
