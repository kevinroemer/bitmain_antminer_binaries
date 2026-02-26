int __fastcall Curl_digest_cleanup(int a1)
{
  int v1; // r4

  v1 = a1 + 34048;
  Curl_sasl_digest_cleanup(a1 + 34264);
  return Curl_sasl_digest_cleanup(v1 + 252);
}
