char *__fastcall Curl_sasl_build_spn(const char *a1, const char *a2)
{
  return curl_maprintf("%s/%s", a1, a2);
}
