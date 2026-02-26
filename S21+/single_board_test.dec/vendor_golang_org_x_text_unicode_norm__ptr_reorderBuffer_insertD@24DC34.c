// vendor/golang.org/x/text/unicode/norm.(*reorderBuffer).insertDecomposed
int __gostk vendor_golang_org_x_text_unicode_norm__ptr_reorderBuffer_insertDecomposed(
        vendor_golang_org_x_text_unicode_norm_reorderBuffer_1 *rb,
        _slice_uint8 dcomp)
{
  _DWORD *v2; // r8
  int v3; // r10
  int v4; // r1
  vendor_golang_org_x_text_unicode_norm_reorderBuffer_1 *v5; // r3
  uint8 *array; // r0
  uint8 *str; // r0
  int v8; // r0
  signed __int32 len; // r4
  int j; // r1
  vendor_golang_org_x_text_unicode_norm_Properties *v11; // r2
  __int16 *v12; // r1
  __int16 v13; // t1
  int v14; // r3
  char *v15; // r2
  __int16 *v16; // r1
  __int16 v17; // t1
  _WORD *v18; // r2
  __int16 *v19; // r1
  __int16 v20; // t1
  _WORD *v21; // r2
  __int16 *v22; // r1
  __int16 v23; // t1
  _BOOL4 v24; // r3
  vendor_golang_org_x_text_unicode_norm_reorderBuffer_1 *v25; // r3
  unsigned int nbyte; // r4
  int v27; // r8
  int v28; // r9
  unsigned __int32 v29; // r1
  uint8 *v30; // r5
  int v31; // r4
  __int16 *v32; // r1
  _WORD *v33; // r2
  __int16 v34; // t1
  unsigned int v35; // r5
  int v36; // r6
  int nrune; // r8
  uint8 v38; // r5
  vendor_golang_org_x_text_unicode_norm_Properties *v39; // r2
  uint16 *p_index; // r9
  vendor_golang_org_x_text_unicode_norm_Properties *v41; // r1
  __int16 v42; // t1
  int v43; // r0
  char v44; // [sp+1Ch] [bp-48h] BYREF
  __int16 v45; // [sp+22h] [bp-42h] BYREF
  _BYTE v46[8]; // [sp+24h] [bp-40h] BYREF
  _BYTE v47[8]; // [sp+2Ch] [bp-38h] BYREF
  _BYTE v48[2]; // [sp+34h] [bp-30h] BYREF
  unsigned __int8 v49; // [sp+36h] [bp-2Eh]
  __int16 v50; // [sp+3Ah] [bp-2Ah] BYREF
  char v51; // [sp+3Ch] [bp-28h] BYREF
  unsigned __int8 v52; // [sp+3Dh] [bp-27h]
  __int16 v53; // [sp+42h] [bp-22h] BYREF
  int i; // [sp+44h] [bp-20h]
  int v55; // [sp+48h] [bp-1Ch]
  void (*v56)(void); // [sp+4Ch] [bp-18h]

  v4 = *(_DWORD *)(v3 + 8);
  v5 = rb;
  rb->tmpBytes.str.len = 0;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    str = rb->tmpBytes.str.str;
    runtime_gcWriteBarrier3();
    *v2 = v8;
    array = dcomp.array;
    v2[1] = dcomp.array;
    v2[2] = v5->tmpBytes.bytes.array;
  }
  else
  {
    array = dcomp.array;
  }

  v5->tmpBytes.str.str = nullptr;
  len = dcomp.len;
  v5->tmpBytes.bytes.len = dcomp.len;
  v5->tmpBytes.bytes.cap = dcomp.cap;
  v5->tmpBytes.bytes.array = array;
  for ( j = 0; len > j; j = v36 )
  {
    i = j;
    ((void (*)(void))loc_8F0AC)();
    v56 = **(void (***)(void))(v14 + 400);
    ((void (*)(void))loc_8F0AC)();
    v56();
    v15 = &v51;
    v16 = (__int16 *)&v44;
    do
    {
      v17 = *v16++;
      *(_WORD *)v15 = v17;
      v15 += 2;
    }
    while ( (int)v16 <= (int)&v45 );

    v18 = v47;
    v19 = (__int16 *)&v51;
    do
    {
      v20 = *v19++;
      *v18++ = v20;
    }
    while ( (int)v19 <= (int)&v53 );

    if ( v47[2] )
    {
      v24 = 0;
    }
    else
    {
      v21 = v46;
      v22 = (__int16 *)&v51;
      do
      {
        v23 = *v22++;
        *v21++ = v23;
      }
      while ( (int)v22 <= (int)&v53 );

      v24 = (v46[5] & 8) == 0;
    }

    if ( v24 )
    {
      v25 = rb;
      if ( rb->nrune > 0 )
      {
        if ( !vendor_golang_org_x_text_unicode_norm__ptr_reorderBuffer_doFlush(rb) )
        {
          return -1;
        }

        v25 = rb;
      }
    }
    else
    {
      v25 = rb;
    }

    nbyte = v25->nbyte;
    if ( nbyte > 128 )
    {
      v43 = v25->nbyte;
      runtime_panicSliceB();
    }

    v27 = v52;
    v28 = i;
    v29 = i + v52;
    v30 = &v25->byte[nbyte & ((int)(nbyte - 128) >> 31)];
    if ( dcomp.cap < v29 )
    {
      runtime_panicSliceAcap();
    }

    if ( i > v29 )
    {
      runtime_panicSliceB();
    }

    v31 = 128 - nbyte;
    if ( v52 >= v31 )
    {
      v27 = v31;
    }

    if ( &dcomp.array[i & ((i - dcomp.cap) >> 31)] != v30 )
    {
      v55 = v27;
      runtime_memmove();
      v25 = rb;
      v27 = v55;
      v28 = i;
    }

    v32 = (__int16 *)&v51;
    v33 = v48;
    do
    {
      v34 = *v32++;
      *v33++ = v34;
    }
    while ( (int)v32 <= (int)&v53 );

    v35 = v49;
    v36 = v27 + v28;
    nrune = v25->nrune;
    if ( v49 )
    {
      while ( nrune > 0 )
      {
        if ( (unsigned int)(nrune - 1) >= 32 )
        {
          runtime_panicIndex();
        }

        v41 = &v25->rune[nrune - 1];
        if ( v41->ccc <= v35 )
        {
          break;
        }

        if ( (unsigned int)nrune >= 32 )
        {
          runtime_panicIndex();
        }

        v39 = &v25->rune[nrune];
        p_index = &v41->index;
        do
        {
          v42 = *(_WORD *)&v41->pos;
          v41 = (vendor_golang_org_x_text_unicode_norm_Properties *)((char *)v41 + 2);
          *(_WORD *)&v39->pos = v42;
          v39 = (vendor_golang_org_x_text_unicode_norm_Properties *)((char *)v39 + 2);
        }
        while ( (int)v41 <= (int)p_index );

        --nrune;
      }
    }

    ++v25->nrune;
    v38 = v25->nbyte;
    v25->nbyte = v38 + 4;
    v48[0] = v38;
    if ( (unsigned int)nrune >= 32 )
    {
      runtime_panicIndex();
    }

    v11 = &v25->rune[nrune];
    v12 = (__int16 *)v48;
    do
    {
      v13 = *v12++;
      *(_WORD *)&v11->pos = v13;
      v11 = (vendor_golang_org_x_text_unicode_norm_Properties *)((char *)v11 + 2);
    }
    while ( (int)v12 <= (int)&v50 );

    len = dcomp.len;
  }

  return 0;
}
