int __fastcall Curl_sasl_create_ntlm_type1_message(int a1, int a2, int a3, const char **a4, size_t *a5)
{
  char v7[1028]; // [sp+68h] [bp-404h] BYREF

  Curl_sasl_ntlm_cleanup(a3);
  curl_msnprintf(
    (int)v7,
    1024,
    aNtlmsspC,
    0,
    0,
    0,
    0,
    6,
    130,
    8,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    &ptr,
    &ptr);
  return Curl_base64_encode(0, v7, 32, a4, a5);
}
