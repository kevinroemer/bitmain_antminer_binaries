int __fastcall dump_value_LHASH_DOALL_ARG(const char **a1, int a2)
{
  const char *v2; // r3

  v2 = a1[1];
  if ( v2 )
  {
    return BIO_printf(a2, "[%s] %s=%s\n", *a1, v2, a1[2]);
  }
  else
  {
    return BIO_printf(a2, "[[%s]]\n", *a1);
  }
}
