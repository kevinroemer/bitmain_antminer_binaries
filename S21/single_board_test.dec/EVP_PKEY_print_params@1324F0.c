int __fastcall EVP_PKEY_print_params(int a1, _DWORD *a2, int a3)
{
  int v4; // r5
  int (*v6)(void); // r5
  const char *v8; // r0

  v4 = a2[3];
  if ( v4 )
  {
    v6 = *(int (**)(void))(v4 + 80);
    if ( v6 )
    {
      return v6();
    }
  }

  BIO_indent(a1, a3, 128);
  v8 = (const char *)OBJ_nid2ln(*a2);
  BIO_printf(a1, "%s algorithm \"%s\" unsupported\n", "Parameters", v8);
  return 1;
}
