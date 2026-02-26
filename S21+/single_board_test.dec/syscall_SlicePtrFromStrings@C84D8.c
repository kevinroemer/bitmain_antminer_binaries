// syscall.SlicePtrFromStrings
retval_C84D8 __gostk syscall_SlicePtrFromStrings(_slice_string ss)
{
  int v1; // r10
  int v2; // r1
  signed __int32 v3; // r0
  int i; // r1
  char *v5; // r0
  unsigned int v6; // r1
  signed __int32 len; // r2
  unsigned __int32 v8; // r3
  string *array; // r4
  uint8 **v10; // r5
  unsigned int v11; // r6
  unsigned __int32 v12; // r7
  uint8 *str; // r8
  uint8 *v14; // r12
  __int32 v15; // r9
  uint8 *v16; // r3
  __int32 v17; // r1
  uint8 *et; // [sp+4h] [bp-38h]
  int v19; // [sp+10h] [bp-2Ch]
  __int32 s_len; // [sp+14h] [bp-28h]
  signed __int32 b_cap; // [sp+18h] [bp-24h]
  signed __int32 v22; // [sp+28h] [bp-14h]
  uint8 *v23; // [sp+2Ch] [bp-10h]
  uint8 *v24; // [sp+30h] [bp-Ch]
  char *v25; // [sp+34h] [bp-8h]
  uint8 **v26; // [sp+38h] [bp-4h]
  retval_C84D8 result; // [sp+4Ch] [bp+10h]

  v2 = *(_DWORD *)(v1 + 8);
  v3 = 0;
  for ( i = 0; ; i = s_len + b_cap + 1 )
  {
    b_cap = i;
    if ( ss.len <= v3 )
    {
      break;
    }

    v22 = v3;
    s_len = ss.array[v3].len;
    et = ss.array[v3].str;
    internal_bytealg_IndexByteString();
    if ( v19 != -1 )
    {
      result._r0.array = nullptr;
      result._r0.len = 0;
      result._r0.cap = 0;
      result._r1.tab = (internal_abi_ITab *)&go_itab_syscall_Errno_comma_error;
      result._r1.data = &unk_374734;
      return result;
    }

    v3 = v22 + 1;
  }

  v26 = (uint8 **)runtime_makeslice((internal_abi_Type *)&RTYPE__ptr_uint8, ss.len + 1, ss.len + 1);
  v5 = (char *)runtime_makeslice((internal_abi_Type *)&RTYPE_uint8, b_cap, b_cap);
  v25 = v5;
  v6 = ss.len + 1;
  len = ss.len;
  v8 = b_cap;
  array = ss.array;
  v10 = v26;
  v11 = 0;
  v12 = 0;
  while ( len > (int)v11 )
  {
    str = array[v11].str;
    if ( v12 >= v8 )
    {
      runtime_panicIndex();
    }

    v14 = (uint8 *)&v5[v12];
    if ( v11 >= v6 )
    {
      runtime_panicIndex();
    }

    v15 = array[v11].len;
    v16 = (uint8 *)&v5[v12 & ((int)(v12 - v8) >> 31)];
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      v23 = array[v11].str;
      v24 = (uint8 *)&v5[v12];
      runtime_gcWriteBarrier2();
      v14 = v24;
      *(_DWORD *)str = v24;
      *((_DWORD *)str + 1) = v10[v11];
      str = v23;
    }

    v10[v11] = v14;
    v17 = v15;
    if ( str != v16 )
    {
      runtime_memmove();
      v5 = v25;
      v17 = v15;
      len = ss.len;
      array = ss.array;
      v10 = v26;
    }

    ++v11;
    v12 += v17 + 1;
    v6 = ss.len + 1;
    v8 = b_cap;
  }

  result._r0.array = v10;
  result._r0.len = v6;
  result._r0.cap = v6;
  result._r1.tab = nullptr;
  result._r1.data = nullptr;
  return result;
}
