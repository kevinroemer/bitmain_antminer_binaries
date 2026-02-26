int __fastcall imap_perform_search(int *a1)
{
  const char *v2; // r2
  int result; // r0

  v2 = *(const char **)(*(_DWORD *)(*a1 + 332) + 24);
  if ( v2 )
  {
    result = imap_sendf((int)a1, "SEARCH %s", v2);
    if ( !result )
    {
      a1[254] = 13;
    }
  }
  else
  {
    Curl_failf(*a1, "Cannot SEARCH without a query string.");
    return 3;
  }

  return result;
}
