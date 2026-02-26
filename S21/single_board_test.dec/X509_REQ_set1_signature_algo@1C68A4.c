bool __fastcall X509_REQ_set1_signature_algo(int a1, int *a2, int a3, int a4)
{
  return X509_ALGOR_copy((int *)(a1 + 28), a2, a3, a4);
}
