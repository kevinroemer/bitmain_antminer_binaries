int __fastcall Curl_ossl_sha256sum(int a1, int a2, int a3)
{
  _BYTE v7[112]; // [sp+0h] [bp-70h] BYREF

  SHA256_Init(v7);
  SHA256_Update(v7, a1, a2);
  return SHA256_Final(a3, v7);
}
