// compress/flate.(*huffmanDecoder).init
bool __gostk compress_flate__ptr_huffmanDecoder_init(compress_flate_huffmanDecoder *h, _slice_int lengths)
{
  int *v2; // r8
  int v3; // r10
  int v4; // r1
  compress_flate_huffmanDecoder *v5; // r1
  uint32 *p_linkMask; // r2
  signed __int32 len; // r4
  signed __int32 v8; // r1
  int v9; // r5
  signed int v10; // r6
  signed __int32 v11; // r7
  signed __int32 v12; // r6
  signed int v13; // r8
  unsigned int v14; // r5
  signed __int32 v15; // r8
  compress_flate_huffmanDecoder *v16; // r2
  signed __int32 *v17; // r3
  signed int v18; // r0
  int v19; // r1
  int v20; // r9
  int v21; // r7
  int v22; // r1
  _slice_uint32 *v23; // r0
  signed __int32 v24; // r1
  int v25; // r4
  int v26; // r5
  uint v27; // r3
  uint32 **v28; // r8
  unsigned int v29; // r0
  compress_flate_huffmanDecoder *v30; // r0
  int v31; // r2
  _slice_uint32 *array; // r3
  _slice_uint32 *v33; // r4
  signed __int32 i; // r0
  int v35; // r5
  int v36; // r8
  int v37; // r8
  int v38; // r12
  int v39; // r8
  uint32 v40; // lr
  _slice_uint32 *v41; // r1
  uint32 *v42; // r9
  int v43; // r1
  int v44; // r8
  uint32 v45; // r0
  signed __int32 v46; // r0
  uint32 *v47; // [sp+10h] [bp-9Ch]
  uint off; // [sp+14h] [bp-98h]
  int numLinks; // [sp+18h] [bp-94h]
  int nextcode[16]; // [sp+1Ch] [bp-90h] BYREF
  uint j; // [sp+5Ch] [bp-50h]
  uint v52; // [sp+60h] [bp-4Ch]
  int count[16]; // [sp+64h] [bp-48h] BYREF
  int cap; // [sp+A4h] [bp-8h]
  int v55; // [sp+A8h] [bp-4h]

  v4 = *(_DWORD *)(v3 + 8);
  v5 = h;
  if ( h->min )
  {
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_wbZero((internal_abi_Type *)&RTYPE_compress_flate_huffmanDecoder, h);
      v5 = h;
    }

    p_linkMask = &v5->linkMask;
    do
    {
      v5->min = 0;
      v5 = (compress_flate_huffmanDecoder *)((char *)v5 + 4);
    }
    while ( (int)v5 <= (int)p_linkMask );

    v5 = h;
  }

  ((void (__fastcall *)(_DWORD, int *, compress_flate_huffmanDecoder *))loc_8EC90)(0, count, v5);
  len = lengths.len;
  v8 = 0;
  v9 = 0;
  v10 = 0;
  while ( lengths.len > v8 )
  {
    v11 = lengths.array[v8];
    if ( v11 )
    {
      if ( v10 && v10 <= v11 )
      {
        v13 = v10;
        v12 = lengths.array[v8];
        v11 = v13;
      }
      else
      {
        v12 = lengths.array[v8];
      }

      if ( v9 >= v12 )
      {
        v15 = v9;
        v14 = v12;
        v12 = v15;
      }
      else
      {
        v14 = v12;
      }

      if ( v14 >= 16 )
      {
        runtime_panicIndex();
      }

      v2 = count;
      ++count[v14];
    }
    else
    {
      v2 = count;
      v11 = v10;
      v12 = v9;
    }

    ++v8;
    v9 = v12;
    v10 = v11;
  }

  if ( !v9 )
  {
    return 1;
  }

  ((void (*)(void))loc_8EC90)();
  v18 = v10;
  v19 = 0;
  while ( v10 <= v9 )
  {
    if ( (unsigned int)v10 >= 16 )
    {
      runtime_panicIndex();
    }

    v2 = nextcode;
    nextcode[v10] = 2 * v19;
    v20 = count[v10++];
    v19 = v20 + 2 * v19;
  }

  v21 = 1 << v9;
  if ( (unsigned int)v9 >= 256 )
  {
    v21 = 0;
  }

  if ( v19 != v21 && (v19 != 1 || v9 != 1) )
  {
    return 0;
  }

  v16->min = v18;
  if ( v9 > 9 )
  {
    v22 = 1 << (v9 - 9);
    if ( (unsigned int)(v9 - 9) >= 256 )
    {
      v22 = 0;
    }

    numLinks = v22;
    v16->linkMask = v22 - 1;
    v55 = nextcode[10];
    j = nextcode[10] >> 1;
    cap = 512 - (nextcode[10] >> 1);
    v23 = (_slice_uint32 *)runtime_makeslice((internal_abi_Type *)&RTYPE__slice_uint32, cap, cap);
    v24 = cap;
    v16 = h;
    h->links.len = cap;
    h->links.cap = v24;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier2();
      *v2 = (int)v23;
      v2[1] = (int)v16->links.array;
    }

    v16->links.array = v23;
    v25 = numLinks;
    v26 = v55;
    v27 = j;
    while ( v27 < 512 )
    {
      v28 = (uint32 **)(unsigned __int8)v27;
      v29 = (int)(unsigned __int16)((unsigned __int8)asc_31E354[BYTE1(v27)]
                                  | ((unsigned __int8)asc_31E354[(unsigned __int8)v27] << 8)) >> 7;
      if ( v29 >= 512 )
      {
        runtime_panicIndex();
      }

      v52 = v27;
      off = v27 - (v26 >> 1);
      v16->chunks[v29] = (16 * off) | 0xA;
      v47 = (uint32 *)runtime_makeslice((internal_abi_Type *)&RTYPE_uint32, v25, v25);
      v30 = h;
      if ( h->links.len <= off )
      {
        runtime_panicIndexU();
      }

      v31 = off;
      array = h->links.array;
      v33 = &array[off];
      v33->len = numLinks;
      v33->cap = numLinks;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier2();
        *v28 = v47;
        v28[1] = array[v31].array;
      }

      array[v31].array = v47;
      v27 = v52 + 1;
      v26 = v55;
      v16 = v30;
      v25 = numLinks;
    }

    v17 = lengths.array;
    len = lengths.len;
  }

  for ( i = 0; len > i; ++i )
  {
    v35 = v17[i];
    if ( v35 )
    {
      if ( (unsigned int)v35 >= 16 )
      {
        v46 = v17[i];
        runtime_panicIndex();
      }

      v36 = nextcode[v35];
      nextcode[v35] = v36 + 1;
      v37 = (unsigned __int16)((unsigned __int8)asc_31E354[BYTE1(v36)]
                             | ((unsigned __int8)asc_31E354[(unsigned __int8)v36] << 8));
      v38 = v35 | (16 * i);
      if ( (unsigned int)(16 - v35) < 256 )
      {
        v39 = v37 >> (16 - v35);
      }
      else
      {
        v39 = v37 >> 31;
      }

      if ( v35 <= 9 )
      {
        while ( v39 < 512 )
        {
          if ( (unsigned int)v39 >= 512 )
          {
            runtime_panicIndex();
          }

          v16->chunks[v39] = v38;
          v39 += 1 << v35;
        }
      }
      else
      {
        v40 = v16->chunks[v39 & 0x1FF] >> 4;
        if ( v16->links.len <= v40 )
        {
          v45 = v16->chunks[v39 & 0x1FF] >> 4;
          runtime_panicIndexU();
        }

        v41 = &v16->links.array[v40];
        v42 = v41->array;
        v43 = v41->len;
        v44 = v39 >> 9;
        while ( v44 < v43 )
        {
          if ( v44 >= (unsigned int)v43 )
          {
            runtime_panicIndex();
          }

          v42[v44] = v38;
          v44 += 1 << (v35 - 9);
          v16 = h;
        }
      }
    }
  }

  return 1;
}
