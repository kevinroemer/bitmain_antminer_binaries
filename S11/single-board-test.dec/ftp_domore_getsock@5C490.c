int __fastcall ftp_domore_getsock(_DWORD *a1, _DWORD *a2, int a3)
{
  int v4; // r1
  int v5; // r4
  unsigned __int16 v6; // r2
  int v7; // r0

  if ( !a3 )
  {
    return a3;
  }

  if ( !a1[266] )
  {
    v4 = *(unsigned __int8 *)(*a1 + 766);
    *a2 = a1[85];
    if ( v4 )
    {
      a3 = 131073;
      a2[1] = a1[86];
    }
    else
    {
      v5 = a1[87];
      v6 = v5 + 1;
      if ( v5 != -1 )
      {
        a2[1] = v5;
        v4 = 2;
      }

      v7 = a1[88];
      if ( v5 == -1 )
      {
        v4 = 1;
      }
      else
      {
        v6 = 1;
      }

      if ( v5 == -1 )
      {
        a3 = v4;
      }
      else
      {
        a3 = v6 | ((unsigned __int16)v4 << 16);
      }

      if ( v7 != -1 )
      {
        a2[v4] = v7;
        return a3 | (1 << (v4 + 16));
      }
    }

    return a3;
  }

  return Curl_pp_getsock((int)(a1 + 240), a2, a3);
}
