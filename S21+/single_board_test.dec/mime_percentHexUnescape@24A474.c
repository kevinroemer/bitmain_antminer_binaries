// mime.percentHexUnescape
retval_24A474 __gostk mime_percentHexUnescape(string s)
{
  int v1; // r10
  int v2; // r1
  __int32 v3; // r0
  int v4; // r1
  __int32 v5; // r4
  unsigned __int32 v6; // r4
  uint8 v7; // r5
  bool v8; // cc
  uint8 v9; // r4
  string v10; // r0
  uint8 *v11; // r0
  __int32 v12; // r4
  unsigned __int32 v13; // r5
  uint8 v14; // r6
  uint8 v15; // r6
  char v16; // r7
  uint8 v17; // r6
  char v18; // r8
  string val; // [sp+4h] [bp-28h]
  _slice_interface__0 a; // [sp+Ch] [bp-20h]
  unsigned __int32 t_len; // [sp+20h] [bp-Ch]
  _DWORD v22[2]; // [sp+24h] [bp-8h] BYREF
  retval_24A474 result; // [sp+38h] [bp+Ch]

  v2 = *(_DWORD *)(v1 + 8);
  v3 = 0;
  v4 = 0;
  while ( s.len > v3 )
  {
    if ( s.len <= (unsigned int)v3 )
    {
      runtime_panicIndex();
    }

    if ( s.str[v3] == 37 )
    {
      v6 = v3 + 2;
      if ( s.len <= v3 + 2 )
      {
        goto LABEL_x564;
      }

      if ( s.len <= (unsigned int)(v3 + 1) )
      {
        runtime_panicIndex();
      }

      v7 = s.str[v3 + 1];
      if ( (unsigned __int8)(v7 - 48) > 9u )
      {
        if ( (unsigned __int8)(v7 - 97) > 5u )
        {
          if ( (unsigned __int8)(v7 - 65) > 5u )
          {
            goto LABEL_x564;
          }

          v8 = s.len > v6;
        }
        else
        {
          v8 = s.len > v6;
        }
      }
      else
      {
        v8 = s.len > v6;
      }

      if ( !v8 )
      {
        runtime_panicIndex();
      }

      v9 = s.str[v6];
      if ( (unsigned __int8)(v9 - 48) > 9u && (unsigned __int8)(v9 - 97) > 5u && (unsigned __int8)(v9 - 65) > 5u )
      {
LABEL_x564:
        v10.len = s.len - v3;
        v10.str = &s.str[v3 & ((v3 - s.len) >> 31)];
        if ( v10.len > 3 )
        {
          v10.len = 3;
        }

        v22[0] = &RTYPE_string;
        v22[1] = runtime_convTstring(v10);
        val.str = (uint8 *)"mime: bogus characters after %%: %q";
        val.len = 35;
        a.array = (interface__0 *)v22;
        *(_QWORD *)&a.len = 4294967297LL;
        result._r0 = 0;
        result._r1 = fmt_Errorf(val, a);
        return result;
      }

      ++v4;
      v5 = v3 + 3;
    }
    else
    {
      v5 = v3 + 1;
    }

    v3 = v5;
  }

  if ( v4 )
  {
    t_len = s.len - 2 * v4;
    v11 = (uint8 *)runtime_makeslice((internal_abi_Type *)&RTYPE_uint8, t_len, t_len);
    v12 = 0;
    v13 = 0;
    while ( s.len > v12 )
    {
      if ( s.len <= (unsigned int)v12 )
      {
        runtime_panicIndex();
      }

      v14 = s.str[v12];
      if ( v14 == 37 )
      {
        if ( s.len <= (unsigned int)(v12 + 1) )
        {
          runtime_panicIndex();
        }

        v15 = s.str[v12 + 1];
        v16 = v15 - 48;
        if ( (unsigned __int8)(v15 - 48) > 9u )
        {
          if ( (unsigned __int8)(v15 - 97) > 5u )
          {
            if ( (unsigned __int8)(v15 - 65) > 5u )
            {
              v16 = 0;
            }
            else
            {
              v16 = v15 - 55;
            }
          }
          else
          {
            v16 = v15 - 87;
          }
        }

        if ( s.len <= (unsigned int)(v12 + 2) )
        {
          runtime_panicIndex();
        }

        v17 = s.str[v12 + 2];
        v18 = v17 - 48;
        if ( (unsigned __int8)(v17 - 48) > 9u )
        {
          if ( (unsigned __int8)(v17 - 97) > 5u )
          {
            if ( (unsigned __int8)(v17 - 65) > 5u )
            {
              v18 = 0;
            }
            else
            {
              v18 = v17 - 55;
            }
          }
          else
          {
            v18 = v17 - 87;
          }
        }

        if ( v13 >= t_len )
        {
          runtime_panicIndex();
        }

        v11[v13++] = v18 | (16 * v16);
        v12 += 3;
      }
      else
      {
        if ( v13 >= t_len )
        {
          runtime_panicIndex();
        }

        v11[v13++] = v14;
        ++v12;
      }
    }

    result._r0 = runtime_slicebytetostring(nullptr, v11, t_len);
    result._r1 = 0;
  }
  else
  {
    result._r0 = s;
    result._r1 = 0;
  }

  return result;
}
