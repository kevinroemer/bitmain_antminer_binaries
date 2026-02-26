// attributes: thunk
int __fastcall Curl_ossl_session_free(int a1)
{
  return SSL_SESSION_free(a1);
}
