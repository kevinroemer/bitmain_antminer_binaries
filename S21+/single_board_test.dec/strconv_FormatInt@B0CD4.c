// strconv.FormatInt
string __gostk strconv_FormatInt(int64 i, int base)
{
  int v2; // r10
  int v3; // r1
  _BOOL4 neg; // r6
  int v5; // r4
  char *v6; // r0
  __int32 v7; // r1
  unsigned int v8; // r1
  _slice_uint8 dst; // [sp+4h] [bp-30h] BYREF
  string result; // [sp+44h] [bp+10h]

  v3 = *(_DWORD *)(v2 + 8);
  neg = i < 0;
  if ( HIDWORD(i) != 0 && SHIDWORD(i) <= 0 || (HIDWORD(i) != 0 || (unsigned int)i >= 100) && !neg )
  {
    v5 = base;
    goto LABEL_xD98;
  }

  v5 = base;
  if ( base != 10 )
  {
LABEL_xD98:
    memset(&dst, 0, sizeof(dst));
    return strconv_formatBits(dst, i, v5, neg, 0).s;
  }

  if ( (int)i >= 10 )
  {
    v8 = 2 * i + 2;
    if ( v8 > 200 )
    {
      runtime_panicSliceAlen();
    }

    if ( v8 < 2 * (int)i )
    {
      runtime_panicSliceB();
    }

    v6 = &a00010203040506[2 * i];
    v7 = 2;
  }
  else
  {
    if ( (unsigned int)(i + 1) > 36 )
    {
      runtime_panicSliceAlen();
    }

    if ( (unsigned int)i > (int)i + 1 )
    {
      runtime_panicSliceB();
    }

    v6 = &a0123456789abcd_1[i];
    v7 = 1;
  }

  result.str = (uint8 *)v6;
  result.len = v7;
  return result;
}
