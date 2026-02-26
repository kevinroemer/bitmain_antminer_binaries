_DWORD *__fastcall conncache_remove_bundle(_DWORD *result, int a2)
{
  _DWORD *v3; // r5
  _BYTE v4[16]; // [sp+4h] [bp-10h] BYREF

  v3 = result;
  if ( result )
  {
    Curl_hash_start_iterate(result, v4);
    while ( 1 )
    {
      result = (_DWORD *)Curl_hash_next_element(v4);
      if ( !result )
      {
        break;
      }

      if ( *result == a2 )
      {
        return (_DWORD *)Curl_hash_delete(v3, result[1], result[2]);
      }
    }
  }

  return result;
}
