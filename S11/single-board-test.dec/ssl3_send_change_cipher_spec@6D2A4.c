int __fastcall ssl3_send_change_cipher_spec(_DWORD *a1, int a2, int a3)
{
  int v4; // r6
  int v5; // r3
  int v6; // r0
  int v7; // r12
  int v8; // r3
  int v9; // r2
  int result; // r0
  void (__fastcall *v11)(int, _DWORD, int, _DWORD, int, _DWORD *, _DWORD); // r6

  if ( a1[13] == a2 )
  {
    v5 = 1;
    v4 = 0;
    **(_BYTE **)(a1[15] + 4) = 1;
    a1[17] = 1;
    a1[13] = a3;
    a1[18] = 0;
  }
  else
  {
    v4 = a1[18];
    v5 = a1[17];
  }

  v6 = ssl3_write_bytes((int)a1, 20, *(_DWORD *)(a1[15] + 4) + v4, v5);
  v7 = v6;
  if ( v6 < 0 )
  {
    return -1;
  }

  v8 = a1[17];
  if ( v6 == v8 )
  {
    v11 = (void (__fastcall *)(int, _DWORD, int, _DWORD, int, _DWORD *, _DWORD))a1[25];
    result = 1;
    if ( v11 )
    {
      v11(1, *a1, 20, *(_DWORD *)(a1[15] + 4), v7 + a1[18], a1, a1[26]);
      return 1;
    }
  }
  else
  {
    v9 = a1[18];
    result = 0;
    a1[17] = v8 - v7;
    a1[18] = v9 + v7;
  }

  return result;
}
