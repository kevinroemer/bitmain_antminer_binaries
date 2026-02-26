int __fastcall param_print_gost01(_DWORD *a1, int a2, int a3)
{
  int v5; // r0
  int v6; // r0
  unsigned int curve_name; // r6
  int result; // r0
  char *v9; // r0

  v5 = EVP_PKEY_get0(a2);
  v6 = EC_KEY_get0_group(v5);
  curve_name = EC_GROUP_get_curve_name(v6);
  result = BIO_indent(a1, a3, 128);
  if ( result )
  {
    v9 = OBJ_nid2ln(curve_name);
    BIO_printf((int)a1, "Parameter set: %s\n", v9);
    return 1;
  }

  return result;
}
