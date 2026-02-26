// crypto/x509.(*UnhandledCriticalExtension).Error
string __gostk crypto_x509__ptr_UnhandledCriticalExtension_Error(crypto_x509_UnhandledCriticalExtension *h)
{
  int v1; // r10
  int v2; // r1
  crypto_x509_UnhandledCriticalExtension ***v3; // r1
  char v4; // [sp+0h] [bp+0h] BYREF
  string result; // [sp+8h] [bp+8h]

  v2 = *(_DWORD *)(v1 + 8);
  v3 = *(crypto_x509_UnhandledCriticalExtension ****)(v1 + 16);
  if ( v3 )
  {
    if ( &h == *v3 )
    {
      *v3 = (crypto_x509_UnhandledCriticalExtension **)&v4;
    }
  }

  if ( !h )
  {
    runtime_panicwrap();
  }

  result.str = (uint8 *)"x509: unhandled critical extension";
  result.len = 34;
  return result;
}
