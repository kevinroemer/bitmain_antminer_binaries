int __fastcall add_next_timeout(int a1, int a2, int a3, int a4)
{
  int v4; // r8
  _DWORD *v5; // r7
  _DWORD *v7; // r9
  _DWORD **v8; // r4
  _DWORD **v9; // r6
  int v10; // r0
  _DWORD **v11; // r1
  _DWORD **v12; // r1
  int v13; // r3

  v4 = a4 + 34304;
  v5 = *(_DWORD **)(a4 + 34412);
  v7 = (_DWORD *)(a4 + 34380);
  v8 = (_DWORD **)*v5;
  if ( !*v5 )
  {
    goto LABEL_xB6E;
  }

  do
  {
    v9 = (_DWORD **)v8[2];
    v10 = curlx_tvdiff(**v8, (*v8)[1], a1, a2);
    v11 = v8;
    v8 = v9;
    if ( v10 > 0 )
    {
      break;
    }

    Curl_llist_remove(v5, v11);
  }
  while ( v9 );

  v12 = (_DWORD **)*v5;
  if ( *v5 )
  {
    v13 = (*v12)[1];
    *(_DWORD *)(v4 + 76) = **v12;
    v7[1] = v13;
    Curl_llist_remove(v5, v12);
    *(_DWORD *)(a3 + 68) = Curl_splayinsert(*v7, v7[1], *(_DWORD *)(a3 + 68), v4 + 84);
  }
  else
  {
LABEL_xB6E:
    *(_DWORD *)(v4 + 80) = 0;
    *(_DWORD *)(v4 + 76) = 0;
  }

  return 0;
}
