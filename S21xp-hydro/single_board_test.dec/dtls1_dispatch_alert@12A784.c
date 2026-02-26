int __fastcall dtls1_dispatch_alert(_DWORD *a1)
{
  int v1; // r3
  char v3; // r5
  char v4; // r1
  int v5; // r2
  int v6; // r5
  int v7; // r3
  void (__fastcall *v8)(int, _DWORD, int, int, int, _DWORD *, _DWORD); // r6
  void (__fastcall *v9)(_DWORD *, int, int); // r3
  _BYTE v11[8]; // [sp+14h] [bp-8h] BYREF

  v1 = a1[22];
  v3 = *(_BYTE *)(v1 + 400);
  v4 = *(_BYTE *)(v1 + 401);
  v5 = *(_DWORD *)(v1 + 264);
  *(_DWORD *)(v1 + 396) = 0;
  v11[0] = v3;
  v11[1] = v4;
  if ( v5 )
  {
    OpenSSLDie("d1_pkt.c", 1505, &byte_230DA4);
  }

  v6 = do_dtls1_write_part_2(a1, 21, v11, 2u, 0);
  v7 = a1[22];
  if ( v6 > 0 )
  {
    if ( *(_BYTE *)(v7 + 400) == 2 )
    {
      BIO_ctrl(a1[4], 11, 0, 0);
    }

    v8 = (void (__fastcall *)(int, _DWORD, int, int, int, _DWORD *, _DWORD))a1[25];
    if ( v8 )
    {
      v8(1, *a1, 21, a1[22] + 400, 2, a1, a1[26]);
    }

    v9 = (void (__fastcall *)(_DWORD *, int, int))a1[52];
    if ( v9 || (v9 = *(void (__fastcall **)(_DWORD *, int, int))(a1[57] + 156)) != nullptr )
    {
      v9(a1, 16392, *(unsigned __int8 *)(a1[22] + 401) | (*(unsigned __int8 *)(a1[22] + 400) << 8));
    }
  }
  else
  {
    *(_DWORD *)(v7 + 396) = 1;
  }

  return v6;
}
