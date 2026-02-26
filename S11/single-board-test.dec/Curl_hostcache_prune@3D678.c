_DWORD *__fastcall Curl_hostcache_prune(_DWORD *result)
{
  _DWORD *v1; // r4
  int v2; // r0
  time_t timer; // [sp+4h] [bp-10h] BYREF
  _DWORD v4[3]; // [sp+8h] [bp-Ch] BYREF

  v1 = result;
  if ( result[178] != -1 )
  {
    if ( result[14] )
    {
      if ( result[18] )
      {
        Curl_share_lock(result, 3, 2);
      }

      time(&timer);
      v2 = v1[14];
      v4[0] = v1[178];
      v4[1] = timer;
      result = (_DWORD *)Curl_hash_clean_with_criterium(v2, v4, hostcache_timestamp_remove);
      if ( v1[18] )
      {
        return (_DWORD *)Curl_share_unlock(v1, 3);
      }
    }
  }

  return result;
}
