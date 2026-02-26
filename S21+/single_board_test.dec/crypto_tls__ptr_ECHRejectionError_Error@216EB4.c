// crypto/tls.(*ECHRejectionError).Error
string __gostk crypto_tls__ptr_ECHRejectionError_Error(crypto_tls_ECHRejectionError *e)
{
  string result; // [sp+8h] [bp+8h]

  result.str = (uint8 *)"tls: server rejected ECH";
  result.len = 24;
  return result;
}
