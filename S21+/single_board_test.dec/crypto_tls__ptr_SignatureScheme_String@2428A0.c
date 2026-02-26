// crypto/tls.(*SignatureScheme).String
string __gostk crypto_tls__ptr_SignatureScheme_String(unsigned __int16 *i)
{
  int v1; // r10
  int v2; // r1
  unsigned __int16 **v3; // r1
  unsigned __int16 v4; // [sp+4h] [bp-Ch] BYREF

  v2 = *(_DWORD *)(v1 + 8);
  v3 = *(unsigned __int16 ***)(v1 + 16);
  if ( v3 )
  {
    if ( &i == (unsigned __int16 **)*v3 )
    {
      *v3 = &v4;
    }
  }

  if ( !i )
  {
    runtime_panicwrap();
  }

  return crypto_tls_SignatureScheme_String(*i);
}
