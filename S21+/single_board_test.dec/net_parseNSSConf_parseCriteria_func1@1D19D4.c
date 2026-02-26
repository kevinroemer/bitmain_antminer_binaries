// net.parseNSSConf.parseCriteria.func1
error_0 __gostk net_parseNSSConf_parseCriteria_func1(string f)
{
  int v1; // r7
  net_nssCriterion **v2; // r8
  int v3; // r10
  int v4; // r1
  __int32 len; // r1
  uint8 *str; // r2
  char v7; // r3
  unsigned __int32 v8; // r1
  unsigned __int32 v9; // r4
  int v10; // r5
  int v11; // r2
  int v12; // r3
  int v13; // r3
  _slice_net_nssCriterion *v14; // r3
  unsigned __int32 cap; // r4
  unsigned int v16; // r5
  net_nssCriterion *array; // r6
  net_nssCriterion *v18; // r1
  int v19; // r2
  int v20; // r3
  string s; // [sp+4h] [bp-78h]
  string sa; // [sp+4h] [bp-78h]
  int x; // [sp+10h] [bp-6Ch]
  _slice_uint8 xa; // [sp+10h] [bp-6Ch]
  _slice_uint8 x_8; // [sp+18h] [bp-64h]
  bool not; // [sp+2Bh] [bp-51h]
  runtime_tmpBuf buf; // [sp+2Ch] [bp-50h] BYREF
  int n; // [sp+4Ch] [bp-30h]
  int eq; // [sp+50h] [bp-2Ch]
  __int32 f_len_0; // [sp+54h] [bp-28h]
  uint8 *lower_array; // [sp+58h] [bp-24h]
  bool *v32; // [sp+5Ch] [bp-20h]
  uint8 *f_str_0; // [sp+60h] [bp-1Ch]
  bool src[4]; // [sp+64h] [bp-18h] BYREF
  int v35; // [sp+68h] [bp-14h]
  int v36; // [sp+6Ch] [bp-10h]
  int v37; // [sp+70h] [bp-Ch]
  int v38; // [sp+74h] [bp-8h]
  _slice_net_nssCriterion *v39; // [sp+78h] [bp-4h]

  v4 = *(_DWORD *)(v3 + 8);
  len = f.len;
  if ( f.len )
  {
    str = f.str;
    if ( *f.str == 33 )
    {
      str = &f.str[((1 - f.len) >> 31) & 1];
      len = f.len - 1;
      v7 = 1;
    }
    else
    {
      v7 = 0;
    }
  }
  else
  {
    str = f.str;
    v7 = 0;
  }

  if ( len < 3 )
  {
    sa.str = (uint8 *)"criterion too short";
    sa.len = 19;
    return errors_New(sa);
  }
  else
  {
    v39 = *(_slice_net_nssCriterion **)(v1 + 4);
    not = v7;
    f_str_0 = str;
    f_len_0 = len;
    internal_bytealg_IndexByteString();
    if ( x == -1 )
    {
      s.str = (uint8 *)"criterion lacks equal sign";
      s.len = 26;
      return errors_New(s);
    }
    else
    {
      eq = x;
      if ( net_hasUpperCase((string)__PAIR64__(f_len_0, (unsigned int)f_str_0)) )
      {
        xa = runtime_stringtoslicebyte((runtime_tmpBuf *)buf, (string)__PAIR64__(f_len_0, (unsigned int)f_str_0));
        lower_array = xa.array;
        n = xa.len;
        net_lowerASCIIBytes(xa);
        v8 = runtime_slicebytetostring(nullptr, lower_array, n).len;
      }
      else
      {
        v8 = f_len_0;
      }

      if ( v8 < eq )
      {
        runtime_panicSliceAlen();
      }

      if ( v8 < eq + 1 )
      {
        runtime_panicSliceB();
      }

      v9 = v8;
      v10 = eq + 1;
      ((void (__fastcall *)(_DWORD, bool *))loc_8ECBC)(0, src);
      src[0] = not;
      v35 = v11;
      v36 = v12;
      v13 = v9 - v12;
      v37 = v11 + (v10 & ((1 - v13) >> 31));
      v38 = v13 - 1;
      v14 = v39;
      cap = v39->cap;
      v16 = v39->len + 1;
      array = v39->array;
      if ( cap < v16 )
      {
        x_8 = (_slice_uint8)runtime_growslice(v39->array, v16, cap, 1, (internal_abi_Type *)&RTYPE_net_nssCriterion);
        v18 = (net_nssCriterion *)x_8.array;
        v19 = x_8.len;
        v14 = v39;
        v39->cap = x_8.cap;
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          runtime_gcWriteBarrier2();
          *v2 = v18;
          v2[1] = v14->array;
        }

        v14->array = v18;
        v16 = v19;
        array = v18;
      }

      v14->len = v16;
      v20 = 20 * v16 - 20;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        v32 = &array->negate + v20;
        runtime_wbMove((internal_abi_Type *)&RTYPE_net_nssCriterion, &array->negate + v20, src);
      }

      ((void (*)(void))loc_8F0AC)();
      return 0;
    }
  }
}
