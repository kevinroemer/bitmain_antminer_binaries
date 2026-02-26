int __fastcall Curl_protocol_connect(int a1, _BYTE *a2)
{
  int v4; // r5
  int (__fastcall *v6)(int, _BYTE *); // r3
  int v7; // r0

  *a2 = 0;
  if ( !*(_BYTE *)(a1 + 502) )
  {
    if ( *(_BYTE *)(a1 + 504) )
    {
      return 0;
    }

LABEL_x890:
    v4 = Curl_proxy_connect(a1);
    if ( v4 )
    {
      return v4;
    }

    if ( !*(_BYTE *)(a1 + 506) || !*(_BYTE *)(a1 + 496) || *(_DWORD *)(a1 + 1128) == 2 )
    {
      v6 = *(int (__fastcall **)(int, _BYTE *))(*(_DWORD *)(a1 + 536) + 20);
      if ( v6 )
      {
        v7 = v6(a1, a2);
        if ( v7 )
        {
          return v7;
        }
      }
      else
      {
        *a2 = 1;
      }

      *(_BYTE *)(a1 + 504) = 1;
      return v4;
    }

    return 0;
  }

  if ( !*(_BYTE *)(a1 + 504) )
  {
    goto LABEL_x890;
  }

  v4 = *(_DWORD *)(*(_DWORD *)(a1 + 536) + 24);
  if ( v4 )
  {
    return 0;
  }

  *a2 = 1;
  return v4;
}
