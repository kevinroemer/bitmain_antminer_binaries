int __fastcall ssl3_do_write(_DWORD *a1, int a2)
{
  int v4; // r8
  int v5; // r3
  int v6; // r2
  int result; // r0
  void (__fastcall *v8)(int, _DWORD, int, _DWORD, int, _DWORD *, _DWORD); // r7

  v4 = ssl3_write_bytes((int)a1, a2, *(_DWORD *)(a1[15] + 4) + a1[18], a1[17]);
  if ( v4 < 0 )
  {
    return -1;
  }

  if ( a2 == 22 )
  {
    ssl3_finish_mac((int)a1, *(_DWORD *)(a1[15] + 4) + a1[18], v4);
  }

  v5 = a1[17];
  if ( v5 == v4 )
  {
    v8 = (void (__fastcall *)(int, _DWORD, int, _DWORD, int, _DWORD *, _DWORD))a1[25];
    result = 1;
    if ( v8 )
    {
      v8(1, *a1, a2, *(_DWORD *)(a1[15] + 4), v4 + a1[18], a1, a1[26]);
      return 1;
    }
  }
  else
  {
    v6 = a1[18];
    result = 0;
    a1[17] = v5 - v4;
    a1[18] = v6 + v4;
  }

  return result;
}
