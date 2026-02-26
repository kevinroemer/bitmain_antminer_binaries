int __fastcall inflateInit_(_DWORD *a1, _BYTE *a2, int a3)
{
  int (*v4)(); // r3
  int v5; // r0
  int v6; // r5
  int v7; // r6

  if ( !a2 || *a2 != 49 || a3 != 56 )
  {
    return -6;
  }

  if ( !a1 )
  {
    return -2;
  }

  v4 = (int (*)())a1[8];
  a1[6] = 0;
  if ( !v4 )
  {
    a1[10] = 0;
    a1[8] = zcalloc;
    v4 = zcalloc;
    if ( a1[9] )
    {
      goto LABEL_x37C2;
    }

LABEL_x380C:
    a1[9] = zcfree;
    goto LABEL_x37C2;
  }

  if ( !a1[9] )
  {
    goto LABEL_x380C;
  }

LABEL_x37C2:
  v5 = ((int (__fastcall *)(_DWORD, int, int))v4)(a1[10], 1, 7116);
  v6 = v5;
  if ( !v5 )
  {
    return -4;
  }

  a1[7] = v5;
  *(_DWORD *)(v5 + 52) = 0;
  v7 = inflateReset2((int)a1, 15);
  if ( !v7 )
  {
    return v7;
  }

  ((void (__fastcall *)(_DWORD, int))a1[9])(a1[10], v6);
  a1[7] = 0;
  return v7;
}
