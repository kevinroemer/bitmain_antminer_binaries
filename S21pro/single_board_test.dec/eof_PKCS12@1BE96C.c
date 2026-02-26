bool __fastcall eof_PKCS12(int a1)
{
  return !a1 || OPENSSL_sk_num(a1) == 0;
}
