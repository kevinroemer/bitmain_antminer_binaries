int __fastcall Curl_ssl_getsessionid(int a1, _DWORD *a2, _DWORD *a3)
{
  int v3; // r3
  int v6; // r4
  _DWORD *v7; // r7
  _DWORD *v8; // r3
  int *v9; // r9
  unsigned int v10; // r0
  int v11; // r4
  unsigned int v12; // r5
  _DWORD *v13; // r6
  _DWORD *v14; // r11
  int v15; // r1
  int v16; // r3

  v3 = *(unsigned __int8 *)(a1 + 476);
  v6 = 1;
  v7 = *(_DWORD **)a1;
  *a2 = 0;
  if ( !v3 )
  {
    return v6;
  }

  v8 = (_DWORD *)v7[18];
  if ( v8 && (*v8 & 0x10) != 0 )
  {
    Curl_share_lock(v7, 4, 2);
    v8 = (_DWORD *)v7[18];
    v9 = v8 + 14;
  }
  else
  {
    v9 = v7 + 8557;
  }

  v10 = v7[170];
  if ( !v10 )
  {
LABEL_xA70:
    v6 = 1;
    goto LABEL_xA5E;
  }

  v11 = 0;
  v12 = 0;
  v13 = v7 + 8556;
  while ( 1 )
  {
    v14 = (_DWORD *)(*v13 + v11);
    if ( !v14[1] )
    {
      goto LABEL_x9FA;
    }

    if ( Curl_raw_equal(*(_DWORD *)(a1 + 152), *(_DWORD *)(*v13 + v11))
      && *(_DWORD *)(a1 + 180) == v14[4]
      && Curl_ssl_config_matches(a1 + 424, (int)(v14 + 5)) )
    {
      break;
    }

    v10 = v7[170];

LABEL_x9FA:
    ++v12;
    v11 += 88;
    if ( v10 <= v12 )
    {
      v8 = (_DWORD *)v7[18];
      goto LABEL_xA70;
    }
  }

  v15 = v14[1];
  v16 = *v9 + 1;
  *v9 = v16;
  v14[3] = v16;
  *a2 = v15;
  if ( a3 )
  {
    v6 = 0;
    v8 = (_DWORD *)v7[18];
    *a3 = v14[2];
  }
  else
  {
    v8 = (_DWORD *)v7[18];
    v6 = 0;
  }

LABEL_xA5E:
  if ( v8 )
  {
    if ( (*v8 & 0x10) != 0 )
    {
      Curl_share_unlock(v7, 4);
    }
  }

  return v6;
}
