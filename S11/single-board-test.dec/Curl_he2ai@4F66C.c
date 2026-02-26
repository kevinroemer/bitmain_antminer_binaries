int __fastcall Curl_he2ai(int a1, unsigned __int16 a2)
{
  _DWORD *v3; // r5
  int v4; // r6
  _DWORD *v5; // r9
  int v6; // r2
  int v7; // r8
  int v8; // r12
  int v9; // r7
  int v10; // r1
  size_t v11; // r7
  void *v12; // r11
  char *v13; // r0
  _DWORD *v14; // r0
  int v15; // r0
  int v17; // r0
  int v18; // [sp+4h] [bp-8h]

  if ( !a1 )
  {
    return 0;
  }

  v3 = **(_DWORD ***)(a1 + 16);
  if ( !v3 )
  {
    return 0;
  }

  v4 = 0;
  v5 = nullptr;
  v6 = *(_DWORD *)(a1 + 8);
  v7 = 4;
  v18 = (unsigned __int16)(a2 << 8) | HIBYTE(a2);
  while ( 1 )
  {
    if ( v6 == 10 )
    {
      v11 = 28;
    }
    else
    {
      v11 = 16;
    }

    v12 = Curl_ccalloc(1u, 32u);
    if ( !v12 )
    {
      goto LABEL_x750;
    }

    v13 = Curl_cstrdup(*(const char **)a1);
    *((_DWORD *)v12 + 5) = v13;
    if ( !v13 )
    {
      Curl_cfree(v12);

LABEL_x750:
      v15 = v4;
      v4 = 0;
      Curl_freeaddrinfo(v15);
      return v4;
    }

    v14 = Curl_ccalloc(1u, v11);
    *((_DWORD *)v12 + 6) = v14;
    if ( !v14 )
    {
      break;
    }

    if ( !v4 )
    {
      v4 = (int)v12;
    }

    if ( v5 )
    {
      v5[7] = v12;
    }

    v6 = *(_DWORD *)(a1 + 8);
    *((_DWORD *)v12 + 2) = 1;
    *((_DWORD *)v12 + 4) = v11;
    *((_DWORD *)v12 + 1) = v6;
    if ( v6 == 2 )
    {
      v14[1] = *v3;
      v6 = *(_DWORD *)(a1 + 8);
      *((_WORD *)v14 + 1) = v18;
      *(_WORD *)v14 = v6;
    }

    else if ( v6 == 10 )
    {
      v8 = v3[1];
      v9 = v3[2];
      v10 = v3[3];
      v14[2] = *v3;
      v14[3] = v8;
      v14[4] = v9;
      v14[5] = v10;
      v6 = *(_DWORD *)(a1 + 8);
      *((_WORD *)v14 + 1) = v18;
      *(_WORD *)v14 = v6;
    }

    v5 = v12;
    v3 = *(_DWORD **)(*(_DWORD *)(a1 + 16) + v7);
    v7 += 4;
    if ( !v3 )
    {
      return v4;
    }
  }

  Curl_cfree(*((void **)v12 + 5));
  Curl_cfree(v12);
  v17 = v4;
  v4 = 0;
  Curl_freeaddrinfo(v17);
  return v4;
}
