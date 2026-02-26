int __fastcall Curl_http_ntlm_cleanup(int a1)
{
  Curl_sasl_ntlm_cleanup(a1 + 628);
  Curl_sasl_ntlm_cleanup(a1 + 652);
  return Curl_ntlm_wb_cleanup(a1);
}
