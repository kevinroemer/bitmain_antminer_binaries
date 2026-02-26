int __fastcall X509_REQ_get_pubkey(int result)
{
  if ( result )
  {
    return X509_PUBKEY_get(*(_DWORD *)(result + 20));
  }

  return result;
}
