int __fastcall Curl_ossl_md5sum(void *a1, size_t a2, int a3)
{
  _BYTE v7[92]; // [sp+4h] [bp-5Ch] BYREF

  MD5_Init(v7);
  MD5_Update((int)v7, a1, a2);
  return MD5_Final(a3, v7);
}
