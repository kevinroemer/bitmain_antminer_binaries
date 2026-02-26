_BYTE *__fastcall SSL_get_shared_ciphers(int a1, _BYTE *a2, int a3)
{
  int v4; // r3
  signed int v5; // r7
  int v6; // r9
  _BYTE *v7; // r6
  int v8; // r5
  const char *v9; // r8
  signed int v10; // r4
  bool v11; // cc
  int v12; // r1

  v4 = *(_DWORD *)(a1 + 192);
  v5 = a3;
  if ( !v4 )
  {
    return nullptr;
  }

  v6 = *(_DWORD *)(v4 + 188);
  if ( !v6 || a3 <= 1 || !sk_num(*(_DWORD *)(v4 + 188)) )
  {
    return nullptr;
  }

  v7 = a2;
  v8 = 0;
  while ( 1 )
  {
    v11 = v8 < sk_num(v6);
    v12 = v8++;
    if ( !v11 )
    {
      *(v7 - 1) = 0;
      return a2;
    }

    v9 = *(const char **)(sk_value(v6, v12) + 4);
    v10 = sub_4B2A4(v9);
    if ( v5 <= v10 )
    {
      break;
    }

    sub_4B2D8(v7, v9, v10);
    v7[v10] = 58;
    v5 += ~v10;
    v7 += v10 + 1;
  }

  if ( v7 != a2 )
  {
    --v7;
  }

  *v7 = 0;
  return a2;
}
