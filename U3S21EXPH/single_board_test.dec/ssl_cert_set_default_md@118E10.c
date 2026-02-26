int __fastcall ssl_cert_set_default_md(_DWORD *a1)
{
  int result; // r0

  a1[31] = EVP_sha1();
  a1[24] = EVP_sha1();
  a1[17] = EVP_sha1();
  result = EVP_sha1();
  a1[52] = result;
  return result;
}
