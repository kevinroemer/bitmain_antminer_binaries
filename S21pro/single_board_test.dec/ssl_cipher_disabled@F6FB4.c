bool __fastcall ssl_cipher_disabled(int a1, _DWORD *a2, int a3, int a4)
{
  _DWORD *v4; // r4
  int v5; // r5
  int v6; // r6
  int v7; // r7
  _BOOL4 v8; // r12
  int v10; // r2
  int v12; // r3
  int v13; // r5
  int v14; // r3

  v4 = *(_DWORD **)(a1 + 124);
  v5 = a2[4];
  if ( (v5 & v4[168]) != 0 )
  {
    return 1;
  }

  if ( (a2[5] & v4[169]) != 0 )
  {
    return 1;
  }

  v6 = v4[171];
  if ( !v6 )
  {
    return 1;
  }

  if ( (*(_DWORD *)(*(_DWORD *)(*(_DWORD *)(a1 + 4) + 100) + 48) & 8) != 0 )
  {
    v12 = a2[10];
    if ( v12 == 256 )
    {
      if ( v6 == 256 )
      {
        goto LABEL_x7048;
      }

      v12 = 65280;
    }

    else if ( v6 == 256 )
    {
      v6 = 65280;
    }

    if ( v6 > v12 )
    {
      return 1;
    }

LABEL_x7048:
    v13 = a2[11];
    v14 = v4[170];
    if ( v13 == 256 )
    {
      if ( v14 == 256 )
      {
        goto LABEL_x701A;
      }

      v13 = 65280;
    }

    else if ( v14 == 256 )
    {
      v14 = 65280;
    }

    if ( v14 < v13 )
    {
      return 1;
    }

LABEL_x701A:
    v10 = a2[14];
    return ssl_security(a1, a3) == 0;
  }

  v7 = a2[8];
  v8 = v7 == 769;
  if ( !a4 )
  {
    v8 = 0;
  }

  if ( v8 )
  {
    if ( (v5 & 0x84) != 0 )
    {
      v7 = 768;
    }
    else
    {
      v7 = 769;
    }
  }

  if ( v7 <= v6 && a2[9] >= v4[170] )
  {
    goto LABEL_x701A;
  }

  return 1;
}
