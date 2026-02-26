int __fastcall pop3_perform_apop_part_11(int a1)
{
  int v2; // r6
  int result; // r0
  const char *v4; // r8
  int v5; // r4
  int v6; // r0
  const char *v7; // r8
  int v8; // r0
  char *v9; // r0
  int v10; // r3
  _BYTE v11[16]; // [sp+4h] [bp-34h] BYREF
  char v12[36]; // [sp+14h] [bp-24h] BYREF

  v2 = Curl_MD5_init(&Curl_DIGEST_MD5);
  result = 27;
  if ( v2 )
  {
    v4 = *(const char **)(a1 + 1064);
    v5 = 0;
    strlen(v4);
    curlx_uztoui();
    Curl_MD5_update(v2, v4, v6);
    v7 = *(const char **)(a1 + 292);
    strlen(v7);
    curlx_uztoui();
    Curl_MD5_update(v2, v7, v8);
    Curl_MD5_final(v2, v11);
    do
    {
      v9 = &v12[2 * v5];
      v10 = (unsigned __int8)v11[v5++];
      curl_msnprintf((int)v9, 3, "%02x", v10);
    }
    while ( v5 != 16 );

    result = Curl_pp_sendf(a1 + 960, "APOP %s %s", *(const char **)(a1 + 288), v12);
    if ( !result )
    {
      *(_DWORD *)(a1 + 1016) = 6;
    }
  }

  return result;
}
