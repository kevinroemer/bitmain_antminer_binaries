_DWORD *__fastcall X509_get_pubkey(int a1)
{
  if ( a1 && *(_DWORD *)a1 )
  {
    return X509_PUBKEY_get(*(_DWORD *)(*(_DWORD *)a1 + 24));
  }
  else
  {
    return nullptr;
  }
}
