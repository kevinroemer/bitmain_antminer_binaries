// crypto/x509.(*InsecureAlgorithmError).Error
string __gostk crypto_x509__ptr_InsecureAlgorithmError_Error(int *e)
{
  int v1; // r10
  int v2; // r1
  int **v3; // r1
  int v4; // [sp+4h] [bp-Ch] BYREF

  v2 = *(_DWORD *)(v1 + 8);
  v3 = *(int ***)(v1 + 16);
  if ( v3 )
  {
    if ( &e == (int **)*v3 )
    {
      *v3 = &v4;
    }
  }

  if ( !e )
  {
    runtime_panicwrap();
  }

  return crypto_x509_InsecureAlgorithmError_Error(*e);
}
