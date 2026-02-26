// crypto/x509.(*SystemRootsError).Unwrap
error_0 __gostk crypto_x509__ptr_SystemRootsError_Unwrap(crypto_x509_SystemRootsError_0 *se)
{
  int v1; // r10
  int v2; // r1
  crypto_x509_SystemRootsError_0 ***v3; // r1
  void *data; // r1
  char v5; // [sp+0h] [bp+0h] BYREF
  error_0 result; // [sp+8h] [bp+8h]

  v2 = *(_DWORD *)(v1 + 8);
  v3 = *(crypto_x509_SystemRootsError_0 ****)(v1 + 16);
  if ( v3 )
  {
    if ( &se == *v3 )
    {
      *v3 = (crypto_x509_SystemRootsError_0 **)&v5;
    }
  }

  if ( !se )
  {
    runtime_panicwrap();
  }

  data = se->Err.data;
  result.tab = se->Err.tab;
  result.data = data;
  return result;
}
