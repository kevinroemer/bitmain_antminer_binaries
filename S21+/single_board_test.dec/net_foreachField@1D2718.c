// net.foreachField
error_0 __gostk net_foreachField(string x, funcstring_error fn)
{
  int v2; // r10
  int v3; // r1
  uint8 *str; // r0
  __int32 i; // r1
  int v6; // r2
  int v7; // r3
  char *data; // r1
  unsigned int v9; // r2
  uint8 *v10; // r0
  void *v11; // r3
  uint8 *v12; // r4
  int v13; // r5
  int v14; // r6
  int v15; // r2
  int v16; // r3
  void *x_len_0; // [sp+18h] [bp-8h]
  uint8 *x_str_0; // [sp+1Ch] [bp-4h]
  error_0 result; // [sp+30h] [bp+10h]
  error_0 v21; // 0:^C.8

  v3 = *(_DWORD *)(v2 + 8);
  str = x.str;
  for ( i = x.len; i; --i )
  {
    v6 = *str;
    if ( v6 != 32 && v6 != 9 && v6 != 10 && v6 != 13 )
    {
      break;
    }

    str += ((1 - i) >> 31) & 1;
  }

  while ( i )
  {
    v7 = str[i - 1];
    if ( v7 != 32 && v7 != 9 && v7 != 10 && v7 != 13 )
    {
      break;
    }

    --i;
  }

  while ( i )
  {
    x_str_0 = str;
    x_len_0 = (void *)i;
    internal_bytealg_IndexByteString();
    data = (char *)v21.data;
    if ( v21.data == (void *)-1 )
    {
      result.tab = (internal_abi_ITab *)((int (__gostk *)(uint8 *, void *))*fn)(x_str_0, x_len_0);
      result.data = (void *)-1;
      return result;
    }

    v9 = (unsigned int)x_len_0;
    if ( x_len_0 < v21.data )
    {
      runtime_panicSliceAlen();
    }

    v10 = x_str_0;
    v11 = v21.data;
    v12 = x_str_0;
    while ( data )
    {
      v13 = *v10;
      if ( v13 != 32 && v13 != 9 && v13 != 10 && v13 != 13 )
      {
        break;
      }

      v10 += ((1 - (int)data--) >> 31) & 1;
    }

    while ( data )
    {
      v14 = (unsigned __int8)data[(_DWORD)v10 - 1];
      if ( v14 != 32 && v14 != 9 && v14 != 10 && v14 != 13 )
      {
        v21.tab = (internal_abi_ITab *)((int (__gostk *)(uint8 *, char *))*fn)(v10, data);
        if ( v21.tab )
        {
          return v21;
        }

        v9 = (unsigned int)x_len_0;
        v11 = v21.data;
        v12 = x_str_0;
        break;
      }

      --data;
    }

    if ( v9 < (unsigned int)v11 + 1 )
    {
      runtime_panicSliceB();
    }

    str = &v12[((unsigned int)v11 + 1) & ((int)(1 - (v9 - (_DWORD)v11)) >> 31)];
    for ( i = v9 - (_DWORD)v11 - 1; i; --i )
    {
      v15 = *str;
      if ( v15 != 32 && v15 != 9 && v15 != 10 && v15 != 13 )
      {
        break;
      }

      str += ((1 - i) >> 31) & 1;
    }

    while ( i )
    {
      v16 = str[i - 1];
      if ( v16 != 32 && v16 != 9 && v16 != 10 && v16 != 13 )
      {
        break;
      }

      --i;
    }
  }

  result.tab = nullptr;
  result.data = nullptr;
  return result;
}
