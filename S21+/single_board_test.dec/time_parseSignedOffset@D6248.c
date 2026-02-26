// time.parseSignedOffset
int __gostk time_parseSignedOffset(string value)
{
  int v1; // r10
  int v2; // r1
  __int32 len; // r2
  int v4; // r4
  unsigned __int32 v5; // r1
  unsigned __int32 v6; // r0
  __int64 v7; // kr10_8
  bool v8; // cc
  uint8 v9; // r6
  internal_abi_ITab *tab; // r0
  __int32 v11; // r6
  int v12; // r0
  unsigned __int8 v13; // [sp+10h] [bp-10h]

  v2 = *(_DWORD *)(v1 + 8);
  len = value.len;
  if ( !value.len )
  {
    runtime_panicIndex();
  }

  v4 = *value.str;
  if ( v4 != 45 && v4 != 43 )
  {
    return 0;
  }

  v5 = value.len - 1;
  v6 = 0;
  v7 = 0;
  while ( 1 )
  {
    v8 = v6 > v5;
    if ( (int)v6 >= (int)v5 )
    {
      break;
    }

    v9 = value.str[(((1 - value.len) >> 31) & 1) + v6];
    if ( (unsigned __int8)(v9 - 48) > 9u )
    {
      v8 = v6 > v5;
      break;
    }

    if ( (unsigned int)v7 > 3435973836 && HIDWORD(v7) == 214748364
      || HIDWORD(v7) > 214748364
      || (v7 = 10 * v7 + v9 - 48, HIDWORD(v7) == -2147483648 && (_DWORD)v7 != 0 || HIDWORD(v7) > 2147483648) )
    {
      tab = time_errLeadingInt.tab;
      v11 = 0;
      v7 = 0;
      goto LABEL_x3B8;
    }

    ++v6;
  }

  if ( v8 )
  {
    runtime_panicSliceB();
  }

  v11 = value.len - v6 - 1;
  tab = nullptr;

LABEL_x3B8:
  if ( tab )
  {
    return 0;
  }

  if ( v11 == v5 )
  {
    runtime_memequal();
    v12 = v13;
    len = value.len;
  }
  else
  {
    v12 = 0;
  }

  if ( v12 )
  {
    return 0;
  }

  if ( (unsigned int)v7 > 23 && HIDWORD(v7) == 0 || HIDWORD(v7) != 0 )
  {
    return 0;
  }

  return len - v11;
}
