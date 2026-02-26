int __fastcall ssl2_do_write(_DWORD *a1)
{
  int v1; // r5
  int result; // r0
  int v4; // r2
  int v5; // r12
  int v6; // r3
  bool v7; // nf
  void (__fastcall *v8)(int, _DWORD, _DWORD, _DWORD, int, _DWORD *, _DWORD); // r6

  result = ssl2_write((int)a1, *(_DWORD *)(a1[15] + 4) + a1[18], a1[17]);
  v5 = a1[17];
  v6 = result;
  if ( v5 == result )
  {
    v8 = (void (__fastcall *)(int, _DWORD, _DWORD, _DWORD, int, _DWORD *, _DWORD))a1[25];
    result = 1;
    if ( v8 )
    {
      v8(1, *a1, 0, *(_DWORD *)(a1[15] + 4), v5 + a1[18], a1, a1[26]);
      return 1;
    }
  }
  else
  {
    v7 = result < 0;
    if ( result < 0 )
    {
      result = -1;
    }
    else
    {
      v4 = a1[18];
      v1 = v5 - result;
    }

    if ( !v7 )
    {
      result = 0;
      a1[17] = v1;
      a1[18] = v4 + v6;
    }
  }

  return result;
}
