_DWORD *__fastcall Curl_conncache_remove_conn(_DWORD *result, int a2)
{
  int v3; // r5
  _DWORD *v4; // r6
  _DWORD *v5; // r1
  int v6; // r3

  v3 = *(_DWORD *)(a2 + 1136);
  v4 = result;
  if ( v3 )
  {
    result = *(_DWORD **)(v3 + 8);
    v5 = (_DWORD *)*result;
    if ( *result )
    {
      while ( a2 != *v5 )
      {
        v5 = (_DWORD *)v5[2];
        if ( !v5 )
        {
          goto LABEL_x296;
        }
      }

      result = (_DWORD *)Curl_llist_remove(result, v5);
      v6 = *(_DWORD *)(v3 + 4) - 1;
      *(_DWORD *)(v3 + 4) = v6;
      *(_DWORD *)(a2 + 1136) = 0;
      if ( v6 )
      {
        goto LABEL_x282;
      }
    }
    else
    {
LABEL_x296:
      if ( *(_DWORD *)(v3 + 4) )
      {
LABEL_x282:
        if ( v4 )
        {
          --v4[6];
        }

        return result;
      }
    }

    result = conncache_remove_bundle(v4, v3);
    goto LABEL_x282;
  }

  return result;
}
