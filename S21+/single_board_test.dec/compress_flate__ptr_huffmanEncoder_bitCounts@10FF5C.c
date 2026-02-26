// compress/flate.(*huffmanEncoder).bitCounts
_slice_int32 __gostk compress_flate__ptr_huffmanEncoder_bitCounts(
        compress_flate_huffmanEncoder *h,
        _slice_compress_flate_literalNode list,
        int32 maxBits)
{
  int v3; // r10
  int v4; // r1
  compress_flate_literalNode *array; // r2
  compress_flate_literalNode *v6; // r4
  unsigned __int32 v7; // r4
  unsigned __int32 v8; // r3
  signed __int32 len; // r6
  int *v10; // r1
  unsigned int v11; // r1
  int32 freq; // r7
  int32 v13; // r8
  int v14; // r9
  int32 v15; // r6
  unsigned int v16; // r12
  _DWORD *v17; // r9
  int32 v18; // r0
  int v19; // r7
  compress_flate_levelInfo *v20; // r9
  int32 nextPairFreq; // r12
  int32 nextCharFreq; // lr
  int32 lastFreq; // r1
  _BYTE *v24; // r6
  int v25; // r12
  unsigned __int32 v26; // r12
  unsigned int v27; // r6
  int32 needed; // r6
  int v29; // r6
  unsigned int v30; // r6
  _BYTE *v31; // r2
  int array_low; // r11
  unsigned __int32 v33; // r1
  unsigned int v34; // r4
  int v35; // r0
  interface__0 e; // [sp+4h] [bp-56Ch]
  interface__0 ea; // [sp+4h] [bp-56Ch]
  int32 prevFreq; // [sp+10h] [bp-560h]
  _DWORD v39[80]; // [sp+14h] [bp-55Ch] BYREF
  int32 maxBits_0; // [sp+154h] [bp-41Ch]
  unsigned int v41; // [sp+158h] [bp-418h]
  _BYTE v42[1020]; // [sp+15Ch] [bp-414h] BYREF
  int v43; // [sp+558h] [bp-18h] BYREF
  int32 level; // [sp+55Ch] [bp-14h]
  int v45; // [sp+560h] [bp-10h]
  unsigned __int32 v46; // [sp+564h] [bp-Ch]
  compress_flate_levelInfo *l; // [sp+568h] [bp-8h]
  _DWORD *v48; // [sp+56Ch] [bp-4h]
  _slice_int32 result; // [sp+588h] [bp+18h]

  v4 = *(_DWORD *)(v3 + 8);
  if ( maxBits >= 16 )
  {
    ea._type = (internal_abi_Type *)&RTYPE_string;
    ea.data = &sFlateMaxbitsTo;
    runtime_gopanic(ea);
  }

  if ( list.cap < (unsigned int)(list.len + 1) )
  {
    runtime_panicSliceAcap();
  }

  if ( list.len >= (unsigned int)(list.len + 1) )
  {
    runtime_panicIndex();
  }

  array = list.array;
  v6 = &list.array[list.len];
  v6->literal = -1;
  v6->freq = 2147483647;
  v7 = list.len - 1;
  if ( maxBits <= list.len - 1 )
  {
    v7 = maxBits;
  }

  v8 = list.len + 1;
  len = list.len;
  memset(v39, 0, 60);
  v10 = (int *)v42;
  do
  {
    *v10++ = 0;
  }
  while ( (int)v10 <= (int)&v43 );

  v11 = 1;
  while ( (int)v7 >= (int)v11 )
  {
    if ( v8 <= 1 )
    {
      runtime_panicIndex();
    }

    if ( v8 <= 2 )
    {
      runtime_panicIndex();
    }

    freq = array[1].freq;
    v13 = array->freq + freq;
    if ( v11 >= 16 )
    {
      runtime_panicIndex();
    }

    v41 = v11;
    v14 = 5 * v11;
    v48 = &v39[5 * v11];
    v15 = array[2].freq;
    ((void (*)(void))loc_8ECBC)();
    v16 = v41;
    v39[v14] = v41;
    v17 = v48;
    v48[1] = freq;
    v17[2] = v15;
    v17[3] = v13;
    *(_DWORD *)&v42[64 * v16 + 4 * v16] = 2;
    if ( v16 == 1 )
    {
      v17[3] = 2147483647;
    }

    v11 = v16 + 1;
    len = list.len;
  }

  if ( v7 >= 16 )
  {
    runtime_panicIndex();
  }

  v46 = v8;
  maxBits_0 = v7;
  v39[5 * v7 + 4] = 2 * len - 4;
  v18 = v7;
  while ( 1 )
  {
    while ( 1 )
    {
      while ( 1 )
      {
        if ( v7 >= 16 )
        {
          runtime_panicIndex();
        }

        v19 = 5 * v7;
        v20 = (compress_flate_levelInfo *)&v39[5 * v7];
        nextPairFreq = v20->nextPairFreq;
        if ( nextPairFreq != 2147483647 || v20->nextCharFreq != 2147483647 )
        {
          break;
        }

        v20->needed = 0;
        if ( ++v7 >= 16 )
        {
          runtime_panicIndex();
        }

        v39[5 * v7 + 3] = 2147483647;
      }

      nextCharFreq = v20->nextCharFreq;
      lastFreq = v20->lastFreq;
      if ( nextCharFreq >= nextPairFreq )
      {
        v20->lastFreq = nextPairFreq;
        if ( v7 - 1 >= 16 )
        {
          runtime_panicIndex();
        }

        if ( &v42[64 * v7 - 64] != &v42[64 * v7] )
        {
          v45 = 5 * v7;
          l = (compress_flate_levelInfo *)&v39[5 * v7];
          prevFreq = lastFreq;
          level = v7;
          runtime_memmove();
          v18 = maxBits_0;
          lastFreq = prevFreq;
          array = list.array;
          v8 = v46;
          v7 = level;
          v19 = v45;
          v20 = l;
        }

        v27 = v39[v19] - 1;
        if ( v27 >= 16 )
        {
          v35 = v39[v19] - 1;
          runtime_panicIndex();
        }

        v39[5 * v27 + 4] = 2;
      }
      else
      {
        v24 = &v42[64 * v7];
        v25 = *(_DWORD *)&v24[4 * v7];
        v20->lastFreq = nextCharFreq;
        v26 = v25 + 1;
        *(_DWORD *)&v24[4 * v7] = v26;
        if ( v26 >= v8 )
        {
          runtime_panicIndex();
        }

        v20->nextCharFreq = array[v26].freq;
      }

      needed = v20->needed;
      v20->needed = needed - 1;
      if ( needed == 1 )
      {
        break;
      }

      while ( 1 )
      {
        if ( v7 - 1 >= 16 )
        {
          runtime_panicIndex();
        }

        if ( (int)v39[5 * v7 - 1] <= 0 )
        {
          break;
        }

        --v7;
      }
    }

    v29 = v39[v19];
    if ( v18 == v29 )
    {
      break;
    }

    v30 = v29 + 1;
    if ( v30 >= 16 )
    {
      goto LABEL_x102E8;
    }

    v39[5 * v30 + 3] = v20->lastFreq + lastFreq;
    ++v7;
  }

  v31 = &v42[64 * v18];
  if ( list.len != *(_DWORD *)&v31[4 * v18] )
  {
    e._type = (internal_abi_Type *)&RTYPE_string;
    e.data = "171";
    runtime_gopanic(e);

LABEL_x102E8:
    runtime_panicIndex();
  }

  array_low = SLOBYTE(h->codes.array);
  v33 = v18 + 1;
  v34 = 1;
  while ( v18 > 0 )
  {
    if ( v34 >= v33 )
    {
      runtime_panicIndex();
    }

    h->bitCount[v34++] = *(_DWORD *)&v31[4 * v18] - *(_DWORD *)&v31[4 * v18 - 4];
    --v18;
  }

  result.array = h->bitCount;
  result.len = v33;
  result.cap = 17;
  return result;
}
