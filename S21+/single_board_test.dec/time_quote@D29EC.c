// time.quote
string __gostk time_quote(string s)
{
  int v1; // r10
  int v2; // r1
  _BYTE *array; // r0
  string v4; // r2
  unsigned int cap; // r4
  unsigned int v6; // r5
  int v7; // r6
  int32 r; // r7
  uint8 *v9; // r8
  int pos; // r9
  retval_7D5F8 v11; // kr00_8
  int v12; // r7
  int k; // r8
  int len; // r5
  int v15; // r2
  int v16; // r4
  void *v17; // r5
  int v18; // r0
  int v19; // r1
  _BYTE *v20; // r2
  int v21; // r2
  int v22; // r12
  __int32 v23; // r6
  unsigned int v24; // r9
  char v25; // r12
  unsigned int v26; // r9
  char v27; // r6
  string num; // [sp+10h] [bp-54h]
  runtime_slice v29; // [sp+18h] [bp-4Ch]
  runtime_slice v30; // [sp+18h] [bp-4Ch]
  runtime_slice v31; // [sp+18h] [bp-4Ch]
  runtime_slice v32; // [sp+18h] [bp-4Ch]
  runtime_slice v33; // [sp+18h] [bp-4Ch]
  runtime_slice v34; // [sp+18h] [bp-4Ch]
  char v35; // [sp+2Bh] [bp-39h]
  uint8 v36[4]; // [sp+2Ch] [bp-38h] BYREF
  uint8 buf[4]; // [sp+30h] [bp-34h] BYREF
  int width; // [sp+34h] [bp-30h]
  int j; // [sp+38h] [bp-2Ch]
  int i; // [sp+3Ch] [bp-28h]
  int32 c; // [sp+40h] [bp-24h]
  int v42; // [sp+44h] [bp-20h]
  int oldCap; // [sp+48h] [bp-1Ch]
  int v44; // [sp+4Ch] [bp-18h]
  __int32 v45; // [sp+50h] [bp-14h]
  unsigned int v46; // [sp+54h] [bp-10h]
  _BYTE *v47; // [sp+58h] [bp-Ch]
  uint8 *str; // [sp+5Ch] [bp-8h]
  void *oldPtr; // [sp+60h] [bp-4h]

  v2 = *(_DWORD *)(v1 + 8);
  oldCap = s.len + 2;
  array = runtime_makeslice((internal_abi_Type *)&RTYPE_uint8, 1, s.len + 2);
  *array = 34;
  v4 = s;
  cap = oldCap;
  v6 = 0;
  v7 = 1;
  while ( v4.len > (int)v6 )
  {
    i = v6;
    oldCap = cap;
    v42 = v7;
    v47 = array;
    r = v4.str[v6];
    v9 = &v4.str[v6];
    if ( (unsigned int)r >= 128 )
    {
      oldPtr = &v4.str[v6];
      v11 = runtime_decoderune(v4, v6);
      pos = v11.pos;
      r = v11.r;
      array = v47;
      v4 = s;
      cap = oldCap;
      v6 = i;
      v7 = v42;
      v9 = (uint8 *)oldPtr;
    }
    else
    {
      pos = v6 + 1;
    }

    v46 = pos;
    if ( (unsigned int)(r - 32) < 96 )
    {
      if ( r == 34 || r == 92 )
      {
        len = v7 + 1;
        if ( cap < v7 + 1 )
        {
          c = r;
          v29 = runtime_growslice(array, v7 + 1, cap, 1, (internal_abi_Type *)&RTYPE_uint8);
          array = v29.array;
          len = v29.len;
          cap = v29.cap;
          r = c;
        }

        array[len - 1] = 92;
      }
      else
      {
        len = v7;
      }

      oldPtr = array;
      oldCap = cap;
      v42 = len;
      num = runtime_intstring((uint8 (*)[4])v36, r);
      v15 = num.len + v42;
      v16 = oldCap;
      if ( oldCap < (unsigned int)(num.len + v42) )
      {
        v45 = num.len;
        str = num.str;
        v30 = runtime_growslice(oldPtr, num.len + v42, oldCap, num.len, (internal_abi_Type *)&RTYPE_uint8);
        v15 = v30.len;
        v16 = v30.cap;
        v17 = v30.array;
      }
      else
      {
        v17 = oldPtr;
      }

      oldCap = v16;
      v42 = v15;
      oldPtr = v17;
      runtime_memmove();
      v18 = oldCap;
      v19 = v42;
      v20 = oldPtr;
    }
    else
    {
      if ( r == 65533 )
      {
        if ( v4.len <= (int)(v6 + 2) )
        {
          goto LABEL_xB40;
        }

        if ( v4.len < v6 + 3 )
        {
          runtime_panicSliceAlen();
        }

        if ( v6 > v6 + 3 )
        {
          runtime_panicSliceB();
        }

        if ( v4.str[v6] == 239 && v9[1] == 191 && v9[2] == 189 )
        {
          v12 = 3;
        }
        else
        {
LABEL_xB40:
          v12 = 1;
        }
      }
      else
      {
        v12 = runtime_intstring((uint8 (*)[4])buf, r).len;
        array = v47;
        v4 = s;
        cap = oldCap;
        v6 = i;
        v7 = v42;
      }

      width = v12;
      for ( k = 0; v12 > k; ++k )
      {
        j = k;
        v22 = v7 + 2;
        if ( cap < v7 + 2 )
        {
          v44 = v7;
          v32 = runtime_growslice(array, v7 + 2, cap, 2, (internal_abi_Type *)&RTYPE_uint8);
          array = v32.array;
          v22 = v32.len;
          cap = v32.cap;
          v4 = s;
          v6 = i;
          v7 = v44;
          v12 = width;
          k = j;
        }

        array[v7] = 92;
        array[v7 + 1] = 120;
        v23 = v6 + k;
        if ( v4.len <= v6 + k )
        {
          runtime_panicIndex();
        }

        v24 = v22 + 1;
        v25 = a0123456789abcd[v4.str[v23] >> 4];
        if ( cap < v24 )
        {
          v45 = v6 + k;
          v35 = v25;
          v33 = runtime_growslice(array, v24, cap, 1, (internal_abi_Type *)&RTYPE_uint8);
          array = v33.array;
          v24 = v33.len;
          cap = v33.cap;
          v4.str = s.str;
          v6 = i;
          v23 = v45;
          v12 = width;
          k = j;
          v25 = v35;
        }

        array[v24 - 1] = v25;
        v26 = v24 + 1;
        v27 = a0123456789abcd[v4.str[v23] & 0xF];
        if ( cap < v26 )
        {
          v34 = runtime_growslice(array, v26, cap, 1, (internal_abi_Type *)&RTYPE_uint8);
          array = v34.array;
          v26 = v34.len;
          cap = v34.cap;
          v4.str = s.str;
          v6 = i;
          v12 = width;
          k = j;
        }

        array[v26 - 1] = v27;
        v4.len = s.len;
        v7 = v26;
      }

      v19 = v7;
      v20 = array;
      v18 = cap;
    }

    v6 = v46;
    cap = v18;
    array = v20;
    v7 = v19;
    v4 = s;
  }

  v21 = v7 + 1;
  if ( cap < v7 + 1 )
  {
    v31 = runtime_growslice(array, v7 + 1, cap, 1, (internal_abi_Type *)&RTYPE_uint8);
    array = v31.array;
    v21 = v31.len;
  }

  array[v21 - 1] = 34;
  return runtime_slicebytetostring(nullptr, array, v21);
}
