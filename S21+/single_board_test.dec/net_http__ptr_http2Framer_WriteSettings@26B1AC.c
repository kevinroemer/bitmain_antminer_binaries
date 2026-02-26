// net/http.(*http2Framer).WriteSettings
error_0 __gostk net_http__ptr_http2Framer_WriteSettings(
        net_http_http2Framer_0 *f,
        _slice_net_http_http2Setting settings)
{
  uint8 **v2; // r8
  int v3; // r10
  int v4; // r1
  net_http_http2Framer_0 *v5; // r0
  unsigned __int32 oldCap; // r1
  uint8 *array; // r2
  signed __int32 len; // r1
  net_http_http2Setting *v9; // r2
  signed __int32 i; // r3
  uint8 *v11; // r5
  net_http_http2Setting *v12; // r4
  unsigned int cap; // r5
  unsigned int newLen; // r6
  uint32 Val; // r7
  net_http_http2SettingID ID; // r4
  uint8 *oldPtr; // r8
  uint8 *v18; // r1
  int v19; // r2
  net_http_http2Framer_0 *v20; // r3
  uint8 *v21; // r6
  unsigned int v22; // r4
  unsigned int v23; // r5
  uint8 *v24; // r6
  uint8 *v25; // r1
  int v26; // r2
  net_http_http2Framer_0 *v27; // r3
  runtime_slice v28; // [sp+18h] [bp-1Ch]
  runtime_slice v29; // [sp+18h] [bp-1Ch]
  runtime_slice v30; // [sp+18h] [bp-1Ch]
  signed __int32 v31; // [sp+30h] [bp-4h]

  v4 = *(_DWORD *)(v3 + 8);
  v5 = f;
  oldCap = f->wbuf.cap;
  array = f->wbuf.array;
  if ( oldCap < 9 )
  {
    v28 = runtime_growslice(f->wbuf.array, 9, oldCap, 9, (internal_abi_Type *)&RTYPE_uint8);
    array = (uint8 *)v28.array;
    oldCap = v28.cap;
    v5 = f;
  }

  *array = 0;
  array[1] = 0;
  array[2] = 0;
  array[3] = 4;
  array[4] = 0;
  array[5] = 0;
  array[6] = 0;
  array[7] = 0;
  array[8] = 0;
  v5->wbuf.len = 9;
  v5->wbuf.cap = oldCap;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    *v2 = array;
    v2[1] = v5->wbuf.array;
  }

  v5->wbuf.array = array;
  len = settings.len;
  v9 = settings.array;
  for ( i = 0; len > i; ++i )
  {
    v31 = i;
    v12 = &v9[i];
    cap = v5->wbuf.cap;
    newLen = v5->wbuf.len + 2;
    Val = v12->Val;
    ID = v12->ID;
    oldPtr = v5->wbuf.array;
    if ( cap < newLen )
    {
      v29 = runtime_growslice(oldPtr, newLen, cap, 2, (internal_abi_Type *)&RTYPE_uint8);
      v18 = (uint8 *)v29.array;
      v19 = v29.len;
      v20 = f;
      f->wbuf.cap = v29.cap;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier2();
        *(_DWORD *)oldPtr = v18;
        *((_DWORD *)oldPtr + 1) = v20->wbuf.array;
      }

      v20->wbuf.array = v18;
      v5 = v20;
      i = v31;
      newLen = v19;
      oldPtr = v18;
      len = settings.len;
      v9 = settings.array;
    }

    v5->wbuf.len = newLen;
    v21 = &oldPtr[newLen - 2];
    *v21 = HIBYTE(ID);
    v21[1] = ID;
    v22 = v5->wbuf.cap;
    v23 = v5->wbuf.len + 4;
    v24 = v5->wbuf.array;
    if ( v22 < v23 )
    {
      v30 = runtime_growslice(v5->wbuf.array, v23, v22, 4, (internal_abi_Type *)&RTYPE_uint8);
      v25 = (uint8 *)v30.array;
      v26 = v30.len;
      v27 = f;
      f->wbuf.cap = v30.cap;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier2();
        *(_DWORD *)oldPtr = v25;
        *((_DWORD *)oldPtr + 1) = v27->wbuf.array;
      }

      v27->wbuf.array = v25;
      v5 = v27;
      i = v31;
      v23 = v26;
      v24 = v25;
      len = settings.len;
      v9 = settings.array;
    }

    v5->wbuf.len = v23;
    v11 = &v24[v23 - 4];
    *v11 = HIBYTE(Val);
    v11[1] = BYTE2(Val);
    v11[2] = BYTE1(Val);
    v11[3] = Val;
  }

  return net_http__ptr_http2Framer_endWrite(v5);
}
