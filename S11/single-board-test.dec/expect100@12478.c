int __fastcall expect100(int a1, int a2, int a3)
{
  int v3; // r6
  int v4; // r5
  int v7; // r3
  int v8; // r6
  int v9; // r0

  v3 = *(_DWORD *)(a1 + 34424);
  v4 = 0;
  *(_BYTE *)(a1 + 34428) = 0;
  if ( v3 != 10 )
  {
    v7 = *(_DWORD *)(a2 + 316);
    if ( v7 != 10 )
    {
      v8 = *(_DWORD *)(a1 + 636);
      if ( v8 != 1 || v7 > 10 )
      {
        if ( v8 > 1 || (v4 = v8 == 0, !v8) )
        {
          if ( v7 == 20 )
          {
            return 0;
          }
          else
          {
            v9 = Curl_checkheaders(a2, "Expect:");
            if ( v9 )
            {
              v4 = 0;
              *(_BYTE *)(a1 + 34428) = Curl_compareheader(v9, "Expect:");
            }
            else
            {
              v4 = Curl_add_bufferf(a3, "Expect: 100-continue\r\n");
              if ( !v4 )
              {
                *(_BYTE *)(a1 + 34428) = 1;
              }
            }
          }
        }
      }
    }
  }

  return v4;
}
