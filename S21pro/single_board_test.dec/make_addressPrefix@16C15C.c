int __fastcall make_addressPrefix(_DWORD *a1, int a2, int a3, int a4)
{
  int v7; // r0
  _DWORD *v8; // r5
  _BOOL4 v9; // r3
  int v10; // r0
  int v11; // r6
  int v12; // r2
  int v13; // r4

  v7 = IPAddressOrRange_new();
  if ( a3 < 0 )
  {
    return 0;
  }

  v8 = (_DWORD *)v7;
  v9 = a3 > 8 * a4;
  if ( !v7 )
  {
    v9 = 1;
  }

  if ( v9 )
  {
    return 0;
  }

  v10 = *(_DWORD *)(v7 + 4);
  *v8 = 0;
  if ( (v10 || (v10 = ASN1_BIT_STRING_new(), (v8[1] = v10) != 0)) && (v11 = (a3 + 7) >> 3, ASN1_BIT_STRING_set(v10)) )
  {
    v12 = v8[1];
    v13 = a3 & 7;
    *(_DWORD *)(v12 + 12) = *(_DWORD *)(v12 + 12) & 0xFFFFFFF0 | 8;
    if ( v13 )
    {
      *(_BYTE *)(*(_DWORD *)(v12 + 8) + v11 - 1) &= ~(255 >> v13);
      *(_DWORD *)(v8[1] + 12) |= 8 - v13;
    }

    *a1 = v8;
    return 1;
  }
  else
  {
    IPAddressOrRange_free((int)v8);
    return 0;
  }
}
