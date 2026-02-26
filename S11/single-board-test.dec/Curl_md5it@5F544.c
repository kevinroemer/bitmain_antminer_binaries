int __fastcall Curl_md5it(int a1, char *a2)
{
  size_t v4; // r0
  _BYTE v6[96]; // [sp+4h] [bp-60h] BYREF

  MD5_Init(v6);
  strlen(a2);
  curlx_uztoui();
  MD5_Update((int)v6, a2, v4);
  return MD5_Final(a1, v6);
}
