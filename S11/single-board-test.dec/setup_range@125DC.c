int __fastcall setup_range(int a1)
{
  __int64 v1; // r2
  int v2; // r1
  int result; // r0
  __int64 v5; // r2
  int v6; // r4
  int v7; // r3

  v1 = *(_QWORD *)(a1 + 568);
  v2 = a1 + 34304;
  *(_QWORD *)(a1 + 34456) = v1;
  if ( v1 || (result = *(_DWORD *)(a1 + 900)) != 0 )
  {
    if ( *(_BYTE *)(v2 + 146) )
    {
      Curl_cfree(*(void **)(v2 + 148));
    }

    v5 = *(_QWORD *)(a1 + 34456);
    if ( v5 )
    {
      *(_DWORD *)(a1 + 34452) = curl_maprintf("%llu-", v5);
    }
    else
    {
      *(_DWORD *)(a1 + 34452) = Curl_cstrdup(*(const char **)(a1 + 900));
    }

    v6 = a1 + 34304;
    v7 = *(_DWORD *)(v6 + 148);
    *(_BYTE *)(v6 + 146) = v7 != 0;
    if ( v7 )
    {
      *(_BYTE *)(v6 + 145) = 1;
      return 0;
    }
    else
    {
      return 27;
    }
  }
  else
  {
    *(_BYTE *)(v2 + 145) = 0;
  }

  return result;
}
