int __fastcall Curl_hostcache_clean(int a1, int a2)
{
  int result; // r0

  if ( !a1 )
  {
    return Curl_hash_clean(a2);
  }

  if ( *(_DWORD *)(a1 + 72) )
  {
    Curl_share_lock(a1, 3, 2);
  }

  result = Curl_hash_clean(a2);
  if ( *(_DWORD *)(a1 + 72) )
  {
    return Curl_share_unlock(a1, 3);
  }

  return result;
}
