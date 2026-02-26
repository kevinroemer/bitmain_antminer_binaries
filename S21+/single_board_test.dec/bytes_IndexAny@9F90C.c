// bytes.IndexAny
int __gostk bytes_IndexAny(_slice_uint8 s, string chars)
{
  int v2; // r10
  int v3; // r1
  __int32 len; // r3
  signed __int32 v5; // r1
  uint8 *str; // r0
  int pos; // r1
  int v8; // r3
  int i; // r0
  unsigned __int32 v10; // r0
  signed __int32 cap; // r2
  uint8 *array; // r4
  signed __int32 v13; // r0
  retval_7D5F8 v14; // r0
  __int32 v15; // r2
  int v16; // r0
  uint8 *v17; // r3
  int v18; // r4
  unsigned int v19; // r5
  uint8 v20; // r5
  char v21; // zf
  char v22; // nf
  char v23; // vf
  signed __int32 j; // r2
  unsigned int r; // r2
  retval_7D5F8 v26; // kr08_8
  _slice_uint8 sa; // [sp+4h] [bp-68h]
  interface__0 sb; // [sp+4h] [bp-68h]
  retval_7D5F8 v29; // [sp+10h] [bp-5Ch]
  uint8 v30[4]; // [sp+18h] [bp-54h] BYREF
  uint8 buf[4]; // [sp+1Ch] [bp-50h] BYREF
  int width; // [sp+20h] [bp-4Ch]
  int32 v33; // [sp+24h] [bp-48h]
  int v34; // [sp+28h] [bp-44h]
  _DWORD v35[16]; // [sp+2Ch] [bp-40h] BYREF

  v3 = *(_DWORD *)(v2 + 8);
  len = chars.len;
  if ( !chars.len )
  {
    return -1;
  }

  v5 = s.len;
  if ( s.len == 1 )
  {
    if ( *s.array < 128u )
    {
      internal_bytealg_IndexByteString();
      if ( v29.r < 0 )
      {
        return -1;
      }
      else
      {
        return 0;
      }
    }
    else
    {
      str = chars.str;
      pos = 0;
      while ( len > pos )
      {
        r = str[pos];
        if ( r >= 128 )
        {
          v26 = runtime_decoderune((string)__PAIR64__(len, (unsigned int)str), pos);
          pos = v26.pos;
          r = v26.r;
          str = chars.str;
          len = chars.len;
        }
        else
        {
          ++pos;
        }

        if ( r == 65533 )
        {
          return 0;
        }
      }

      return -1;
    }
  }

  if ( chars.len == 1 )
  {
    v10 = *chars.str;
    if ( v10 >= 128 )
    {
      v10 = 65533;
    }

    return bytes_IndexRune(s, v10);
  }

  if ( s.len <= 8 )
  {
    goto LABEL_xA00;
  }

  ((void (__fastcall *)(_DWORD, _DWORD *, signed __int32))loc_8ECB0)(0, v35, s.len);
  for ( i = 0; v8 > i; ++i )
  {
    v20 = chars.str[i];
    if ( v20 >= 128u )
    {
      break;
    }

    v35[v20 >> 5] |= 1 << (v20 & 0x1F);
  }

  ((void (*)(void))loc_8F094)();
  if ( !(v22 ^ v23 | v21) )
  {
    v5 = s.len;

LABEL_xA00:
    cap = s.cap;
    array = s.array;
    v13 = 0;
    while ( 1 )
    {
      if ( v5 <= v13 )
      {
        return -1;
      }

      if ( v5 <= (unsigned int)v13 )
      {
        goto LABEL_xBF8;
      }

      v34 = v13;
      if ( array[v13] < 128u )
      {
        internal_bytealg_IndexByteString();
        if ( v29.r >= 0 )
        {
          return v34;
        }

        v16 = 1;
      }
      else
      {
        sa.array = &array[v13 & ((v13 - cap) >> 31)];
        sa.len = v5 - v13;
        sa.cap = cap - v13;
        v29 = unicode_utf8_DecodeRune(sa);
        v14 = v29;
        width = v29.pos;
        if ( v29.r == 65533 )
        {
          v15 = chars.len;
        }
        else
        {
          v15 = chars.len;
          if ( chars.len == v29.pos )
          {
            v29 = (retval_7D5F8)runtime_intstring((uint8 (*)[4])buf, v29.r);
            if ( chars.len == v29.pos )
            {
              runtime_memequal();
              if ( LOBYTE(v29.r) )
              {
                return v34;
              }
            }

            v16 = width;
            goto LABEL_xA10;
          }

          if ( internal_bytealg_MaxLen >= v29.pos )
          {
            runtime_intstring((uint8 (*)[4])v30, v29.r);
            sb._type = (internal_abi_Type *)&RTYPE_string;
            sb.data = &stru_375928.loc.len;
            runtime_gopanic(sb);

LABEL_xBF8:
            runtime_panicIndex();
          }
        }

        v33 = v29.r;
        v17 = chars.str;
        v18 = 0;
        while ( v15 > v18 )
        {
          v19 = v17[v18];
          if ( v19 >= 128 )
          {
            v29 = runtime_decoderune((string)__PAIR64__(v15, (unsigned int)v17), v18);
            v18 = v29.pos;
            v19 = v29.r;
            v14.r = v33;
            v15 = chars.len;
            v17 = chars.str;
          }
          else
          {
            ++v18;
          }

          if ( v19 == v14.r )
          {
            return v34;
          }
        }

        v16 = width;
      }

LABEL_xA10:
      v13 = v16 + v34;
      cap = s.cap;
      array = s.array;
      v5 = s.len;
    }
  }

  for ( j = 0; s.len > j; ++j )
  {
    if ( (v35[(s.array[j] >> 5) + 8] & (1 << (s.array[j] & 0x1F))) != 0 )
    {
      return j;
    }
  }

  return -1;
}
