int __fastcall EVP_PKEY_print_private(_DWORD *a1, unsigned int *a2, int a3)
{
  unsigned int v4; // r4
  int (*v6)(void); // r4
  char *v8; // r0

  v4 = a2[3];
  if ( v4 )
  {
    v6 = *(int (**)(void))(v4 + 44);
    if ( v6 )
    {
      return v6();
    }
  }

  BIO_indent(a1, a3, 128);
  v8 = OBJ_nid2ln(*a2);
  BIO_printf((int)a1, "%s algorithm \"%s\" unsupported\n", "Private Key", v8);
  return 1;
}
