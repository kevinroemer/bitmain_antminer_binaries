_DWORD *__fastcall Curl_HMAC_init(int a1, char *a2, unsigned int a3)
{
  _DWORD *v6; // r0
  _DWORD *v7; // r5
  unsigned int v8; // r3
  int v9; // r2
  _DWORD *v10; // r0
  char *v11; // r9
  void (__fastcall *v12)(int, _BYTE *, int); // r3
  int v13; // r0
  char v14; // t1
  void (__fastcall *v15)(int, _BYTE *, int); // r3
  int v16; // r0
  unsigned int i; // r6
  int v19; // r0
  _BYTE v20[5]; // [sp+7h] [bp-5h] BYREF

  v6 = Curl_cmalloc(*(_DWORD *)(a1 + 20) + 2 * (*(_DWORD *)(a1 + 12) + 6));
  v7 = v6;
  if ( v6 )
  {
    v8 = *(_DWORD *)(a1 + 16);
    v9 = *(_DWORD *)(a1 + 12);
    *v6 = a1;
    v10 = v6 + 3;
    v7[1] = v10;
    v7[2] = (char *)v10 + v9;
    if ( v8 < a3 )
    {
      (*(void (**)(void))a1)();
      (*(void (__fastcall **)(_DWORD, char *, unsigned int))(a1 + 4))(v7[1], a2, a3);
      a2 = (char *)(v7[2] + *(_DWORD *)(a1 + 12));
      (*(void (__fastcall **)(char *, _DWORD))(a1 + 8))(a2, v7[1]);
      a3 = *(_DWORD *)(a1 + 20);
      v19 = v7[1];
    }

    (*(void (**)(void))a1)();
    (*(void (__fastcall **)(_DWORD))a1)(v7[2]);
    if ( a3 )
    {
      v11 = &a2[a3];
      do
      {
        v12 = *(void (__fastcall **)(int, _BYTE *, int))(a1 + 4);
        v13 = v7[1];
        v20[0] = *a2 ^ 0x36;
        v12(v13, v20, 1);
        v14 = *a2++;
        v15 = *(void (__fastcall **)(int, _BYTE *, int))(a1 + 4);
        v16 = v7[2];
        v20[0] = v14 ^ 0x5C;
        v15(v16, v20, 1);
      }
      while ( a2 != v11 );
    }

    for ( i = a3; *(_DWORD *)(a1 + 16) > i; ++i )
    {
      (*(void (__fastcall **)(_DWORD, void *))(a1 + 4))(v7[1], &hmac_ipad);
      (*(void (__fastcall **)(_DWORD, void *, int))(a1 + 4))(v7[2], &hmac_opad, 1);
    }
  }

  return v7;
}
