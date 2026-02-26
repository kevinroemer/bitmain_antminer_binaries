_DWORD *__fastcall X509_REQ_get_pubkey(int a1)
{
  if ( a1 && *(_DWORD *)a1 )
  {
    return X509_PUBKEY_get(*(_DWORD *)(*(_DWORD *)a1 + 20));
  }
  else
  {
    return nullptr;
  }
}
