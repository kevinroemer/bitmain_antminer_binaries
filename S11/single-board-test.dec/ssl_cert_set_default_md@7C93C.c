int __fastcall ssl_cert_set_default_md(_DWORD *a1)
{
  int v2; // r0
  int v3; // r0
  int v4; // r0
  int result; // r0

  v2 = EVP_sha1(a1);
  a1[31] = v2;
  v3 = EVP_sha1(v2);
  a1[24] = v3;
  v4 = EVP_sha1(v3);
  a1[17] = v4;
  result = EVP_sha1(v4);
  a1[52] = result;
  return result;
}
