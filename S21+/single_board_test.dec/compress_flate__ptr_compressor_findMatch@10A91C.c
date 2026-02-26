// compress/flate.(*compressor).findMatch
retval_10A91C __gostk compress_flate__ptr_compressor_findMatch(
        compress_flate_compressor_1 *d,
        int pos,
        int prevHead,
        int prevLength,
        int lookahead)
{
  int v5; // r10
  int v6; // r1
  int v7; // r3
  compress_flate_compressor_1 *v8; // r4
  char level; // t1
  unsigned __int32 cap; // r2
  unsigned int v11; // r1
  signed __int32 v12; // r5
  signed __int32 chain; // r7
  int v14; // r8
  uint8 *array; // r9
  int v16; // r6
  unsigned __int32 v17; // r12
  int v18; // r5
  uint8 *v19; // r0
  int v20; // r0
  char v21; // r7
  int v22; // r12
  bool v23; // zf
  bool v24; // r1
  int v25; // r0
  int v26; // r8
  int v27; // r12
  int v28; // r12
  char v29; // [sp+Fh] [bp-41h]
  int i; // [sp+10h] [bp-40h]
  signed __int32 v31; // [sp+14h] [bp-3Ch]
  unsigned __int32 v32; // [sp+18h] [bp-38h]
  int tries; // [sp+1Ch] [bp-34h]
  int nice; // [sp+20h] [bp-30h]
  int v36; // [sp+48h] [bp-8h]
  uint8 *v37; // [sp+4Ch] [bp-4h]
  retval_10A91C result; // [sp+68h] [bp+18h]

  v6 = *(_DWORD *)(v5 + 8);
  v7 = lookahead;
  if ( lookahead >= 258 )
  {
    v7 = 258;
  }

  v8 = d;
  level = d->compressionLevel.level;
  cap = d->window.cap;
  v11 = v7 + pos;
  if ( cap < v7 + pos )
  {
    runtime_panicSliceAcap();
  }

  v12 = d->compressionLevel.nice;
  if ( v7 <= v12 )
  {
    v12 = v7;
  }

  chain = d->compressionLevel.chain;
  v14 = prevLength;
  if ( prevLength >= d->compressionLevel.good )
  {
    chain >>= 2;
  }

  if ( prevLength + pos >= v11 )
  {
    runtime_panicIndex();
  }

  array = d->window.array;
  v16 = array[prevLength + pos];
  if ( pos > v11 )
  {
    runtime_panicSliceB();
  }

  v31 = d->window.cap;
  nice = v12;
  v17 = cap - pos;
  v32 = cap - pos;
  v37 = &array[pos & ((int)(pos - cap) >> 31)];
  v18 = pos - 32768;
  v36 = 0;
  v29 = 0;
  while ( 1 )
  {
    if ( chain <= 0 )
    {
      v20 = v36;
      v24 = v29;
      goto LABEL_xAD4;
    }

    if ( prevHead + v14 >= v11 )
    {
      runtime_panicIndex();
    }

    tries = chain;
    if ( array[prevHead + v14] != (unsigned __int8)v16 )
    {
      v20 = v36;
      v21 = v29;
      goto LABEL_xA94;
    }

    if ( prevHead > v11 )
    {
      runtime_panicSliceB();
    }

    v19 = &array[prevHead & ((int)(prevHead - cap) >> 31)];
    if ( v7 > cap - prevHead )
    {
      runtime_panicSliceAcap();
    }

    if ( v7 > v17 )
    {
      runtime_panicSliceAcap();
    }

    for ( i = 0; i < v7; ++i )
    {
      if ( v19[i] != v37[i] )
      {
        v25 = v7;
        cap = d->window.cap;
        v8 = d;
        v7 = i;
        goto LABEL_xB44;
      }

      v8 = d;
      cap = d->window.cap;
    }

    v25 = v7;

LABEL_xB44:
    if ( v14 >= v7 )
    {
      v27 = v16;
      v7 = v14;
      v26 = v36;
      goto LABEL_xBD8;
    }

    if ( v7 > 4 || pos - prevHead <= 4096 )
    {
      break;
    }

    v27 = v16;
    v7 = v14;
    v26 = v36;

LABEL_xBD8:
    v16 = v27;
    v21 = v29;
    v28 = v7;
    v7 = v25;
    v20 = v26;
    v14 = v28;

LABEL_xA94:
    if ( prevHead == v18 )
    {
      v24 = v21;
      goto LABEL_xAD4;
    }

    v22 = v8->hashPrev[prevHead & 0x7FFF] - v8->hashOffset;
    if ( v18 > v22 || (v23 = v8->hashPrev[prevHead & 0x7FFF] == v8->hashOffset, v22 < 0) )
    {
      v24 = v21;
      goto LABEL_xAD4;
    }

    prevHead = v8->hashPrev[prevHead & 0x7FFF] - v8->hashOffset;
    v36 = v20;
    v29 = v21;
    v17 = v32;
    chain = tries - 1;
  }

  v26 = pos - prevHead;
  if ( nice > v7 )
  {
    if ( v7 + pos >= v11 )
    {
      runtime_panicIndex();
    }

    v27 = array[v7 + pos];
    v29 = 1;
    goto LABEL_xBD8;
  }

  v20 = pos - prevHead;
  v24 = 1;
  v14 = v7;

LABEL_xAD4:
  result.length = v14;
  result.offset = v20;
  result.ok = v24;
  return result;
}
