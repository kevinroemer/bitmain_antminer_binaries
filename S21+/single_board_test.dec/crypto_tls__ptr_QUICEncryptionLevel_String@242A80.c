// crypto/tls.(*QUICEncryptionLevel).String
string __gostk crypto_tls__ptr_QUICEncryptionLevel_String(int *l)
{
  int v1; // r10
  int v2; // r1
  int **v3; // r1
  int v4; // [sp+4h] [bp-Ch] BYREF

  v2 = *(_DWORD *)(v1 + 8);
  v3 = *(int ***)(v1 + 16);
  if ( v3 )
  {
    if ( &l == (int **)*v3 )
    {
      *v3 = &v4;
    }
  }

  if ( !l )
  {
    runtime_panicwrap();
  }

  return crypto_tls_QUICEncryptionLevel_String(*l);
}
