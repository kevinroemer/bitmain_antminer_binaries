// crypto/tls.(*ClientAuthType).String
string __gostk crypto_tls__ptr_ClientAuthType_String(int *i)
{
  int v1; // r10
  int v2; // r1
  int **v3; // r1
  int v4; // [sp+4h] [bp-Ch] BYREF

  v2 = *(_DWORD *)(v1 + 8);
  v3 = *(int ***)(v1 + 16);
  if ( v3 )
  {
    if ( &i == (int **)*v3 )
    {
      *v3 = &v4;
    }
  }

  if ( !i )
  {
    runtime_panicwrap();
  }

  return crypto_tls_ClientAuthType_String(*i);
}
