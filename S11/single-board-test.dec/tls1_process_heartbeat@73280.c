int __fastcall tls1_process_heartbeat(_DWORD *a1)
{
  int v2; // r2
  void (__fastcall *v3)(_DWORD, _DWORD, int, unsigned __int8 *, _DWORD, _DWORD *, _DWORD); // r6
  unsigned __int8 *v4; // r5
  unsigned int v5; // r1
  int v6; // r8
  size_t v7; // r6
  size_t v8; // r7
  int v9; // r5
  int v11; // r1
  _BYTE *v12; // r0
  _BYTE *v13; // r10
  void *v14; // r9
  void (__fastcall *v15)(int, _DWORD, int, void *, size_t, _DWORD *, _DWORD); // r6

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

  v6 = *v4;
  v7 = v4[2] | (v4[1] << 8);
  v8 = v7 + 19;
  if ( v5 < v7 + 19 )
  {
    return 0;
  }

  if ( v6 != 1 )
  {
    if ( v6 == 2 && v7 == 18 )
    {
      v11 = a1[99];
      if ( v11 == (v4[4] | (v4[3] << 8)) )
      {
        a1[99] = v11 + 1;
        v9 = 0;
        a1[98] = 0;
        return v9;
      }
    }

    return 0;
  }

  v12 = (_BYTE *)CRYPTO_malloc(v7 + 19, "t1_lib.c", 3853);
  v13 = v12 + 3;
  *v12 = 2;
  v12[1] = BYTE1(v7);
  v12[2] = v7;
  v14 = v12;
  memcpy(v12 + 3, v4 + 3, v7);
  if ( RAND_pseudo_bytes(&v13[v7], 16) < 0 )
  {
    v9 = -1;
    CRYPTO_free(v14);
  }
  else
  {
    v9 = ssl3_write_bytes((int)a1, 24, (int)v14, v7 + 19);
    if ( v9 < 0 )
    {
      CRYPTO_free(v14);
    }
    else
    {
      v15 = (void (__fastcall *)(int, _DWORD, int, void *, size_t, _DWORD *, _DWORD))a1[25];
      if ( v15 )
      {
        v15(1, *a1, 24, v14, v8, a1, a1[26]);
      }

      v9 = 0;
      CRYPTO_free(v14);
    }
  }

  return v9;
}
