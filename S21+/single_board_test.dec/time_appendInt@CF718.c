// time.appendInt
_slice_uint8 __gostk time_appendInt(_slice_uint8 b, int x, int width)
{
  int v3; // r10
  int v4; // r1
  unsigned int v5; // r3
  signed __int32 len; // r4
  unsigned __int32 oldCap; // r5
  _BYTE *oldPtr; // r0
  int newLen; // r1
  unsigned int v10; // r2
  unsigned int v11; // r3
  _BYTE *v12; // r6
  unsigned int v13; // r1
  __int64 v14; // kr00_8
  unsigned int v15; // r2
  unsigned int v16; // r4
  unsigned int v17; // r3
  _BYTE *v18; // r7
  int num; // r7
  unsigned int v20; // r1
  int i; // r3
  unsigned __int32 v22; // r3
  int j; // r2
  runtime_slice v24; // [sp+18h] [bp-3Ch]
  runtime_slice v25; // [sp+18h] [bp-3Ch]
  runtime_slice v26; // [sp+18h] [bp-3Ch]
  runtime_slice v27; // [sp+18h] [bp-3Ch]
  runtime_slice v28; // [sp+18h] [bp-3Ch]
  char v29; // [sp+28h] [bp-2Ch]
  char v30; // [sp+30h] [bp-24h]
  char v31; // [sp+34h] [bp-20h]
  int pad; // [sp+38h] [bp-1Ch]
  int n; // [sp+3Ch] [bp-18h]
  unsigned __int32 v34; // [sp+40h] [bp-14h]
  unsigned int v35; // [sp+48h] [bp-Ch]
  char v36; // [sp+4Ch] [bp-8h]
  _BYTE *v37; // [sp+50h] [bp-4h]
  _slice_uint8 result; // [sp+6Ch] [bp+18h]

  v4 = *(_DWORD *)(v3 + 8);
  v5 = x;
  if ( x >= 0 )
  {
    oldCap = b.cap;
    oldPtr = b.array;
    len = b.len;
  }
  else
  {
    len = b.len + 1;
    oldCap = b.cap;
    if ( b.cap < (unsigned int)(b.len + 1) )
    {
      v24 = runtime_growslice(b.array, b.len + 1, b.cap, 1, (internal_abi_Type *)&RTYPE_uint8);
      oldPtr = v24.array;
      len = v24.len;
      v5 = x;
      oldCap = v24.cap;
    }
    else
    {
      oldPtr = b.array;
    }

    oldPtr[len - 1] = 45;
    v5 = -v5;
  }

  if ( width == 2 && v5 < 100 )
  {
    newLen = len + 2;
    v10 = v5 / 10;
    v11 = v5 % 10;
    if ( oldCap < len + 2 )
    {
      v36 = v10;
      v31 = v11;
      v25 = runtime_growslice(oldPtr, newLen, oldCap, 2, (internal_abi_Type *)&RTYPE_uint8);
      oldPtr = v25.array;
      newLen = v25.len;
      oldCap = v25.cap;
      LOBYTE(v10) = v36;
      LOBYTE(v11) = v31;
    }

    v12 = &oldPtr[newLen - 2];
    *v12 = v10 + 48;
    v12[1] = v11 + 48;
    result.array = oldPtr;
    result.len = newLen;
    result.cap = oldCap;
  }

  else if ( width == 4 && v5 < 10000 )
  {
    v13 = len + 4;
    v14 = 2199023256LL * v5;
    v15 = v5 / 100 % 10;
    v16 = v5 / 10 % 10;
    v17 = v5 % 10;
    if ( oldCap < v13 )
    {
      v30 = v15;
      v29 = v17;
      v26 = runtime_growslice(oldPtr, v13, oldCap, 4, (internal_abi_Type *)&RTYPE_uint8);
      oldPtr = v26.array;
      v13 = v26.len;
      oldCap = v26.cap;
      LOBYTE(v15) = v30;
      LOBYTE(v17) = v29;
    }

    v18 = &oldPtr[v13 - 4];
    *v18 = (HIDWORD(v14) >> 9) + 48;
    v18[1] = v15 + 48;
    v18[2] = v16 + 48;
    v18[3] = v17 + 48;
    result.array = oldPtr;
    result.len = v13;
    result.cap = oldCap;
  }
  else
  {
    num = v5 == 0;
    v20 = v5;
    while ( v5 )
    {
      v5 /= 10u;
      ++num;
    }

    n = num;
    v35 = v20;
    for ( i = width - num; i > 0; --i )
    {
      if ( oldCap < ++len )
      {
        pad = i;
        v27 = runtime_growslice(oldPtr, len, oldCap, 1, (internal_abi_Type *)&RTYPE_uint8);
        oldPtr = v27.array;
        len = v27.len;
        oldCap = v27.cap;
        v20 = v35;
        i = pad;
        num = n;
      }

      oldPtr[len - 1] = 48;
    }

    v22 = num + len;
    if ( (int)oldCap < num + len )
    {
      if ( num < 0 )
      {
        runtime_panicmakeslicelen();
      }

      if ( num )
      {
        if ( oldCap < v22 )
        {
          v28 = runtime_growslice(oldPtr, num + len, oldCap, num, (internal_abi_Type *)&RTYPE_uint8);
          oldPtr = v28.array;
          v22 = v28.len;
          oldCap = v28.cap;
        }

        v34 = v22;
        v37 = oldPtr;
        runtime_memclrNoHeapPointers();
        v20 = v35;
        len = v34;
        oldPtr = v37;
      }

      v22 = len;
    }

    else if ( oldCap < num + len )
    {
      runtime_panicSliceAcap();
    }

    for ( j = v22 - 1; v20 >= 10 && j > 0; --j )
    {
      if ( j >= v22 )
      {
        runtime_panicIndex();
      }

      oldPtr[j] = v20 % 10 + 48;
      v20 /= 10u;
    }

    if ( j >= v22 )
    {
      runtime_panicIndex();
    }

    oldPtr[j] = v20 + 48;
    result.array = oldPtr;
    result.len = v22;
    result.cap = oldCap;
  }

  return result;
}
