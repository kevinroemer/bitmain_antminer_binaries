int __fastcall X509V3_EXT_print_fp(int a1, int a2, int a3, int a4)
{
  int result; // r0
  int v8; // r5
  int v9; // r4

  result = BIO_new_fp(a1, 0);
  v8 = result;
  if ( result )
  {
    v9 = X509V3_EXT_print(result, a2, a3, a4);
    BIO_free(v8);
    return v9;
  }

  return result;
}
