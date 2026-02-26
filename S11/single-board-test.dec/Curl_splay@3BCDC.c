_DWORD *__fastcall Curl_splay(int a1, int a2, _DWORD *a3)
{
  int *v4; // r5
  int *v5; // r4
  int v6; // r3
  bool v7; // cc
  int v8; // r3
  _DWORD *v9; // r3
  int v10; // r1
  int v11; // r1
  int v12; // r3
  _DWORD *v13; // r1
  int v14; // r3
  int v15; // r3
  int v16; // r1
  int v17; // r3
  int v19; // [sp+8h] [bp-1Ch] BYREF
  int v20; // [sp+Ch] [bp-18h]

  if ( !a3 )
  {
    return a3;
  }

  v19 = 0;
  v4 = &v19;
  v5 = &v19;
  v20 = 0;
  while ( 1 )
  {
    v6 = a3[3];
    v7 = v6 < a1;
    if ( v6 <= a1 )
    {
      break;
    }

LABEL_xD34:
    v13 = (_DWORD *)*a3;
    if ( !*a3 )
    {
      goto LABEL_xD60;
    }

    v14 = v13[3];
    if ( v14 > a1 || v14 >= a1 && v13[4] > a2 )
    {
      v15 = v13[1];
      v13[1] = a3;
      *a3 = v15;
      if ( !*v13 )
      {
        a3 = v13;
        v13 = nullptr;
        goto LABEL_xD60;
      }
    }
    else
    {
      v13 = a3;
    }

    *v4 = (int)v13;
    v4 = v13;
    a3 = (_DWORD *)*v13;
  }

  while ( 1 )
  {
    if ( !v7 )
    {
      v8 = a3[4];
      if ( v8 > a2 )
      {
        goto LABEL_xD34;
      }

      if ( v8 >= a2 )
      {
        goto LABEL_xD76;
      }
    }

    v9 = (_DWORD *)a3[1];
    if ( !v9 )
    {
LABEL_xD76:
      v13 = (_DWORD *)*a3;
      goto LABEL_xD60;
    }

    v10 = v9[3];
    if ( v10 <= a1 && (v10 < a1 || v9[4] < a2) )
    {
      break;
    }

LABEL_xD28:
    v5[1] = (int)a3;
    v5 = a3;
    a3 = (_DWORD *)a3[1];
    v12 = a3[3];
    v7 = v12 < a1;
    if ( v12 > a1 )
    {
      goto LABEL_xD34;
    }
  }

  v11 = *v9;
  *v9 = a3;
  a3[1] = v11;
  if ( v9[1] )
  {
    a3 = v9;
    goto LABEL_xD28;
  }

  v13 = a3;
  a3 = v9;

LABEL_xD60:
  v5[1] = (int)v13;
  v16 = v20;
  *v4 = a3[1];
  v17 = v19;
  *a3 = v16;
  a3[1] = v17;
  return a3;
}
