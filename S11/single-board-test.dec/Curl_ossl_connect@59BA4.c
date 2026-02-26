int __fastcall Curl_ossl_connect(int a1, int a2)
{
  char v3; // [sp+7h] [bp-5h] BYREF

  v3 = 0;
  return ossl_connect_common(a1, a2, 0, &v3);
}
