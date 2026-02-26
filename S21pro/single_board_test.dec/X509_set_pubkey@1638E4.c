int __fastcall X509_set_pubkey(int result, int a2)
{
  if ( result )
  {
    return X509_PUBKEY_set(result + 44, a2);
  }

  return result;
}
