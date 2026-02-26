int __fastcall ERR_print_errors_fp(int a1)
{
  int result; // r0
  int v2; // r4

  result = BIO_new_fp(a1, 0);
  if ( result )
  {
    v2 = result;
    ERR_print_errors_cb((int (__fastcall *)(char *, size_t, int))print_bio, result);
    return BIO_free(v2);
  }

  return result;
}
