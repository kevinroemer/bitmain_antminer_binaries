int __fastcall X509_REQ_set_pubkey(int *a1, int a2)
{
  int v2; // r0

  if ( a1 && (v2 = *a1) != 0 )
  {
    return X509_PUBKEY_set((int *)(v2 + 20), a2);
  }
  else
  {
    return 0;
  }
}
