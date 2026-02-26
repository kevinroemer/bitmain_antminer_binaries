// crypto/tls.alert.Error
string __gostk crypto_tls_alert_Error(unsigned __int8 e)
{
  int v1; // r10
  int v2; // r1

  v2 = *(_DWORD *)(v1 + 8);
  return crypto_tls_alert_String(e);
}
