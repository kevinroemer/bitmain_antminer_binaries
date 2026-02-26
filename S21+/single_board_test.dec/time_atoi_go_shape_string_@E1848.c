// time.atoi[go.shape.string]
retval_E1848 __gostk time_atoi_go_shape_string_(time_atoi_go_shape_string_::_param1 s)
{
  int v1; // r10
  int v2; // r1
  unsigned int x; // r2
  __int32 len; // r3
  int v5; // r4
  bool v6; // zf
  _BOOL4 v7; // r4
  int v8; // r11
  unsigned int v9; // r0
  unsigned int v10; // r1
  unsigned int v11; // r5
  bool v12; // cc
  unsigned __int8 v13; // r6
  unsigned __int64 v14; // kr08_8
  internal_abi_ITab *tab; // r0
  unsigned int v16; // r2
  retval_E1848 s_len; // [sp+18h] [bp+Ch]

  v2 = *(_DWORD *)(v1 + 8);
  x = s_len.x;
  if ( !s_len.x )
  {
    len = s.len;
    v7 = 0;
    goto LABEL_x8B0;
  }

  len = s.len;
  v5 = *(unsigned __int8 *)s.len;
  v6 = v5 == 45;
  if ( v5 != 45 )
  {
    if ( v5 != 43 )
    {
      v7 = 0;
      goto LABEL_x8B0;
    }

    v6 = 0;
  }

  v7 = v6;
  len = s.len + (((1 - s_len.x) >> 31) & 1);
  x = s_len.x - 1;

LABEL_x8B0:
  v8 = (char)*s.str;
  v9 = 0;
  v10 = 0;
  v11 = 0;
  while ( 1 )
  {
    v12 = v9 > x;
    if ( (int)v9 >= (int)x )
    {
      break;
    }

    v13 = *(_BYTE *)(len + v9);
    if ( (unsigned __int8)(v13 - 48) > 9u )
    {
      v12 = v9 > x;
      break;
    }

    if ( v11 > 214748364 || v10 > 3435973836 && v11 == 214748364 )
    {
      tab = time_errLeadingInt.tab;
      v10 = 0;
      v16 = 0;
      goto LABEL_x9B8;
    }

    v14 = 10 * __PAIR64__(v11, v10) + v13 - 48;
    v11 = HIDWORD(v14);
    if ( (_DWORD)v14 != 0 && v11 == -2147483648 || v11 > 2147483648 )
    {
      tab = time_errLeadingInt.tab;
      v10 = 0;
      v16 = 0;
      goto LABEL_x9B8;
    }

    ++v9;
    v10 = v14;
  }

  if ( v12 )
  {
    runtime_panicSliceB();
  }

  v16 = x - v9;
  tab = nullptr;

LABEL_x9B8:
  if ( tab || v16 )
  {
    s_len.err.tab = nullptr;
    s_len.err.data = time_errAtoi.tab;
  }
  else
  {
    if ( v7 )
    {
      v10 = -v10;
    }

    s_len.err.tab = (internal_abi_ITab *)v10;
    s_len.err.data = nullptr;
  }

  return s_len;
}
