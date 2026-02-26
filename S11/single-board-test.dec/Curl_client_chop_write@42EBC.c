int __fastcall Curl_client_chop_write(int a1, int a2, char *a3, size_t a4)
{
  size_t v5; // r5
  _DWORD *v7; // r6
  _DWORD *v8; // r6
  int (__fastcall *v10)(char *, int, int, _DWORD); // r7
  int (__fastcall *v11)(char *, int, int, _DWORD); // r8
  int v12; // r4
  int v13; // r0
  int v14; // r0
  void *v15; // r0
  void *v16; // r4
  int v17; // r2
  void *v18; // r0
  void *v19; // r7
  int v20; // r2
  size_t v21; // r7
  char *v22; // r0
  char *v23; // r4

  v5 = a4;
  v7 = *(_DWORD **)a1;
  if ( !a4 )
  {
    return 0;
  }

  if ( (v7[76] & 0x10) != 0 )
  {
    v8 = v7 + 8512;
    if ( v8[48] != a2 )
    {
      return 56;
    }

    v21 = a4 + v8[47];
    v22 = (char *)Curl_crealloc((void *)v8[46], v21);
    v23 = v22;
    if ( !v22 )
    {
      return 27;
    }

    memcpy(&v22[v8[47]], a3, v5);
    v8[46] = v23;
    v8[47] = v21;
    return 0;
  }

  v10 = (int (__fastcall *)(char *, int, int, _DWORD))(a2 & 1);
  if ( (a2 & 1) != 0 )
  {
    v10 = (int (__fastcall *)(char *, int, int, _DWORD))v7[106];
  }

  v11 = (int (__fastcall *)(char *, int, int, _DWORD))(a2 & 2);
  if ( (a2 & 2) != 0 )
  {
    v11 = (int (__fastcall *)(char *, int, int, _DWORD))v7[107];
    if ( !v11 )
    {
      if ( v7[90] )
      {
        v11 = (int (__fastcall *)(char *, int, int, _DWORD))v7[106];
      }
    }
  }

  while ( 1 )
  {
    if ( v5 >= 16384 )
    {
      v12 = 16384;
    }
    else
    {
      v12 = v5;
    }

    if ( !v10 )
    {
      goto LABEL_x2F32;
    }

    v13 = v10(a3, 1, v12, v7[88]);
    if ( v13 == 268435457 )
    {
      break;
    }

    if ( v13 != v12 )
    {
      Curl_failf((int)v7, "Failed writing body (%zu != %zu)", v13, v12);
      return 23;
    }

LABEL_x2F32:
    if ( v11 )
    {
      v14 = v11(a3, 1, v12, v7[90]);
      if ( v14 == 268435457 )
      {
        v15 = Curl_cmalloc(v5);
        v16 = v15;
        if ( !v15 )
        {
          return 27;
        }

        memcpy(v15, a3, v5);
        v17 = v7[76];
        v7[8558] = v16;
        v7[8559] = v5;
        v7[8560] = 2;
        v7[76] = v17 | 0x10;
        return 0;
      }

      if ( v14 != v12 )
      {
        Curl_failf((int)v7, "Failed writing header");
        return 23;
      }
    }

    v5 -= v12;
    a3 += v12;
    if ( !v5 )
    {
      return 0;
    }
  }

  if ( (*(_DWORD *)(*(_DWORD *)(a1 + 536) + 64) & 0x10) != 0 )
  {
    Curl_failf((int)v7, "Write callback asked for PAUSE when not supported!", 268435457);
    return 23;
  }

  v18 = Curl_cmalloc(v5);
  v19 = v18;
  if ( v18 )
  {
    memcpy(v18, a3, v5);
    v20 = v7[76];
    v7[8558] = v19;
    v7[8559] = v5;
    v7[8560] = a2;
    v7[76] = v20 | 0x10;
    return 0;
  }

  return 27;
}
