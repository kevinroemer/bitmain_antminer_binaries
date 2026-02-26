// runtime.parseByteCount
retval_6B794 __gostk runtime_parseByteCount(string s)
{
  int v1; // r10
  int v2; // r1
  uint8 v3; // r3
  uint8 v4; // r3
  unsigned int v5; // r1
  int v6; // r1
  unsigned int v7; // r3
  int v8; // r4
  retval_6B794 d; // [sp+Ch] [bp-20h]
  retval_6B794 da; // [sp+Ch] [bp-20h]
  retval_6B570 db; // [sp+Ch] [bp-20h]
  uint64 v12; // [sp+14h] [bp-18h]
  int64 r0; // [sp+1Ch] [bp-10h]
  unsigned __int64 v14; // [sp+24h] [bp-8h]
  retval_6B794 result; // [sp+38h] [bp+Ch]

  v2 = *(_DWORD *)(v1 + 8);
  if ( !s.len )
  {
    result._r0 = 0;
    result._r1 = 0;
    return result;
  }

  v3 = s.str[s.len - 1];
  if ( (unsigned __int8)(v3 - 48) <= 9u )
  {
    da = runtime_atoi64(s);
    if ( da._r1 && da._r0 >= 0 )
    {
      return da;
    }
    else
    {
      result._r0 = 0;
      result._r1 = 0;
    }
  }
  else
  {
    if ( v3 != 66 || s.len < 2 )
    {
      result._r0 = 0;
      result._r1 = 0;
      return result;
    }

    v4 = s.str[s.len - 2];
    if ( (unsigned __int8)(v4 - 48) > 9u )
    {
      if ( v4 != 105 )
      {
        result._r0 = 0;
        result._r1 = 0;
        return result;
      }

      if ( s.len < 4 )
      {
        result._r0 = 0;
        result._r1 = 0;
        return result;
      }

      v5 = s.str[s.len - 3];
      if ( v5 <= 75 )
      {
        if ( v5 == 71 )
        {
          v6 = 3;
          goto LABEL_xB85C;
        }

        if ( v5 == 75 )
        {
          v6 = 1;
          goto LABEL_xB85C;
        }

LABEL_xB868:
        result._r0 = 0;
        result._r1 = 0;
        return result;
      }

      if ( v5 == 77 )
      {
        v6 = 2;
      }
      else
      {
        if ( v5 != 84 )
        {
          goto LABEL_xB868;
        }

        v6 = 4;
      }

LABEL_xB85C:
      v7 = 1;
      v8 = 0;
      while ( v6 > 0 )
      {
        --v6;
        v8 = (v7 >> 22) | (v8 << 10);
        v7 <<= 10;
      }

      v14 = __PAIR64__(v8, v7);
      db = runtime_atoi64((string)__PAIR64__(s.len - 3, (unsigned int)s.str));
      if ( db._r1 && db._r0 >= 0 )
      {
        r0 = db._r0;
        v12 = runtime_uint64div(-1uLL, v14);
        if ( HIDWORD(v12) < HIDWORD(r0) || HIDWORD(v12) == HIDWORD(r0) && (unsigned int)v12 < (unsigned int)r0 )
        {
          result._r0 = 0;
          result._r1 = 0;
        }

        else if ( (unsigned int)((v14 * r0) >> 32) <= 2147483647 )
        {
          result._r0 = v14 * r0;
          result._r1 = 1;
        }
        else
        {
          result._r0 = 0;
          result._r1 = 0;
        }
      }
      else
      {
        result._r0 = 0;
        result._r1 = 0;
      }

      return result;
    }

    d = runtime_atoi64((string)(*(_QWORD *)&s - 4294967296LL));
    if ( d._r1 && d._r0 >= 0 )
    {
      return d;
    }
    else
    {
      result._r0 = 0;
      result._r1 = 0;
    }
  }

  return result;
}
