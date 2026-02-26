// crypto/tls.(*AlertError).Error
string __gostk crypto_tls__ptr_AlertError_Error(unsigned __int8 *e)
{
  int v1; // r10
  int v2; // r1
  unsigned __int8 **v3; // r1
  unsigned __int8 v4; // [sp+4h] [bp-Ch] BYREF

  v2 = *(_DWORD *)(v1 + 8);
  v3 = *(unsigned __int8 ***)(v1 + 16);
  if ( v3 )
  {
    if ( &e == (unsigned __int8 **)*v3 )
    {
      *v3 = &v4;
    }
  }

  if ( !e )
  {
    runtime_panicwrap();
  }

  return crypto_tls_alert_String(*e);
}
