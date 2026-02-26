// encoding/asn1.appendTagAndLength
_slice_uint8 __gostk encoding_asn1_appendTagAndLength(_slice_uint8 dst, encoding_asn1_tagAndLength t)
{
  int v2; // r10
  int v3; // r1
  uint8 v4; // r0
  signed __int32 tag; // r1
  int len; // r2
  unsigned __int32 cap; // r3
  _BYTE *array; // r4
  int v9; // r0
  int v10; // r5
  unsigned __int32 v11; // r6
  int v12; // r7
  uint8 v13; // r0
  unsigned __int32 oldCap; // r1
  _BYTE *oldPtr; // r3
  signed __int32 length; // r0
  signed __int32 v17; // r4
  char v18; // r5
  unsigned int newLen; // r2
  unsigned int v20; // r0
  signed __int32 v21; // r2
  int v22; // r5
  int v23; // r4
  unsigned int v24; // r5
  int v25; // r5
  int i; // r0
  unsigned __int32 v27; // r7
  unsigned int v28; // r9
  unsigned int v29; // r12
  int v30; // lr
  int v31; // r1
  int v32; // r1
  char v33; // r1
  char v34; // r7
  int v35; // r1
  runtime_slice v36; // [sp+18h] [bp-28h]
  runtime_slice v37; // [sp+18h] [bp-28h]
  runtime_slice v38; // [sp+18h] [bp-28h]
  runtime_slice v39; // [sp+18h] [bp-28h]
  runtime_slice v40; // [sp+18h] [bp-28h]
  runtime_slice v41; // [sp+18h] [bp-28h]
  uint8 b; // [sp+2Bh] [bp-15h]
  uint8 ba; // [sp+2Bh] [bp-15h]
  int v44; // [sp+30h] [bp-10h]
  int v45; // [sp+34h] [bp-Ch]
  _slice_uint8 result; // [sp+60h] [bp+20h]

  v3 = *(_DWORD *)(v2 + 8);
  v4 = LOBYTE(t.class) << 6;
  if ( t.isCompound )
  {
    v4 |= 32u;
  }

  tag = t.tag;
  if ( t.tag < 31 )
  {
    len = dst.len + 1;
    v13 = v4 | LOBYTE(t.tag);
    oldCap = dst.cap;
    if ( dst.cap < (unsigned int)(dst.len + 1) )
    {
      ba = v13;
      v37 = runtime_growslice(dst.array, dst.len + 1, dst.cap, 1, (internal_abi_Type *)&RTYPE_uint8);
      len = v37.len;
      oldCap = v37.cap;
      oldPtr = v37.array;
      v13 = ba;
    }
    else
    {
      oldPtr = dst.array;
    }

    oldPtr[len - 1] = v13;
  }
  else
  {
    len = dst.len + 1;
    cap = dst.cap;
    if ( dst.cap < (unsigned int)(dst.len + 1) )
    {
      b = v4;
      v36 = runtime_growslice(dst.array, dst.len + 1, dst.cap, 1, (internal_abi_Type *)&RTYPE_uint8);
      len = v36.len;
      array = v36.array;
      cap = v36.cap;
      v4 = b;
      tag = t.tag;
    }
    else
    {
      array = dst.array;
    }

    array[len - 1] = v4 | 0x1F;
    v9 = tag >> 31;
    v10 = tag >> 31;
    v11 = tag;
    v12 = 0;
    while ( v9 > 0 || v9 == 0 && tag != 0 )
    {
      tag = ((unsigned int)tag >> 7) | (v9 << 25);
      v9 >>= 7;
      ++v12;
    }

    v45 = v10;
    for ( i = v12 - 1; i >= 0; --i )
    {
      v27 = v11 >> (7 * i);
      v28 = 7 * i - 32;
      v29 = 32 - 7 * i;
      v30 = v10 << v29;
      if ( (unsigned int)(7 * i) >= 256 )
      {
        LOBYTE(v27) = 0;
      }

      if ( v28 < 256 )
      {
        v31 = v10 >> v28;
      }
      else
      {
        v31 = v10 >> 31;
      }

      v32 = v31 & ((int)(((unsigned int)(7 * i) >> 6) - ((unsigned int)(7 * i) >> 5)) >> 31);
      if ( v29 >= 256 )
      {
        LOBYTE(v30) = 0;
      }

      v33 = v32 | v27 | v30;
      v34 = v33 & 0x7F;
      if ( i )
      {
        v34 = v33 | 0x80;
      }

      v35 = len + 1;
      if ( cap < len + 1 )
      {
        v44 = i;
        v41 = runtime_growslice(array, len + 1, cap, 1, (internal_abi_Type *)&RTYPE_uint8);
        array = v41.array;
        v35 = v41.len;
        cap = v41.cap;
        i = v44;
        v10 = v45;
        v11 = t.tag;
      }

      array[v35 - 1] = v34;
      len = v35;
    }

    oldCap = cap;
    oldPtr = array;
  }

  length = t.length;
  if ( t.length < 128 )
  {
    newLen = len + 1;
    if ( oldCap < newLen )
    {
      v38 = runtime_growslice(oldPtr, newLen, oldCap, 1, (internal_abi_Type *)&RTYPE_uint8);
      oldPtr = v38.array;
      newLen = v38.len;
      oldCap = v38.cap;
      LOBYTE(length) = t.length;
    }

    oldPtr[newLen - 1] = length;
  }
  else
  {
    v17 = t.length;
    v18 = 1;
    while ( length > 255 )
    {
      ++v18;
      length >>= 8;
    }

    v20 = len + 1;
    if ( oldCap < len + 1 )
    {
      v39 = runtime_growslice(oldPtr, len + 1, oldCap, 1, (internal_abi_Type *)&RTYPE_uint8);
      oldPtr = v39.array;
      v20 = v39.len;
      oldCap = v39.cap;
      v17 = t.length;
    }

    oldPtr[v20 - 1] = v18 | 0x80;
    v21 = v17;
    v22 = 1;
    while ( v17 > 255 )
    {
      ++v22;
      v17 >>= 8;
    }

    while ( v22 > 0 )
    {
      ++v20;
      v23 = v22 - 1;
      v24 = 8 * (v22 - 1);
      if ( v24 < 256 )
      {
        v25 = v21 >> v24;
      }
      else
      {
        v25 = v21 >> 31;
      }

      if ( oldCap < v20 )
      {
        v40 = runtime_growslice(oldPtr, v20, oldCap, 1, (internal_abi_Type *)&RTYPE_uint8);
        oldPtr = v40.array;
        v20 = v40.len;
        oldCap = v40.cap;
        v21 = t.length;
      }

      oldPtr[v20 - 1] = v25;
      v22 = v23;
    }

    newLen = v20;
  }

  result.array = oldPtr;
  result.len = newLen;
  result.cap = oldCap;
  return result;
}
