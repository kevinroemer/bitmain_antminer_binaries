int __fastcall pubkey_show(int a1, int a2, int a3, const char *a4, const char *a5, int a6)
{
  size_t n; // r0
  int v11; // [sp+Ch] [bp-28h] BYREF
  char s[36]; // [sp+10h] [bp-24h] BYREF

  curl_msnprintf((int)s, 32, "%s(%s)", a4, a5);
  BN_print(a2, a6);
  n = BIO_ctrl(a2, 3, 0, &v11);
  Curl_ssl_push_certinfo_len(a1, a3, s, (const void *)v11, n);
  return BIO_ctrl(a2, 1, 0, 0);
}
