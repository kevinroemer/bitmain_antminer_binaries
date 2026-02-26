int __fastcall Curl_fetch_addr(int *a1, const char *a2, int a3)
{
  int v4; // r5
  int addr; // r0
  int v8; // r4

  v4 = *a1;
  if ( *(_DWORD *)(*a1 + 72) )
  {
    Curl_share_lock(*a1, 3, 2);
  }

  addr = fetch_addr(a1, a2, a3);
  v8 = addr;
  if ( addr )
  {
    ++*(_DWORD *)(addr + 8);
  }

  if ( *(_DWORD *)(v4 + 72) )
  {
    Curl_share_unlock(v4, 3);
  }

  return v8;
}
