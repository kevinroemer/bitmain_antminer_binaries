// crypto/x509.(*SignatureAlgorithm).String
string __gostk crypto_x509__ptr_SignatureAlgorithm_String(int *algo)
{
  int v1; // r10
  int v2; // r1
  int **v3; // r1
  int v4; // [sp+4h] [bp-Ch] BYREF

  v2 = *(_DWORD *)(v1 + 8);
  v3 = *(int ***)(v1 + 16);
  if ( v3 )
  {
    if ( &algo == (int **)*v3 )
    {
      *v3 = &v4;
    }
  }

  if ( !algo )
  {
    runtime_panicwrap();
  }

  return crypto_x509_SignatureAlgorithm_String(*algo);
}
