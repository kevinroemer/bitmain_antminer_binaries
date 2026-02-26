// crypto/x509.(*PublicKeyAlgorithm).String
string __gostk crypto_x509__ptr_PublicKeyAlgorithm_String(int *algo)
{
  int v1; // r10
  int v2; // r1
  int64 **v3; // r1
  int v4; // r0
  string *v5; // r2
  int64 i; // [sp+4h] [bp-14h] BYREF

  v2 = *(_DWORD *)(v1 + 8);
  v3 = *(int64 ***)(v1 + 16);
  if ( v3 )
  {
    if ( &algo == (int **)*v3 )
    {
      *v3 = &i;
    }
  }

  if ( !algo )
  {
    runtime_panicwrap();
  }

  v4 = *algo;
  if ( (unsigned int)(*algo - 1) >= 4 )
  {
    return strconv_FormatInt(v4, 10);
  }
  else
  {
    v5 = &crypto_x509_publicKeyAlgoName[v4];
    return *v5;
  }
}
