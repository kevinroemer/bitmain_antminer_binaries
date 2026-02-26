int __fastcall Curl_do(int **a1, _BYTE *a2)
{
  int *v3; // r4
  int v5; // r8
  int (__fastcall *v6)(int *); // r3
  int v7; // r0
  int v8; // r5

  v3 = *a1;
  v5 = **a1;
  v6 = *(int (__fastcall **)(int *))((*a1)[134] + 8);
  if ( !v6 )
  {
    return 0;
  }

  v7 = v6(*a1);
  v8 = v7;
  if ( v7 == 55 )
  {
    if ( *((_BYTE *)v3 + 494) )
    {
      if ( !*(_DWORD *)(v5 + 64) )
      {
        v8 = Curl_reconnect_request(a1);
        if ( !v8 )
        {
          v3 = *a1;
          v8 = (*(int (__fastcall **)(int *, _BYTE *))((*a1)[134] + 8))(*a1, a2);
          if ( !v8 )
          {
LABEL_xC0A:
            if ( *a2 )
            {
              do_complete(v3);
              return v8;
            }

            return 0;
          }
        }
      }
    }
  }

  else if ( !v7 )
  {
    goto LABEL_xC0A;
  }

  return v8;
}
