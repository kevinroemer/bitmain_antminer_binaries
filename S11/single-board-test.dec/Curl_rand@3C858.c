int __fastcall Curl_rand(int a1)
{
  int v2; // r2
  int result; // r0
  int v4; // [sp+4h] [bp-10h] BYREF
  _DWORD v5[2]; // [sp+8h] [bp-Ch] BYREF

  v4 = 0;
  if ( !Curl_ossl_random(a1, &v4, 4) )
  {
    return v4;
  }

  if ( seeded_23150 )
  {
    v2 = randseed_23149;
  }
  else
  {
    curlx_tvnow(v5);
    Curl_infof(a1, "WARNING: Using weak random seed\n");
    seeded_23150 = 1;
    v2 = 1103515245 * (1103515245 * (1103515245 * (v5[1] + v5[0] + randseed_23149) + 12345) + 12345) + 12345;
  }

  result = __ROR4__(1103515245 * v2 + 12345, 16);
  randseed_23149 = 1103515245 * v2 + 12345;
  return result;
}
