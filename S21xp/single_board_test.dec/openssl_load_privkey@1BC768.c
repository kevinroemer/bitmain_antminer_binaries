_DWORD *__fastcall openssl_load_privkey(int a1, const char *a2)
{
  _DWORD *result; // r0
  int v4; // r5
  int bio_PrivateKey; // r4

  fprintf((FILE *)stderr, "(TEST_ENG_OPENSSL_PKEY)Loading Private key %s\n", a2);
  result = (_DWORD *)BIO_new_file((int)a2, "r");
  v4 = (int)result;
  if ( result )
  {
    bio_PrivateKey = PEM_read_bio_PrivateKey(result, nullptr, nullptr, nullptr);
    BIO_free(v4);
    return (_DWORD *)bio_PrivateKey;
  }

  return result;
}
