int __fastcall find_oldest_idle_connection(int a1)
{
  int v1; // r4
  int element; // r0
  int v3; // r8
  int v4; // r7
  _DWORD *v5; // r4
  int v6; // r5
  int v7; // r0
  __time_t v9[2]; // [sp+4h] [bp-14h] BYREF
  _BYTE v10[12]; // [sp+Ch] [bp-Ch] BYREF

  v1 = *(_DWORD *)(a1 + 1408);
  curlx_tvnow(v9);
  Curl_hash_start_iterate(v1, v10);
  element = Curl_hash_next_element(v10);
  if ( !element )
  {
    return 0;
  }

  v3 = 0;
  v4 = -1;
  do
  {
    v5 = **(_DWORD ***)(*(_DWORD *)element + 8);
    while ( v5 )
    {
      while ( 1 )
      {
        v6 = *v5;
        if ( !*(_BYTE *)(*v5 + 64) )
        {
          break;
        }

        v5 = (_DWORD *)v5[2];
        if ( !v5 )
        {
          goto LABEL_x388;
        }
      }

      v7 = curlx_tvdiff(v9[0], v9[1], *(_DWORD *)(v6 + 324), *(_DWORD *)(v6 + 328));
      v5 = (_DWORD *)v5[2];
      if ( v7 > v4 )
      {
        v3 = v6;
        v4 = v7;
      }
    }

LABEL_x388:
    element = Curl_hash_next_element(v10);
  }
  while ( element );

  return v3;
}
