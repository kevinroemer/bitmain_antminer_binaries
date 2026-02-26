int __fastcall trynextip(int a1, int a2, int a3)
{
  int v4; // r3
  int v5; // r8
  int v6; // r7
  int v8; // r9
  int v9; // r3
  int v10; // r5
  _DWORD *v11; // r4
  int v12; // r10
  int *v13; // r11
  int v14; // r3

  v4 = a1 + 4 * (a3 + 86);
  v5 = *(_DWORD *)(v4 + 4);
  *(_DWORD *)(v4 + 4) = -1;
  if ( a2 )
  {
    goto LABEL_x9786;
  }

  v8 = a3 + 20;
  v9 = *(_DWORD *)(a1 + 4 * (a3 + 20));
  if ( v9 )
  {
    v10 = *(_DWORD *)(v9 + 4);
    v11 = *(_DWORD **)(v9 + 28);
  }
  else
  {
    v14 = *(_DWORD *)(a1 + 80);
    if ( !v14 )
    {
      goto LABEL_x9786;
    }

    v11 = *(_DWORD **)(v14 + 28);
    if ( *(_DWORD *)(v14 + 4) == 2 )
    {
      v10 = 10;
    }
    else
    {
      v10 = 2;
    }
  }

  if ( !v11 )
  {
LABEL_x9786:
    v6 = 7;
    goto LABEL_x9788;
  }

  v12 = a3 ^ 1;
  v13 = (int *)(a1 + 4 * (a3 + 86) + 4);
  while ( 1 )
  {
    if ( *(_DWORD *)(a1 + 4 * (v12 + 20)) )
    {
      while ( v11[1] != v10 )
      {
        v11 = (_DWORD *)v11[7];
        if ( !v11 )
        {
          goto LABEL_x9786;
        }
      }
    }

    v6 = singleipconnect(a1, v11, v13);
    if ( v6 != 7 )
    {
      break;
    }

    v11 = (_DWORD *)v11[7];
    if ( !v11 )
    {
      goto LABEL_x9786;
    }
  }

  *(_DWORD *)(a1 + 4 * v8) = v11;

LABEL_x9788:
  if ( v5 != -1 )
  {
    Curl_closesocket(a1, v5);
  }

  return v6;
}
