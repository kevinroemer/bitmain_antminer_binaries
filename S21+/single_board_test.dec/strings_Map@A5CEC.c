// strings.Map
string __gostk strings_Map(funcint32_int32 mapping, string s)
{
  int v2; // r10
  int v3; // r1
  int j; // r0
  string v5; // r0
  unsigned int v6; // r3
  int pos; // r4
  retval_7D5F8 v8; // kr00_8
  __int32 len; // r1
  unsigned __int32 v10; // r2
  bool v11; // cf
  int size; // r0
  int v13; // r1
  signed __int32 cap; // r0
  signed __int32 v15; // r4
  uint8 *array; // r5
  unsigned __int32 v17; // r0
  int m; // r2
  int v19; // r2
  char v20; // r0
  signed __int32 v21; // r2
  _BYTE *v22; // r3
  string sa; // [sp+4h] [bp-54h]
  string sc; // [sp+4h] [bp-54h]
  string sb; // [sp+4h] [bp-54h]
  int32 s_4; // [sp+8h] [bp-50h]
  retval_9CD6C k; // [sp+Ch] [bp-4Ch]
  runtime_slice v28; // [sp+18h] [bp-40h]
  runtime_slice v29; // [sp+18h] [bp-40h]
  int width; // [sp+28h] [bp-30h]
  char v31; // [sp+2Ch] [bp-2Ch]
  int r; // [sp+30h] [bp-28h]
  unsigned __int32 i; // [sp+34h] [bp-24h]
  int32 c; // [sp+38h] [bp-20h]
  signed __int32 v35; // [sp+3Ch] [bp-1Ch]
  int v36; // [sp+3Ch] [bp-1Ch]
  __int32 s_len_0; // [sp+40h] [bp-18h]
  strings_Builder b; // [sp+44h] [bp-14h] BYREF
  uint8 *s_str_0; // [sp+54h] [bp-4h]
  string result; // [sp+68h] [bp+10h]

  v3 = *(_DWORD *)(v2 + 8);
  memset(&b, 0, sizeof(b));
  for ( j = 0; ; j = pos )
  {
    v5.len = s.len;
    if ( s.len <= j )
    {
      v5.str = s.str;
      goto LABEL_x5FB8;
    }

    i = j;
    v6 = s.str[j];
    if ( v6 >= 128 )
    {
      v8 = runtime_decoderune(s, j);
      pos = v8.pos;
      v6 = v8.r;
    }
    else
    {
      pos = j + 1;
    }

    c = v6;
    ((void (*)(void))*mapping)();
    r = s_4;
    if ( c != s_4 )
    {
      break;
    }

    if ( c != 65533 )
    {
      continue;
    }

    len = s.len;
    v10 = i;
    v11 = s.len >= i;

LABEL_x5DC4:
    if ( !v11 )
    {
      runtime_panicSliceB();
    }

    sa.str = &s.str[v10 & ((int)(v10 - len) >> 31)];
    sa.len = len - v10;
    k = unicode_utf8_DecodeRuneInString(sa);
    size = k.size;
    if ( k.size == 1 || k.r != r )
    {
      goto LABEL_x5E8C;
    }
  }

  if ( c == 65533 )
  {
    len = s.len;
    v10 = i;
    v11 = s.len >= i;
    goto LABEL_x5DC4;
  }

  if ( c >= 0 )
  {
    if ( c > 127 )
    {
      if ( c > 2047 )
      {
        if ( (unsigned int)(c - 55296) > 2047 )
        {
          if ( c > 65535 )
          {
            if ( c > 1114111 )
            {
              v13 = -1;
            }
            else
            {
              v13 = 4;
            }
          }
          else
          {
            v13 = 3;
          }
        }
        else
        {
          v13 = -1;
        }
      }
      else
      {
        v13 = 2;
      }
    }
    else
    {
      v13 = 1;
    }
  }
  else
  {
    v13 = -1;
  }

  size = v13;

LABEL_x5E8C:
  width = size;
  strings__ptr_Builder_Grow(&b, s.len + 4);
  if ( s.len < i )
  {
LABEL_x614C:
    runtime_panicSliceAlen();
  }

  if ( b.addr )
  {
    if ( b.addr != &b )
    {
      sb.str = (uint8 *)&RTYPE_string;
      sb.len = (__int32)&stru_375928;
      runtime_gopanic((interface__0)sb);
      goto LABEL_x614C;
    }
  }
  else
  {
    b.addr = &b;
  }

  cap = b.buf.cap;
  v15 = i + b.buf.len;
  array = b.buf.array;
  if ( b.buf.cap < i + b.buf.len )
  {
    v28 = runtime_growslice(b.buf.array, i + b.buf.len, b.buf.cap, i, (internal_abi_Type *)&RTYPE_uint8);
    array = (uint8 *)v28.array;
    v15 = v28.len;
    cap = v28.cap;
  }

  s_str_0 = array;
  v35 = cap;
  s_4 = (int32)s.str;
  runtime_memmove();
  b.buf.len = v15;
  b.buf.cap = v35;
  b.buf.array = s_str_0;
  if ( r >= 0 )
  {
    strings__ptr_Builder_WriteRune(&b, r);
  }

  v17 = width + i;
  if ( s.len < width + i )
  {
LABEL_x6134:
    runtime_panicSliceB();
  }

  v5.len = s.len - v17;
  v5.str = &s.str[v17 & ((int)(v17 - s.len) >> 31)];

LABEL_x5FB8:
  if ( !b.buf.cap )
  {
    return v5;
  }

  s_len_0 = v5.len;
  s_str_0 = v5.str;
  for ( m = 0; m < v5.len; m = v36 )
  {
    if ( v5.str[m] >= 128u )
    {
      v19 = runtime_decoderune(v5, m).pos;
    }
    else
    {
      v19 = m + 1;
    }

    v36 = v19;
    ((void (*)(void))*mapping)();
    v20 = s_4;
    if ( s_4 >= 0 )
    {
      if ( s_4 >= 128 )
      {
        strings__ptr_Builder_WriteRune(&b, s_4);
      }
      else
      {
        if ( b.addr )
        {
          if ( b.addr != &b )
          {
            sc.str = (uint8 *)&RTYPE_string;
            sc.len = (__int32)&stru_375928;
            runtime_gopanic((interface__0)sc);
            goto LABEL_x6134;
          }
        }
        else
        {
          b.addr = &b;
        }

        v21 = b.buf.len + 1;
        v22 = b.buf.array;
        if ( b.buf.cap < (unsigned int)(b.buf.len + 1) )
        {
          v31 = s_4;
          v29 = runtime_growslice(b.buf.array, b.buf.len + 1, b.buf.cap, 1, (internal_abi_Type *)&RTYPE_uint8);
          v22 = v29.array;
          v21 = v29.len;
          b.buf.cap = v29.cap;
          b.buf.array = (uint8 *)v29.array;
          v20 = v31;
        }

        b.buf.len = v21;
        v22[v21 - 1] = v20;
      }
    }

    v5 = (string)__PAIR64__(s_len_0, (unsigned int)s_str_0);
  }

  if ( b.buf.len > (unsigned int)-(int)b.buf.array )
  {
    if ( b.buf.array )
    {
      runtime_panicunsafestringlen();
    }

    runtime_panicunsafestringnilptr();
  }

  result.str = b.buf.array;
  result.len = b.buf.len;
  return result;
}
