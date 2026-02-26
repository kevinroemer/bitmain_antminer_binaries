_DWORD *__fastcall Curl_splaygetbest(int a1, int a2, _DWORD *a3, _DWORD *a4)
{
  _DWORD *v5; // r4
  _DWORD *v8; // r0
  int v9; // r3
  _DWORD *v10; // r3
  int v11; // r0
  int v12; // r1
  _DWORD *v13; // r6
  int v14; // r3
  _DWORD *v15; // r0
  int v16; // r3
  _DWORD *v18; // r0

  v5 = a3;
  if ( !a3 )
  {
    *a4 = 0;
    return v5;
  }

  v8 = Curl_splay(a1, a2, a3);
  v9 = v8[3];
  v5 = v8;
  if ( v9 <= a1 && (v9 < a1 || v8[4] <= a2) )
  {
    goto LABEL_xE50;
  }

  v14 = *v8;
  if ( !*v8 )
  {
LABEL_xE96:
    *a4 = v14;
    return v5;
  }

  v15 = Curl_splay(*(_DWORD *)(v14 + 12), *(_DWORD *)(v14 + 16), v8);
  v16 = v15[3];
  v5 = v15;
  if ( v16 > a1 || v16 >= a1 && a2 < v15[4] )
  {
    v14 = 0;
    goto LABEL_xE96;
  }

LABEL_xE50:
  v10 = (_DWORD *)v5[2];
  if ( v10 )
  {
    v11 = v5[3];
    v12 = v5[4];
    v13 = (_DWORD *)*v5;
    v10[1] = v5[1];
    v10[3] = v11;
    v10[4] = v12;
    *v10 = v13;
    *a4 = v5;
    return v10;
  }
  else
  {
    if ( *v5 )
    {
      v18 = Curl_splay(a1, a2, (_DWORD *)*v5);
      v18[1] = v5[1];
    }
    else
    {
      v18 = (_DWORD *)v5[1];
    }

    *a4 = v5;
    return v18;
  }
}
