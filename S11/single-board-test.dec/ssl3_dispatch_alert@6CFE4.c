int __fastcall ssl3_dispatch_alert(int *a1)
{
  int v1; // r2
  int v3; // r0
  int v4; // r3
  int v5; // r6
  void (__fastcall *v6)(int, int, int, int, int, int *, int); // r5
  void (__fastcall *v7)(int *, int, int); // r3

  v1 = a1[22];
  *(_DWORD *)(v1 + 396) = 0;
  v3 = do_ssl3_write(a1, 21, v1 + 400, 2, 0);
  v4 = a1[22];
  v5 = v3;
  if ( v3 > 0 )
  {
    if ( *(_BYTE *)(v4 + 400) == 2 )
    {
      BIO_ctrl(a1[4], 11, 0, 0);
    }

    v6 = (void (__fastcall *)(int, int, int, int, int, int *, int))a1[25];
    if ( v6 )
    {
      v6(1, *a1, 21, a1[22] + 400, 2, a1, a1[26]);
    }

    v7 = (void (__fastcall *)(int *, int, int))a1[52];
    if ( v7 || (v7 = *(void (__fastcall **)(int *, int, int))(a1[57] + 156)) != nullptr )
    {
      v7(a1, 16392, *(unsigned __int8 *)(a1[22] + 401) | (*(unsigned __int8 *)(a1[22] + 400) << 8));
    }
  }
  else
  {
    *(_DWORD *)(v4 + 396) = 1;
  }

  return v5;
}
