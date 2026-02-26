int __fastcall dtls1_process_heartbeat(_DWORD *a1)
{
  int v2; // r2
  void (__fastcall *v3)(_DWORD, _DWORD, int, unsigned __int8 *, _DWORD, _DWORD *, _DWORD); // r5
  unsigned __int8 *v4; // r6
  unsigned int v5; // r5
  int v6; // r9
  size_t v7; // r7
  int v8; // r5
  _BYTE *v10; // r0
  _BYTE *v11; // r5
  void *v12; // r10
  void (__fastcall *v13)(int, _DWORD, int, void *, size_t, _DWORD *, _DWORD); // r6
  int v14; // r3

  v2 = a1[22];
  v3 = (void (__fastcall *)(_DWORD, _DWORD, int, unsigned __int8 *, _DWORD, _DWORD *, _DWORD))a1[25];
  v4 = *(unsigned __int8 **)(v2 + 280);
  if ( v3 )
  {
    v3(0, *a1, 24, v4, *(_DWORD *)(v2 + 272), a1, a1[26]);
    v2 = a1[22];
  }

  v5 = *(_DWORD *)(v2 + 272);
  if ( v5 <= 18 )
  {
    return 0;
  }

  if ( v5 > 16384 )
  {
    return 0;
  }

  v6 = *v4;
  v7 = v4[2] | (v4[1] << 8);
  if ( v5 < v7 + 19 )
  {
    return 0;
  }

  if ( v6 != 1 )
  {
    if ( v6 == 2 && v7 == 18 && a1[99] == (v4[4] | (v4[3] << 8)) )
    {
      v8 = 0;
      dtls1_stop_timer((int)a1);
      v14 = a1[99];
      a1[98] = 0;
      a1[99] = v14 + 1;
      return v8;
    }

    return 0;
  }

  v10 = (_BYTE *)CRYPTO_malloc(v7 + 19, "d1_both.c", 1430);
  v11 = v10 + 3;
  *v10 = 2;
  v10[1] = BYTE1(v7);
  v10[2] = v7;
  v12 = v10;
  sub_4B2D8(v10 + 3, v4 + 3, v7);
  if ( RAND_pseudo_bytes(&v11[v7], 16) < 0 )
  {
    v8 = -1;
    CRYPTO_free(v12);
  }
  else
  {
    v8 = dtls1_write_bytes(a1, 24, v12, v7 + 19);
    if ( v8 >= 0 )
    {
      v13 = (void (__fastcall *)(int, _DWORD, int, void *, size_t, _DWORD *, _DWORD))a1[25];
      if ( v13 )
      {
        v13(1, *a1, 24, v12, v7 + 19, a1, a1[26]);
      }

      v8 = 0;
    }

    CRYPTO_free(v12);
  }

  return v8;
}
