// crypto/tls.RecordHeaderError.Error
string __gostk crypto_tls_RecordHeaderError_Error(crypto_tls_RecordHeaderError_0 e)
{
  int v1; // r10
  int v2; // r1
  string a0; // [sp+8h] [bp-18h]

  v2 = *(_DWORD *)(v1 + 8);
  a0.str = (uint8 *)"tls: ";
  a0.len = 5;
  return runtime_concatstring2(nullptr, a0, e.Msg);
}
