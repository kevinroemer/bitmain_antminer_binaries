int __fastcall Curl_getconnectinfo(_DWORD *a1, _DWORD *a2)
{
  int v3; // r4
  int v5; // r3
  int v6; // r0
  int v7; // r5
  int v9; // r0
  char buf; // [sp+7h] [bp-9h] BYREF
  int v11; // [sp+8h] [bp-8h] BYREF
  unsigned __int8 v12; // [sp+Ch] [bp-4h]

  v3 = a1[356];
  if ( !v3 )
  {
    return -1;
  }

  v5 = a1[17];
  if ( v5 )
  {
    v6 = v5 + 104;
    v11 = v3;
    v12 = 0;
  }
  else
  {
    v9 = a1[16];
    if ( !v9 )
    {
      return -1;
    }

    v11 = v3;
    v6 = v9 + 104;
    v12 = 0;
  }

  Curl_conncache_foreach(v6, &v11, conn_is_conn);
  if ( !v12 )
  {
    a1[356] = v12;
    return -1;
  }

  if ( a2 )
  {
    *a2 = v3;
  }

  v7 = *(_DWORD *)(v3 + 340);
  if ( *(_BYTE *)(v3 + 376) )
  {
    if ( Curl_ssl_check_cxn(v3) )
    {
      return v7;
    }

    return -1;
  }

  if ( v7 != -1 && !recv(*(_DWORD *)(v3 + 340), &buf, 1u, 2) )
  {
    return -1;
  }

  return v7;
}
