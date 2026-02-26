int __fastcall Curl_conncache_find_first_connection(int a1)
{
  int v1; // r3
  int element; // r0
  _BYTE v4[16]; // [sp+4h] [bp-10h] BYREF

  Curl_hash_start_iterate(a1, v4);
  do
  {
    element = Curl_hash_next_element(v4);
    if ( !element )
    {
      return 0;
    }

    v1 = **(_DWORD **)(*(_DWORD *)element + 8);
  }
  while ( !v1 );

  return *(_DWORD *)v1;
}
