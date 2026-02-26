// vendor/golang.org/x/net/http2/hpack.appendIndexedName
_slice_uint8 __gostk vendor_golang_org_x_net_http2_hpack_appendIndexedName(
        _slice_uint8 dst,
        vendor_golang_org_x_net_http2_hpack_HeaderField f,
        uint64 i,
        bool indexing)
{
  int v4; // r10
  int v5; // r1
  _BOOL4 v6; // r2
  char v7; // r0
  char v8; // r3
  unsigned int v9; // r6
  unsigned __int64 v10; // kr08_8
  unsigned int v11; // r8
  unsigned int v12; // r12
  unsigned __int32 len; // r0
  int v14; // r7
  unsigned __int32 oldCap; // r9
  _BYTE *array; // r1
  unsigned int v17; // r3
  unsigned int v18; // r4
  unsigned int v19; // r3
  signed __int32 cap; // r4
  char v21; // r2
  int v22; // r5
  int v23; // r4
  _slice_uint8 oldPtr; // [sp+4h] [bp-38h]
  runtime_slice v25; // [sp+18h] [bp-24h]
  runtime_slice v26; // [sp+18h] [bp-24h]
  runtime_slice v27; // [sp+18h] [bp-24h]
  runtime_slice v28; // [sp+18h] [bp-24h]
  unsigned int v29; // [sp+2Ch] [bp-10h]
  char v30; // [sp+34h] [bp-8h]

  v5 = *(_DWORD *)(v4 + 8);
  v6 = indexing;
  if ( indexing )
  {
    v7 = 6;
  }
  else
  {
    v7 = 4;
  }

  v8 = v7;
  v9 = (1u >> (32 - v7)) | (1 << (v7 - 32));
  v10 = __PAIR64__(v9, 1 << v7) - 1;
  v11 = HIDWORD(i);
  v12 = i;
  if ( (HIDWORD(i) < (__PAIR64__(v9, 1 << v7) - 1) >> 32)
     | (HIDWORD(i) == (__PAIR64__(v9, 1 << v7) - 1) >> 32 && (1 << v7) - 1 > (unsigned int)i) )
  {
    len = dst.len;
    v19 = dst.len + 1;
    cap = dst.cap;
    if ( dst.cap < (unsigned int)(dst.len + 1) )
    {
      v26 = runtime_growslice(dst.array, dst.len + 1, dst.cap, 1, (internal_abi_Type *)&RTYPE_uint8);
      v19 = v26.len;
      v6 = indexing;
      LOBYTE(v12) = i;
      cap = v26.cap;
      array = v26.array;
      len = dst.len;
    }
    else
    {
      array = dst.array;
    }

    array[v19 - 1] = v12;
  }
  else
  {
    len = dst.len;
    v14 = dst.len + 1;
    oldCap = dst.cap;
    if ( dst.cap < (unsigned int)(dst.len + 1) )
    {
      v30 = v8;
      v25 = runtime_growslice(dst.array, dst.len + 1, dst.cap, 1, (internal_abi_Type *)&RTYPE_uint8);
      v14 = v25.len;
      v6 = indexing;
      v8 = v30;
      v11 = HIDWORD(i);
      v12 = i;
      oldCap = v25.cap;
      array = v25.array;
      len = dst.len;
    }
    else
    {
      array = dst.array;
    }

    array[HIDWORD(v10) - 1] = v10;
    v18 = (__PAIR64__(v11, v12) - __PAIR64__(v9, 1 << v8) + 1) >> 32;
    v17 = v12 - (1 << v8) + 1;
    while ( 1 )
    {
      v29 = v17;
      if ( (v17 < 128 || v18 != 0) && v18 == 0 )
      {
        break;
      }

      v22 = v14 + 1;
      if ( oldCap < v14 + 1 )
      {
        v27 = runtime_growslice(array, v14 + 1, oldCap, 1, (internal_abi_Type *)&RTYPE_uint8);
        array = v27.array;
        v22 = v27.len;
        oldCap = v27.cap;
        len = dst.len;
        v6 = indexing;
        v17 = v29;
      }

      array[v22 - 1] = v17 & 0x7F | 0x80;
      v17 = (v17 >> 7) | (v18 << 25);
      v18 >>= 7;
      v14 = v22;
    }

    v23 = v14 + 1;
    if ( oldCap < v14 + 1 )
    {
      v28 = runtime_growslice(array, v14 + 1, oldCap, 1, (internal_abi_Type *)&RTYPE_uint8);
      array = v28.array;
      v23 = v28.len;
      oldCap = v28.cap;
      len = dst.len;
      v6 = indexing;
      LOBYTE(v17) = v29;
    }

    array[v23 - 1] = v17;
    v19 = v23;
    cap = oldCap;
  }

  if ( f.Sensitive )
  {
    v21 = 16;
  }

  else if ( v6 )
  {
    v21 = 64;
  }
  else
  {
    v21 = 0;
  }

  if ( len >= v19 )
  {
    runtime_panicIndex();
  }

  array[len] |= v21;
  oldPtr.array = array;
  *(_QWORD *)&oldPtr.len = __PAIR64__(cap, v19);
  return vendor_golang_org_x_net_http2_hpack_appendHpackString(oldPtr, f.Value);
}
