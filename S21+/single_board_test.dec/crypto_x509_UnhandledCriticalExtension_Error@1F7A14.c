// crypto/x509.UnhandledCriticalExtension.Error
__int64 crypto_x509_UnhandledCriticalExtension_Error()
{
  __int64 result; // [sp+4h] [bp+4h]

  LODWORD(result) = "x509: unhandled critical extension";
  HIDWORD(result) = 34;
  return result;
}
