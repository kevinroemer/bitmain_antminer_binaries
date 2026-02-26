void __fastcall Curl_ssl_delsessionid(int a1, int a2)
{
  _DWORD *v3; // r7
  _DWORD *v4; // r3
  int v5; // r5
  int v6; // r0
  int v7; // r3
  int v8; // r2
  _DWORD *v9; // r3

  v3 = *(_DWORD **)a1;
  v4 = *(_DWORD **)(*(_DWORD *)a1 + 72);
  if ( v4 )
  {
    if ( (*v4 & 0x10) != 0 )
    {
      Curl_share_lock(v3, 4, 2);
    }
  }

  v5 = v3[170];
  if ( v5 )
  {
    v6 = v3[8556];
    if ( *(_DWORD *)(v6 + 4) == a2 )
    {
LABEL_xB12:
      Curl_ssl_kill_session(v6);
    }
    else
    {
      v7 = v6 + 88;
      v8 = 0;
      while ( 1 )
      {
        ++v8;
        v6 = v7;
        v7 += 88;
        if ( v8 == v5 )
        {
          break;
        }

        if ( *(_DWORD *)(v7 - 84) == a2 )
        {
          goto LABEL_xB12;
        }
      }
    }
  }

  v9 = (_DWORD *)v3[18];
  if ( v9 )
  {
    if ( (*v9 & 0x10) != 0 )
    {
      Curl_share_unlock(v3, 4);
    }
  }
}
