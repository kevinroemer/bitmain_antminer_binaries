// crypto/x509.PublicKeyAlgorithm.String
string __gostk crypto_x509_PublicKeyAlgorithm_String(int algo)
{
  int v1; // r10
  int v2; // r1

  v2 = *(_DWORD *)(v1 + 8);
  if ( (unsigned int)(algo - 1) >= 4 )
  {
    return strconv_FormatInt(algo, 10);
  }
  else
  {
    return crypto_x509_publicKeyAlgoName[algo];
  }
}
