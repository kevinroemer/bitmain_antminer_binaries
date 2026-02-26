int __fastcall X509_get_pubkey(int result)
{
  if ( result )
  {
    return X509_PUBKEY_get(*(_DWORD *)(result + 44));
  }

  return result;
}
