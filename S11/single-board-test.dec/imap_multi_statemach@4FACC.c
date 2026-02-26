int __fastcall imap_multi_statemach(int a1, bool *a2)
{
  int result; // r0

  if ( (*(_DWORD *)(*(_DWORD *)(a1 + 536) + 64) & 1) == 0
    || *(_BYTE *)(a1 + 1020)
    || (result = Curl_ssl_connect_nonblocking((_DWORD *)a1, *(unsigned __int8 *)(a1 + 1020), (_BYTE *)(a1 + 1020))) == 0
    && *(_BYTE *)(a1 + 1020) )
  {
    result = Curl_pp_statemach(a1 + 960, 0);
    *a2 = *(_DWORD *)(a1 + 1016) == 0;
  }

  return result;
}
