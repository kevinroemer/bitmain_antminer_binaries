// net.splitAtBytes
_slice_string __gostk net_splitAtBytes(string s, string t)
{
  uint8 **v2; // r8
  int v3; // r10
  int v4; // r1
  string *v5; // r0
  __int32 v6; // r1
  __int32 v7; // r2
  unsigned __int32 v8; // r3
  int v9; // r1
  uint8 *v10; // r4
  unsigned int v11; // r0
  string *v12; // r6
  int v13; // r4
  uint8 *v14; // r5
  unsigned __int32 v15; // r1
  uint8 v16; // [sp+Ch] [bp-20h]
  string *v17; // [sp+10h] [bp-1Ch]
  unsigned int n; // [sp+18h] [bp-14h]
  int last; // [sp+1Ch] [bp-10h]
  int i; // [sp+20h] [bp-Ch]
  unsigned __int32 a_len; // [sp+24h] [bp-8h]
  _slice_string result; // [sp+40h] [bp+14h]

  v4 = *(_DWORD *)(v3 + 8);
  a_len = net_countAnyByte(s, t) + 1;
  v17 = (string *)runtime_makeslice((internal_abi_Type *)&RTYPE_string, a_len, a_len);
  v5 = v17;
  v6 = 0;
  v7 = 0;
  v8 = 0;
  while ( s.len > v6 )
  {
    i = v6;
    n = v8;
    last = v7;
    v16 = s.str[v6];
    internal_bytealg_IndexByteString();
    if ( (int)v17 < 0 )
    {
      v9 = i;
      v12 = v17;
      v13 = last;
      v8 = n;
    }
    else
    {
      v9 = i;
      if ( last >= i )
      {
        v12 = v17;
        v8 = n;
      }
      else
      {
        if ( last > (unsigned int)i )
        {
          runtime_panicSliceB();
        }

        v10 = &s.str[last & ((last - i) >> 31)];
        v11 = n;
        if ( n >= a_len )
        {
          runtime_panicIndex();
        }

        v12 = v17;
        v17[n].len = i - last;
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          runtime_gcWriteBarrier2();
          *v2 = v10;
          v2[1] = v17[v11].str;
        }

        v17[v11].str = v10;
        v8 = v11 + 1;
      }

      v13 = v9 + 1;
    }

    v6 = v9 + 1;
    v5 = v12;
    v7 = v13;
  }

  if ( s.len <= v7 )
  {
    v15 = a_len;
  }
  else
  {
    if ( s.len < (unsigned int)v7 )
    {
      runtime_panicSliceB();
    }

    v14 = &s.str[v7 & ((v7 - s.len) >> 31)];
    v15 = a_len;
    if ( v8 >= a_len )
    {
      runtime_panicIndex();
    }

    v5[v8].len = s.len - v7;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier2();
      *v2 = v14;
      v2[1] = v5[v8].str;
    }

    v5[v8++].str = v14;
  }

  if ( v8 > v15 )
  {
    runtime_panicSliceAcap();
  }

  result.array = v5;
  result.len = v8;
  result.cap = v15;
  return result;
}
