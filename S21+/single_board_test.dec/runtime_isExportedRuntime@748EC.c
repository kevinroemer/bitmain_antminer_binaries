// runtime.isExportedRuntime
bool __gostk runtime_isExportedRuntime(string name)
{
  int v1; // r10
  int v2; // r1
  uint8 *v3; // r4
  unsigned __int32 v4; // r1
  __int32 i; // r6
  __int32 v6; // r1
  uint8 *v7; // r0
  unsigned int v8; // r0
  unsigned int v10; // r0
  char v11; // [sp+10h] [bp-4h]

  v2 = *(_DWORD *)(v1 + 8);
  if ( name.len <= 8 )
  {
    return 0;
  }

  runtime_memequal();
  if ( v11 != 1 )
  {
    return 0;
  }

  v3 = name.str + 8;
  v4 = name.len - 8;
  for ( i = name.len - 9; ; --i )
  {
    if ( i < 0 )
    {
      v7 = name.str + 8;
      i = 0;
      v3 = nullptr;
      goto LABEL_xA10;
    }

    if ( i >= v4 )
    {
      runtime_panicIndex();
    }

    if ( v3[i] == 46 )
    {
      break;
    }
  }

  if ( i > v4 )
  {
    runtime_panicSliceAlen();
  }

  if ( v4 < i + 1 )
  {
    runtime_panicSliceB();
  }

  v6 = name.len - i;
  v7 = &v3[(i + 1) & ((9 - (name.len - i)) >> 31)];
  if ( i >= 3 && __PAIR64__(name.str[9], name.str[8]) == 180388626472LL && v3[i - 1] == 41 )
  {
    v3 += ((3 - i) >> 31) & 2;
    i -= 3;
  }

  v4 = v6 - 9;

LABEL_xA10:
  if ( !v4 )
  {
    return 0;
  }

  v8 = *v7;
  if ( v8 < 65 || v8 > 90 )
  {
    return 0;
  }

  if ( !i )
  {
    return 1;
  }

  v10 = *v3;
  return v10 >= 65 && v10 <= 90;
}
