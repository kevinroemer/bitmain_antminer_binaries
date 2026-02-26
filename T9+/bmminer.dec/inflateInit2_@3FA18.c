int __fastcall inflateInit2_(_DWORD *a1, int a2, _BYTE *a3, int a4)
{
  int (*v6)(); // r3
  int v7; // r0
  int v8; // r5
  int v9; // r6

  if ( !a3 || *a3 != 49 || a4 != 56 )
  {
    return -6;
  }

  if ( !a1 )
  {
    return -2;
  }

  v6 = (int (*)())a1[8];
  a1[6] = 0;
  if ( !v6 )
  {
    a1[10] = 0;
    a1[8] = zcalloc;
    v6 = zcalloc;
    if ( a1[9] )
    {
      goto LABEL_xA40;
    }

LABEL_xA8A:
    a1[9] = zcfree;
    goto LABEL_xA40;
  }

  if ( !a1[9] )
  {
    goto LABEL_xA8A;
  }

LABEL_xA40:
  v7 = ((int (__fastcall *)(_DWORD, int, int))v6)(a1[10], 1, 7116);
  v8 = v7;
  if ( !v7 )
  {
    return -4;
  }

  a1[7] = v7;
  *(_DWORD *)(v7 + 52) = 0;
  v9 = inflateReset2((int)a1, a2);
  if ( !v9 )
  {
    return v9;
  }

  ((void (__fastcall *)(_DWORD, int))a1[9])(a1[10], v8);
  a1[7] = 0;
  return v9;
}
