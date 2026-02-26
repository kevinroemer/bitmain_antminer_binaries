int __fastcall MDC2_Update(_BYTE *a1, unsigned __int8 *a2, size_t a3)
{
  int v4; // r0
  unsigned __int8 *v5; // r7
  size_t v6; // r4
  int v7; // r6
  unsigned int v8; // r6
  size_t v9; // r4

  v4 = *(_DWORD *)a1;
  v5 = a2;
  v6 = a3;
  if ( v4 )
  {
    if ( a3 + v4 <= 7 )
    {
      sub_4B2D8(&a1[v4 + 4], a2, a3);
      *(_DWORD *)a1 += v6;
      return 1;
    }

    v7 = 8 - v4;
    sub_4B2D8(&a1[v4 + 4], a2, 8 - v4);
    *(_DWORD *)a1 = 0;
    v6 -= v7;
    v5 += v7;
    mdc2_body(a1, a1 + 4, 8u);
  }

  v8 = v6 & 0xFFFFFFF8;
  if ( (v6 & 0xFFFFFFF8) != 0 )
  {
    mdc2_body(a1, v5, v6 & 0xFFFFFFF8);
  }

  v9 = v6 - v8;
  if ( v9 )
  {
    sub_4B2D8(a1 + 4, &v5[v8], v9);
    *(_DWORD *)a1 = v9;
  }

  return 1;
}
