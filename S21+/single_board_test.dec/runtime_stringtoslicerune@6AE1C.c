// runtime.stringtoslicerune
_slice_int32 __gostk runtime_stringtoslicerune(int32 (*buf)[32], string s)
{
  int v2; // r10
  int v3; // r1
  uint8 *str; // r3
  __int32 len; // r4
  int k; // r0
  int v7; // r1
  int pos; // r5
  int32 *array; // r5
  unsigned __int32 v10; // r2
  uint8 *v11; // r3
  char v12; // cf
  char v13; // zf
  signed __int32 cap; // r0
  int v15; // r1
  unsigned __int32 v16; // r6
  unsigned int r; // r7
  int v18; // r8
  retval_7D5F8 v19; // kr00_8
  _slice_int32 s_4; // [sp+8h] [bp-20h]
  int n; // [sp+18h] [bp-10h]
  unsigned __int32 v22; // [sp+1Ch] [bp-Ch]
  signed __int32 v23; // [sp+20h] [bp-8h]
  int32 *a_array_0; // [sp+24h] [bp-4h]
  _slice_int32 result; // [sp+38h] [bp+10h]

  v3 = *(_DWORD *)(v2 + 8);
  str = s.str;
  len = s.len;
  k = 0;
  v7 = 0;
  while ( len > k )
  {
    if ( str[k] >= 128u )
    {
      n = v7;
      pos = runtime_decoderune((string)__PAIR64__(len, (unsigned int)str), k).pos;
      v7 = n;
      str = s.str;
      len = s.len;
    }
    else
    {
      pos = k + 1;
    }

    ++v7;
    k = pos;
  }

  array = (int32 *)buf;
  if ( buf && v7 <= 32 )
  {
    ((void (__fastcall *)(_DWORD, int32 *, int))loc_8EC50)(0, (int32 *)buf, v7);
    if ( !v13 & v12 )
    {
      runtime_panicSliceAlen();
    }

    cap = 32;
  }
  else
  {
    s_4 = runtime_rawruneslice(v7);
    v11 = s.str;
    len = s.len;
    array = s_4.array;
    cap = s_4.cap;
    v10 = s_4.len;
  }

  v23 = cap;
  v22 = v10;
  a_array_0 = array;
  v15 = 0;
  v16 = 0;
  while ( len > v15 )
  {
    r = v11[v15];
    if ( r >= 128 )
    {
      v19 = runtime_decoderune((string)__PAIR64__(len, (unsigned int)v11), v15);
      v18 = v19.pos;
      r = v19.r;
      cap = v23;
      v10 = v22;
      v11 = s.str;
      len = s.len;
      array = a_array_0;
    }
    else
    {
      v18 = v15 + 1;
    }

    if ( v16 >= v10 )
    {
      runtime_panicIndex();
    }

    array[v16++] = r;
    v15 = v18;
  }

  result.array = array;
  result.len = v10;
  result.cap = cap;
  return result;
}
