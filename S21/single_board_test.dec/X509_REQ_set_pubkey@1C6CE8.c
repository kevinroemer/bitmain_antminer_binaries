int __fastcall X509_REQ_set_pubkey(int result, int a2)
{
  if ( result )
  {
    *(_DWORD *)(result + 8) = 1;
    return X509_PUBKEY_set(result + 20, a2);
  }

  return result;
}
