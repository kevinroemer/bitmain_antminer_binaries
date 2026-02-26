int __fastcall SSL_CONF_CTX_clear_flags(int *a1, int a2)
{
  int v2; // r1

  v2 = *a1 & ~a2;
  *a1 = v2;
  return v2;
}
