int __fastcall ssl3_read(_DWORD *a1, int a2, int a3)
{
  int *v6; // r0
  _DWORD *v7; // r5
  int v8; // r3
  int result; // r0
  int v10; // r5
  __int16 v11; // r0
  int v12; // r2
  int v13; // r3
  int v14; // r5

  v6 = _errno_location();
  v7 = (_DWORD *)a1[22];
  *v6 = 0;
  if ( v7[101] )
  {
    if ( !v7[62] && !v7[66] )
    {
      v11 = SSL_state((int)a1);
      v7 = (_DWORD *)a1[22];
      if ( (v11 & 0x3000) == 0 )
      {
        a1[13] = 12292;
        v12 = v7[103];
        v13 = v7[102];
        v7[101] = 0;
        v7[103] = v12 + 1;
        v7[102] = v13 + 1;
      }
    }
  }

  v8 = a1[2];
  v7[104] = 1;
  result = (*(int (__fastcall **)(_DWORD *, int, int, int, _DWORD))(v8 + 52))(a1, 23, a2, a3, 0);
  v10 = a1[22];
  if ( result == -1 && *(_DWORD *)(v10 + 416) == 2 )
  {
    v14 = a1[2];
    ++a1[7];
    result = (*(int (__fastcall **)(_DWORD *, int, int, int, _DWORD))(v14 + 52))(a1, 23, a2, a3, 0);
    --a1[7];
  }
  else
  {
    *(_DWORD *)(v10 + 416) = 0;
  }

  return result;
}
