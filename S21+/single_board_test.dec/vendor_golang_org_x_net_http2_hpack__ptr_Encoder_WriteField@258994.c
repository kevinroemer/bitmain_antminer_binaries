// vendor/golang.org/x/net/http2/hpack.(*Encoder).WriteField
error_0 __gostk vendor_golang_org_x_net_http2_hpack__ptr_Encoder_WriteField(
        vendor_golang_org_x_net_http2_hpack_Encoder_0 *e,
        vendor_golang_org_x_net_http2_hpack_HeaderField f)
{
  uint8 **v2; // r8
  int v3; // r10
  int v4; // r1
  vendor_golang_org_x_net_http2_hpack_Encoder_0 *v5; // r4
  uint32 minSize; // r3
  unsigned __int32 len; // r0
  unsigned __int32 oldCap; // r5
  uint8 *array; // r6
  unsigned int v10; // r7
  uint8 **v11; // r8
  int v12; // r7
  unsigned int v13; // r3
  unsigned int v14; // r8
  unsigned int v15; // r3
  unsigned int v16; // r4
  vendor_golang_org_x_net_http2_hpack_Encoder_0 *v17; // r2
  unsigned __int32 v18; // r0
  unsigned __int32 v19; // r5
  uint8 *v20; // r6
  uint8 **v21; // r8
  int v22; // r7
  unsigned int v23; // r3
  unsigned int v24; // r4
  unsigned __int64 v25; // kr20_8
  unsigned __int32 v26; // r4
  int v27; // r3
  vendor_golang_org_x_net_http2_hpack_Encoder_0 *v28; // r0
  _BOOL4 v29; // r5
  vendor_golang_org_x_net_http2_hpack_Encoder_0 *v30; // r5
  _DWORD *v31; // r8
  unsigned int v32; // r3
  internal_abi_ITab *tab; // r0
  void *data; // r1
  unsigned int maxSize; // r3
  unsigned int v36; // r0
  unsigned int cap; // r5
  uint8 *v38; // r6
  int v39; // r7
  unsigned int v40; // r3
  unsigned int v41; // r8
  unsigned int v42; // r7
  _BYTE oldPtr[56]; // [sp+4h] [bp-80h]
  _BYTE newLen[28]; // [sp+8h] [bp-7Ch]
  unsigned int v45; // [sp+40h] [bp-44h]
  unsigned int idx_low4; // [sp+44h] [bp-40h]
  unsigned int v47; // [sp+48h] [bp-3Ch]
  unsigned int v48; // [sp+4Ch] [bp-38h]
  unsigned int v49; // [sp+50h] [bp-34h]
  uint32 v50; // [sp+54h] [bp-30h]
  unsigned int v51; // [sp+54h] [bp-30h]
  unsigned __int32 v52; // [sp+64h] [bp-20h]
  unsigned int v53; // [sp+68h] [bp-1Ch]
  unsigned __int32 v54; // [sp+6Ch] [bp-18h]
  int v55; // [sp+74h] [bp-10h]
  int v56; // [sp+7Ch] [bp-8h]
  char v57; // [sp+80h] [bp-4h]
  error_0 result; // [sp+A0h] [bp+1Ch]

  v4 = *(_DWORD *)(v3 + 8);
  v5 = e;
  e->buf.len = 0;
  if ( e->tableSizeUpdate )
  {
    e->tableSizeUpdate = 0;
    minSize = e->minSize;
    if ( e->dynTab.maxSize > minSize )
    {
      v50 = e->minSize;
      len = e->buf.len;
      v54 = len;
      oldCap = e->buf.cap;
      array = e->buf.array;
      if ( minSize >= 31 )
      {
        v12 = len + 1;
        if ( oldCap < len + 1 )
        {
          *(runtime_slice *)&newLen[16] = runtime_growslice(
                                            e->buf.array,
                                            len + 1,
                                            oldCap,
                                            1,
                                            (internal_abi_Type *)&RTYPE_uint8);
          array = *(uint8 **)&newLen[16];
          v12 = *(_DWORD *)&newLen[20];
          oldCap = *(_DWORD *)&newLen[24];
          len = v54;
          minSize = v50;
          v5 = e;
        }

        array[v12 - 1] = 31;
        v14 = ((unsigned __int64)minSize - 31) >> 32;
        v13 = minSize - 31;
        while ( 1 )
        {
          v51 = v13;
          if ( (v14 != 0 || v13 < 128) && v14 == 0 )
          {
            break;
          }

          if ( oldCap < ++v12 )
          {
            *(runtime_slice *)&newLen[16] = runtime_growslice(array, v12, oldCap, 1, (internal_abi_Type *)&RTYPE_uint8);
            array = *(uint8 **)&newLen[16];
            v12 = *(_DWORD *)&newLen[20];
            oldCap = *(_DWORD *)&newLen[24];
            len = v54;
            v13 = v51;
            v5 = e;
          }

          array[v12 - 1] = v13 & 0x7F | 0x80;
          v13 = (v13 >> 7) | (v14 << 25);
          v14 >>= 7;
        }

        v10 = v12 + 1;
        if ( oldCap < v10 )
        {
          *(runtime_slice *)&newLen[16] = runtime_growslice(array, v10, oldCap, 1, (internal_abi_Type *)&RTYPE_uint8);
          array = *(uint8 **)&newLen[16];
          v10 = *(_DWORD *)&newLen[20];
          oldCap = *(_DWORD *)&newLen[24];
          len = v54;
          LOBYTE(v13) = v51;
          v5 = e;
        }

        v11 = (uint8 **)(v10 - 1);
        array[v10 - 1] = v13;
      }
      else
      {
        v10 = len + 1;
        if ( oldCap < len + 1 )
        {
          *(runtime_slice *)&newLen[16] = runtime_growslice(
                                            e->buf.array,
                                            len + 1,
                                            oldCap,
                                            1,
                                            (internal_abi_Type *)&RTYPE_uint8);
          array = *(uint8 **)&newLen[16];
          v10 = *(_DWORD *)&newLen[20];
          oldCap = *(_DWORD *)&newLen[24];
          len = v54;
          LOBYTE(minSize) = v50;
          v5 = e;
        }

        v11 = (uint8 **)(v10 - 1);
        array[v10 - 1] = minSize;
      }

      if ( v10 <= len )
      {
        runtime_panicIndex();
      }

      array[len] |= 32u;
      v5->buf.len = v10;
      v5->buf.cap = oldCap;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier2();
        *v11 = array;
        v11[1] = v5->buf.array;
      }

      v5->buf.array = array;
    }

    v5->minSize = -1;
    maxSize = v5->dynTab.maxSize;
    v45 = maxSize;
    v36 = v5->buf.len;
    v53 = v36;
    cap = v5->buf.cap;
    v38 = v5->buf.array;
    if ( maxSize < 31 )
    {
      v42 = v36 + 1;
      if ( cap < v36 + 1 )
      {
        *(runtime_slice *)&newLen[16] = runtime_growslice(
                                          v5->buf.array,
                                          v36 + 1,
                                          cap,
                                          1,
                                          (internal_abi_Type *)&RTYPE_uint8);
        v38 = *(uint8 **)&newLen[16];
        v42 = *(_DWORD *)&newLen[20];
        cap = *(_DWORD *)&newLen[24];
        v36 = v53;
        LOBYTE(maxSize) = v45;
        v5 = e;
      }

      v2 = (uint8 **)(v42 - 1);
      v38[v42 - 1] = maxSize;
    }
    else
    {
      v39 = v36 + 1;
      if ( cap < v36 + 1 )
      {
        *(runtime_slice *)&newLen[16] = runtime_growslice(
                                          v5->buf.array,
                                          v36 + 1,
                                          cap,
                                          1,
                                          (internal_abi_Type *)&RTYPE_uint8);
        v38 = *(uint8 **)&newLen[16];
        v39 = *(_DWORD *)&newLen[20];
        cap = *(_DWORD *)&newLen[24];
        v36 = v53;
        maxSize = v45;
        v5 = e;
      }

      v38[v39 - 1] = 31;
      v41 = ((unsigned __int64)maxSize - 31) >> 32;
      v40 = maxSize - 31;
      while ( 1 )
      {
        v49 = v40;
        if ( (v41 != 0 || v40 < 128) && v41 == 0 )
        {
          break;
        }

        if ( cap < ++v39 )
        {
          *(runtime_slice *)&newLen[16] = runtime_growslice(v38, v39, cap, 1, (internal_abi_Type *)&RTYPE_uint8);
          v38 = *(uint8 **)&newLen[16];
          v39 = *(_DWORD *)&newLen[20];
          cap = *(_DWORD *)&newLen[24];
          v36 = v53;
          v40 = v49;
          v5 = e;
        }

        v38[v39 - 1] = v40 & 0x7F | 0x80;
        v40 = (v40 >> 7) | (v41 << 25);
        v41 >>= 7;
      }

      v42 = v39 + 1;
      if ( cap < v42 )
      {
        *(runtime_slice *)&newLen[16] = runtime_growslice(v38, v42, cap, 1, (internal_abi_Type *)&RTYPE_uint8);
        v38 = *(uint8 **)&newLen[16];
        v42 = *(_DWORD *)&newLen[20];
        cap = *(_DWORD *)&newLen[24];
        v36 = v53;
        LOBYTE(v40) = v49;
        v5 = e;
      }

      v2 = (uint8 **)(v42 - 1);
      v38[v42 - 1] = v40;
    }

    if ( v42 <= v36 )
    {
      runtime_panicIndex();
    }

    v38[v36] |= 32u;
    v5->buf.len = v42;
    v5->buf.cap = cap;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier2();
      *v2 = v38;
      v2[1] = v5->buf.array;
    }

    v5->buf.array = v38;
  }

  ((void (*)(void))loc_8F0AC)();
  *(retval_259288 *)&oldPtr[24] = vendor_golang_org_x_net_http2_hpack__ptr_Encoder_searchTable(
                                    v5,
                                    *(vendor_golang_org_x_net_http2_hpack_HeaderField *)newLen);
  v15 = *(_DWORD *)&oldPtr[24];
  idx_low4 = *(_DWORD *)&oldPtr[24];
  v16 = *(_DWORD *)&oldPtr[28];
  v47 = *(_DWORD *)&oldPtr[28];
  if ( oldPtr[32] )
  {
    v17 = e;
    v18 = e->buf.len;
    v52 = v18;
    v19 = e->buf.cap;
    v20 = e->buf.array;
    v21 = (uint8 **)(*(_DWORD *)&oldPtr[24] < 127u);
    if ( ((*(_DWORD *)&oldPtr[28] == 0) & (unsigned __int8)v21) != 0 )
    {
      v26 = v18 + 1;
      if ( v19 < v18 + 1 )
      {
        *(runtime_slice *)&oldPtr[20] = runtime_growslice(
                                          e->buf.array,
                                          v18 + 1,
                                          v19,
                                          1,
                                          (internal_abi_Type *)&RTYPE_uint8);
        v20 = *(uint8 **)&oldPtr[20];
        v26 = *(_DWORD *)&oldPtr[24];
        v19 = *(_DWORD *)&oldPtr[28];
        v18 = v52;
        v17 = e;
        LOBYTE(v15) = idx_low4;
      }

      v20[v26 - 1] = v15;
    }
    else
    {
      v22 = v18 + 1;
      if ( v19 < v18 + 1 )
      {
        *(runtime_slice *)&oldPtr[20] = runtime_growslice(
                                          e->buf.array,
                                          v18 + 1,
                                          v19,
                                          1,
                                          (internal_abi_Type *)&RTYPE_uint8);
        v20 = *(uint8 **)&oldPtr[20];
        v22 = *(_DWORD *)&oldPtr[24];
        v19 = *(_DWORD *)&oldPtr[28];
        v18 = v52;
        v17 = e;
        v15 = idx_low4;
        v16 = v47;
      }

      v20[v22 - 1] = 127;
      v25 = __PAIR64__(v16, v15) - 127;
      v24 = (__PAIR64__(v16, v15) - 127) >> 32;
      v23 = v25;
      while ( 1 )
      {
        v48 = v23;
        v21 = (uint8 **)(v23 >= 128 && v24 == 0 || v24 != 0);
        if ( !v21 )
        {
          break;
        }

        if ( v19 < ++v22 )
        {
          *(runtime_slice *)&oldPtr[20] = runtime_growslice(v20, v22, v19, 1, (internal_abi_Type *)&RTYPE_uint8);
          v20 = *(uint8 **)&oldPtr[20];
          v22 = *(_DWORD *)&oldPtr[24];
          v19 = *(_DWORD *)&oldPtr[28];
          v18 = v52;
          v17 = e;
          v23 = v48;
        }

        v20[v22 - 1] = v23 & 0x7F | 0x80;
        v23 = (v23 >> 7) | (v24 << 25);
        v24 >>= 7;
      }

      v26 = v22 + 1;
      if ( v19 < v22 + 1 )
      {
        *(runtime_slice *)&oldPtr[20] = runtime_growslice(v20, v22 + 1, v19, 1, (internal_abi_Type *)&RTYPE_uint8);
        v20 = *(uint8 **)&oldPtr[20];
        v26 = *(_DWORD *)&oldPtr[24];
        v19 = *(_DWORD *)&oldPtr[28];
        v18 = v52;
        v17 = e;
        LOBYTE(v23) = v48;
      }

      v20[v26 - 1] = v23;
    }

    if ( v26 <= v18 )
    {
      runtime_panicIndex();
    }

    v20[v18] |= 128u;
    v17->buf.len = v26;
    v17->buf.cap = v19;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier2();
      *v21 = v20;
      v21[1] = v17->buf.array;
    }

    v17->buf.array = v20;
    v30 = v17;
  }
  else
  {
    ((void (*)(void))loc_8F0AC)();
    if ( v57 )
    {
      v28 = e;
      v29 = 0;
    }
    else
    {
      ((void (*)(void))loc_8F0AC)();
      v28 = e;
      v29 = e->dynTab.maxSize >= v55 + v56 + 32;
    }

    if ( v29 )
    {
      *(_DWORD *)oldPtr = v28;
      ((void (*)(void))loc_8F0AC)();
      vendor_golang_org_x_net_http2_hpack__ptr_dynamicTable_add(
        *(vendor_golang_org_x_net_http2_hpack_dynamicTable_1 **)oldPtr,
        *(vendor_golang_org_x_net_http2_hpack_HeaderField *)&oldPtr[4]);
      v28 = e;
      v27 = *(_DWORD *)&oldPtr[24];
      v16 = *(_DWORD *)&oldPtr[28];
    }

    if ( v16 == 0 && v27 == 0 )
    {
      *(_DWORD *)oldPtr = v28->buf.array;
      *(_DWORD *)&oldPtr[4] = v28->buf.len;
      *(_DWORD *)&oldPtr[8] = v28->buf.cap;
      ((void (*)(void))loc_8F0AC)();
      *(_slice_uint8 *)&oldPtr[36] = vendor_golang_org_x_net_http2_hpack_appendNewName(
                                       *(_slice_uint8 *)oldPtr,
                                       *(vendor_golang_org_x_net_http2_hpack_HeaderField *)&oldPtr[12],
                                       v29);
      v30 = e;
      e->buf.len = *(_DWORD *)&oldPtr[40];
      e->buf.cap = *(_DWORD *)&oldPtr[44];
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier2();
        *v2 = *(uint8 **)&oldPtr[36];
        v2[1] = e->buf.array;
      }

      e->buf.array = *(uint8 **)&oldPtr[36];
    }
    else
    {
      v31 = (_DWORD *)v28->buf.cap;
      *(_DWORD *)oldPtr = v28->buf.array;
      *(_DWORD *)&oldPtr[4] = v28->buf.len;
      *(_DWORD *)&oldPtr[8] = v31;
      ((void (*)(void))loc_8F0AC)();
      *(_slice_uint8 *)&oldPtr[44] = vendor_golang_org_x_net_http2_hpack_appendIndexedName(
                                       *(_slice_uint8 *)oldPtr,
                                       *(vendor_golang_org_x_net_http2_hpack_HeaderField *)&oldPtr[12],
                                       __PAIR64__(v16, v32),
                                       v29);
      v30 = e;
      e->buf.len = *(_DWORD *)&oldPtr[48];
      e->buf.cap = *(_DWORD *)&oldPtr[52];
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier2();
        *v31 = *(_DWORD *)&oldPtr[44];
        v31[1] = e->buf.array;
      }

      e->buf.array = *(uint8 **)&oldPtr[44];
    }
  }

  *(_DWORD *)&oldPtr[16] = ((int (__gostk *)(void *, uint8 *, signed __int32, signed __int32))v30->w.tab->Fun[0])(
                             v30->w.data,
                             v30->buf.array,
                             v30->buf.len,
                             v30->buf.cap);
  tab = *(internal_abi_ITab **)&oldPtr[20];
  data = *(void **)&oldPtr[24];
  if ( !*(_DWORD *)&oldPtr[20] && e->buf.len != *(_DWORD *)&oldPtr[16] )
  {
    tab = io_ErrShortWrite.tab;
    data = io_ErrShortWrite.data;
  }

  result.tab = tab;
  result.data = data;
  return result;
}
