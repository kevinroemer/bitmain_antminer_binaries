int __fastcall sasl_digest_md5_to_ascii(int a1, int a2)
{
  int i; // r4
  int v5; // r0
  int v6; // r3
  int result; // r0

  for ( i = 0; i != 16; ++i )
  {
    v5 = a2;
    v6 = *(unsigned __int8 *)(a1 + i);
    a2 += 2;
    result = curl_msnprintf(v5, 3, "%02x", v6);
  }

  return result;
}
