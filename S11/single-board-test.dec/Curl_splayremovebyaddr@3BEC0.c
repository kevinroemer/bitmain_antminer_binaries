int __fastcall Curl_splayremovebyaddr(_DWORD *a1, _DWORD *a2, _DWORD *a3)
{
  bool v3; // zf
  _DWORD *v6; // r2
  _DWORD *v7; // r1
  int *v9; // r5
  _DWORD *v10; // r3
  int v11; // r0
  int v12; // r1
  int v13; // r4
  int v14; // r5
  _DWORD *v15; // t0

  v3 = a1 == nullptr;
  if ( a1 )
  {
    v3 = a2 == nullptr;
  }

  if ( v3 )
  {
    return 1;
  }

  if ( a2[3] == -1 && a2[4] == -1 )
  {
    v6 = (_DWORD *)*a2;
    if ( *a2 )
    {
      v6[2] = a2[2];
      v7 = (_DWORD *)a2[2];
      if ( v7 )
      {
        *v7 = v6;
      }

      *a2 = 0;
      *a3 = a1;
      return 0;
    }
    else
    {
      return 3;
    }
  }
  else
  {
    v9 = a2 + 3;
    if ( a2 == Curl_splay(a2[3], a2[4], a1) )
    {
      v10 = (_DWORD *)a2[2];
      if ( v10 )
      {
        v11 = *v9;
        v12 = a2[4];
        v15 = a2;
        v13 = *a2;
        v14 = v15[1];
        v10[3] = v11;
        v10[4] = v12;
        *v10 = v13;
        v10[1] = v14;
      }

      else if ( *a2 )
      {
        v10 = Curl_splay(*v9, a2[4], (_DWORD *)*a2);
        v10[1] = a2[1];
      }
      else
      {
        v10 = (_DWORD *)a2[1];
      }

      *a3 = v10;
      return 0;
    }
    else
    {
      return 2;
    }
  }
}
