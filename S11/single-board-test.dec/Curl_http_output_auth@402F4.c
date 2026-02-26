int __fastcall Curl_http_output_auth(int a1, int a2, int a3, int a4)
{
  int v5; // r7
  int v8; // r6
  int v9; // r2
  int v10; // r2
  int v11; // r0
  int result; // r0
  int v13; // r6

  v5 = *(unsigned __int8 *)(a1 + 496);
  v8 = *(_DWORD *)a1;
  if ( !*(_BYTE *)(a1 + 496) || !*(_BYTE *)(a1 + 498) )
  {
    result = *(unsigned __int8 *)(a1 + 497);
    if ( !*(_BYTE *)(a1 + 497) )
    {
      v13 = v8 + 34304;
      *(_BYTE *)(v13 + 44) = 1;
      *(_BYTE *)(v13 + 60) = 1;
      return result;
    }
  }

  v9 = *(_DWORD *)(v8 + 34336);
  if ( v9 )
  {
    if ( !*(_DWORD *)(v8 + 34340) )
    {
      *(_DWORD *)(v8 + 34340) = v9;
    }
  }

  v10 = *(_DWORD *)(v8 + 34352);
  if ( v10 )
  {
    if ( !*(_DWORD *)(v8 + 34356) )
    {
      *(_DWORD *)(v8 + 34356) = v10;
    }
  }

  if ( v5 && *(unsigned __int8 *)(a1 + 506) == a4 )
  {
    result = output_auth_headers(a1, v8 + 34352, a2, a3, 1);
    if ( result )
    {
      return result;
    }
  }
  else
  {
    *(_BYTE *)(v8 + 34364) = 1;
  }

  if ( !*(_BYTE *)(v8 + 34216) )
  {
    return output_auth_headers(a1, v8 + 34336, a2, a3, 0);
  }

  if ( *(_BYTE *)(a1 + 511) )
  {
    return output_auth_headers(a1, v8 + 34336, a2, a3, 0);
  }

  v11 = *(_DWORD *)(v8 + 34220);
  if ( !v11 )
  {
    return output_auth_headers(a1, v8 + 34336, a2, a3, 0);
  }

  if ( *(_BYTE *)(v8 + 771) )
  {
    return output_auth_headers(a1, v8 + 34336, a2, a3, 0);
  }

  result = Curl_raw_equal(v11, *(_DWORD *)(a1 + 152));
  if ( result )
  {
    return output_auth_headers(a1, v8 + 34336, a2, a3, 0);
  }

  *(_BYTE *)(v8 + 34348) = 1;
  return result;
}
