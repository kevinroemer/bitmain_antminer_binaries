bool __fastcall Curl_ssl_config_matches(int a1, int a2)
{
  __int64 v5; // r0
  __int64 v6; // r0
  __int64 v7; // r0
  __int64 v8; // r0
  __int64 v9; // r0

  if ( *(_DWORD *)a1 != *(_DWORD *)a2 )
  {
    return 0;
  }

  if ( *(unsigned __int16 *)(a1 + 8) != *(unsigned __int16 *)(a2 + 8) )
  {
    return 0;
  }

  LODWORD(v5) = *(_DWORD *)(a1 + 12);
  HIDWORD(v5) = *(_DWORD *)(a2 + 12);
  if ( !safe_strequal(v5) )
  {
    return 0;
  }

  LODWORD(v6) = *(_DWORD *)(a1 + 16);
  HIDWORD(v6) = *(_DWORD *)(a2 + 16);
  if ( !safe_strequal(v6) )
  {
    return 0;
  }

  LODWORD(v7) = *(_DWORD *)(a1 + 28);
  HIDWORD(v7) = *(_DWORD *)(a2 + 28);
  if ( !safe_strequal(v7) )
  {
    return 0;
  }

  LODWORD(v8) = *(_DWORD *)(a1 + 32);
  HIDWORD(v8) = *(_DWORD *)(a2 + 32);
  if ( !safe_strequal(v8) )
  {
    return 0;
  }

  LODWORD(v9) = *(_DWORD *)(a1 + 36);
  HIDWORD(v9) = *(_DWORD *)(a2 + 36);
  return safe_strequal(v9);
}
