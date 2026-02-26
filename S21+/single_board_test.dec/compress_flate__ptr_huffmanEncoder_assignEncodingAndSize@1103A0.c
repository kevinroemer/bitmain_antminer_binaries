// compress/flate.(*huffmanEncoder).assignEncodingAndSize
void __gostk compress_flate__ptr_huffmanEncoder_assignEncodingAndSize(
        compress_flate_huffmanEncoder *h,
        _slice_int32 bitCount,
        _slice_compress_flate_literalNode list)
{
  int v3; // r10
  int v4; // r1
  signed __int32 len; // r2
  int32 *array; // r3
  unsigned __int32 v7; // r4
  signed __int32 v8; // r0
  int v9; // r1
  int32 v10; // r5
  int v11; // r6
  unsigned __int32 v12; // r5
  compress_flate_literalNode *v13; // r8
  compress_flate_huffmanEncoder *v14; // r12
  char *v15; // r3
  int v16; // r4
  signed __int32 i; // r5
  compress_flate_hcode *v18; // r6
  unsigned __int32 v19; // r6
  int v20; // r0
  signed __int32 v21; // r1
  sort_Interface_0 data; // [sp+4h] [bp-1Ch]
  int n; // [sp+10h] [bp-10h]
  signed __int32 v24; // [sp+14h] [bp-Ch]
  signed __int32 list_len_0; // [sp+18h] [bp-8h]

  v4 = *(_DWORD *)(v3 + 8);
  len = bitCount.len;
  array = bitCount.array;
  v7 = list.len;
  v8 = 0;
  v9 = 0;
  while ( len > v8 )
  {
    v10 = array[v8];
    v11 = 2 * v9;
    if ( v8 )
    {
      if ( v10 )
      {
        v12 = v7 - v10;
        if ( v7 < v12 )
        {
          runtime_panicSliceB();
        }

        n = v8;
        list_len_0 = v12;
        v13 = (compress_flate_literalNode *)((char *)list.array + (((int)(v12 - list.cap) >> 31) & (8 * v12)));
        v14 = h;
        h->lns.len = v7 - v12;
        h->lns.cap = list.cap - v12;
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          runtime_gcWriteBarrier2();
          *(_DWORD *)&v13->literal = v13;
          v14 = h;
          v13->freq = (int32)h->lns.array;
        }

        v14->lns.array = v13;
        data.tab = (internal_abi_ITab *)go_itab__ptr_compress_flate_byLiteral_comma_sort_Interface;
        data.data = &v14->lns;
        sort_Sort(data);
        v24 = v7 - v12;
        v15 = (char *)list.array + (((int)(v12 - list.cap) >> 31) & (8 * v12));
        v16 = (unsigned __int16)v11;
        for ( i = 0; i < v24; ++i )
        {
          v19 = *(unsigned __int16 *)&v15[8 * i];
          if ( v19 >= h->codes.len )
          {
            v20 = *(unsigned __int16 *)&v15[8 * i];
            v21 = h->codes.len;
            runtime_panicIndex();
          }

          v18 = &h->codes.array[v19];
          v18->code = (unsigned __int8)asc_31E354[(unsigned __int16)(v16 << (16 - n)) >> 8]
                    | ((unsigned __int8)asc_31E354[(unsigned __int8)(v16 << (16 - n))] << 8);
          v18->len = n;
          ++v16;
        }

        v8 = n;
        len = bitCount.len;
        array = bitCount.array;
        v11 = v16;
        v7 = list_len_0;
      }
    }

    ++v8;
    v9 = v11;
  }
}
