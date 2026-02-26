// strings.genSplit
_slice_string __gostk strings_genSplit(string s, string sep, int sepSave, int n)
{
  uint8 **v4; // r8
  int v5; // r10
  int v6; // r1
  int v7; // r0
  int v8; // r3
  string *v9; // r0
  unsigned __int32 v10; // r1
  signed __int32 v11; // r2
  unsigned __int32 v12; // r3
  unsigned __int32 len; // r4
  uint8 *str; // r5
  uint8 *v15; // r7
  unsigned __int32 v16; // r2
  unsigned __int32 v17; // r0
  uint8 *v18; // r7
  int v19; // [sp+14h] [bp-20h]
  unsigned int i; // [sp+20h] [bp-14h]
  unsigned __int32 a_len; // [sp+24h] [bp-10h]
  string *v22; // [sp+30h] [bp-4h]
  _slice_string result; // [sp+50h] [bp+1Ch]

  v6 = *(_DWORD *)(v5 + 8);
  v7 = n;
  if ( n )
  {
    if ( sep.len )
    {
      if ( n < 0 )
      {
        v7 = strings_Count(s, sep) + 1;
      }

      v8 = s.len + 1;
      if ( v7 <= s.len + 1 )
      {
        v8 = v7;
      }

      a_len = v8;
      v9 = (string *)runtime_makeslice((internal_abi_Type *)&RTYPE_string, v8, v8);
      v22 = v9;
      v10 = a_len;
      v11 = a_len - 1;
      v12 = 0;
      len = s.len;
      str = s.str;
      while ( (int)v12 < v11 )
      {
        i = v12;
        v19 = internal_stringslite_Index((string)__PAIR64__(len, (unsigned int)str), sep);
        if ( v19 < 0 )
        {
          v9 = v22;
          v10 = a_len;
          v12 = i;
          break;
        }

        v16 = len;
        if ( len < sepSave + v19 )
        {
          runtime_panicSliceAlen();
        }

        if ( i >= a_len )
        {
          runtime_panicIndex();
        }

        v22[i].len = sepSave + v19;
        v17 = sep.len + v19;
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          runtime_gcWriteBarrier2();
          v18 = str;
          *(_DWORD *)sep.len = str;
          *(_DWORD *)(sep.len + 4) = v22[i].str;
        }
        else
        {
          v18 = str;
        }

        v22[i].str = v18;
        if ( v16 < v17 )
        {
          runtime_panicSliceB();
        }

        v4 = (uint8 **)(v16 - v17);
        v15 = &v18[v17 & ((int)(v17 - v16) >> 31)];
        v9 = v22;
        v10 = a_len;
        v11 = a_len - 1;
        v12 = i + 1;
        len = (unsigned __int32)v4;
        str = v15;
      }

      if ( v12 >= v10 )
      {
        runtime_panicIndex();
      }

      v9[v12].len = len;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier2();
        *v4 = str;
        v4[1] = v9[v12].str;
      }

      v9[v12].str = str;
      result.array = v9;
      result.len = v12 + 1;
      result.cap = v10;
    }
    else
    {
      return strings_explode(s, n);
    }
  }
  else
  {
    result.array = nullptr;
    result.len = 0;
    result.cap = 0;
  }

  return result;
}
