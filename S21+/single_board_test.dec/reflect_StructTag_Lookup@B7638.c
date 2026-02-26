// reflect.StructTag.Lookup
retval_B7638 __gostk reflect_StructTag_Lookup(reflect_StructTag tag, string key)
{
  int v2; // r10
  int v3; // r1
  uint8 *str; // r3
  unsigned __int32 len; // r4
  unsigned __int32 i; // r0
  unsigned __int32 v7; // r1
  uint8 *v8; // r3
  unsigned __int32 j; // r0
  unsigned __int32 v10; // r4
  unsigned __int32 v11; // r5
  uint8 *v12; // r4
  int v13; // r1
  int k; // r2
  int v15; // r6
  unsigned __int32 v16; // r5
  uint8 *v17; // r7
  bool v18; // cc
  unsigned int v19; // r4
  int v20; // r6
  retval_B2EC8 v21; // [sp+Ch] [bp-20h]
  char v22; // [sp+10h] [bp-1Ch]
  int v23; // [sp+1Ch] [bp-10h]
  retval_B7638 value; // [sp+40h] [bp+14h]

  v3 = *(_DWORD *)(v2 + 8);
  str = tag.str;
  len = tag.len;
  while ( 2 )
  {
    if ( !len )
    {
      goto LABEL_x7764;
    }

    for ( i = 0; ; ++i )
    {
      v18 = i > len;
      if ( (int)i >= (int)len )
      {
        break;
      }

      if ( str[i] != 32 )
      {
        v18 = i > len;
        break;
      }
    }

    if ( v18 )
    {
      runtime_panicSliceB();
    }

    v7 = len - i;
    v8 = &str[i & ((int)(i - len) >> 31)];
    if ( len == i )
    {
      goto LABEL_x7764;
    }

    for ( j = 0; (int)j < (int)v7; ++j )
    {
      v19 = v8[j];
      if ( v19 <= 32 || v19 == 58 || v19 == 34 || v19 == 127 )
      {
        break;
      }
    }

    if ( !j )
    {
      goto LABEL_x7764;
    }

    v10 = j + 1;
    if ( (int)v7 <= (int)(j + 1) )
    {
      goto LABEL_x7764;
    }

    if ( j >= v7 )
    {
      runtime_panicIndex();
    }

    if ( v8[j] != 58 )
    {
      goto LABEL_x7764;
    }

    if ( v7 <= v10 )
    {
      runtime_panicIndex();
    }

    if ( v8[v10] != 34 )
    {
      goto LABEL_x7764;
    }

    v11 = v7 - j;
    v12 = &v8[v10 & ((int)(1 - (v7 - j)) >> 31)];
    v13 = v7 - j - 1;
    for ( k = 1; ; ++k )
    {
      if ( k >= v13 )
      {
        goto LABEL_x7764;
      }

      if ( k >= (unsigned int)v13 )
      {
        runtime_panicIndex();
      }

      v20 = v12[k];
      if ( v20 == 34 )
      {
        break;
      }

      if ( v20 == 92 )
      {
        ++k;
      }
    }

    if ( k >= v13 )
    {
      goto LABEL_x7764;
    }

    v15 = k + 1;
    if ( v13 < (unsigned int)(k + 1) )
    {
      runtime_panicSliceAlen();
    }

    v16 = v11 - k;
    v17 = &v12[v15 & ((int)(2 - v16) >> 31)];
    if ( key.len != j )
    {
      goto LABEL_x7654;
    }

    v23 = k + 1;
    runtime_memequal();
    if ( !v22 )
    {
      v17 = &v12[v15 & ((int)(2 - v16) >> 31)];

LABEL_x7654:
      len = v16 - 2;
      str = v17;
      continue;
    }

    break;
  }

  v21 = strconv_Unquote((string)__PAIR64__(v23, (unsigned int)v12));
  if ( !v21._r1.tab )
  {
    value.value.str = v21._r0.str;
    value.value.len = v21._r0.len;
    value.ok = 1;
  }
  else
  {
LABEL_x7764:
    value.value.str = nullptr;
    value.value.len = 0;
    value.ok = 0;
  }

  return value;
}
