// vendor/golang.org/x/text/unicode/norm.(*reorderBuffer).insertSingle
void __gostk vendor_golang_org_x_text_unicode_norm__ptr_reorderBuffer_insertSingle(
        vendor_golang_org_x_text_unicode_norm_reorderBuffer_1 *rb,
        vendor_golang_org_x_text_unicode_norm_input src,
        int i,
        vendor_golang_org_x_text_unicode_norm_Properties info)
{
  int v4; // r10
  int v5; // r1
  vendor_golang_org_x_text_unicode_norm_reorderBuffer_1 *v6; // r3
  unsigned int nbyte; // r0
  uint8 *v8; // r4
  unsigned __int32 v9; // r1
  _WORD *v10; // r2
  vendor_golang_org_x_text_unicode_norm_Properties *p_info; // r1
  __int16 v12; // t1
  unsigned int v13; // r4
  int nrune; // r5
  uint8 v15; // r4
  vendor_golang_org_x_text_unicode_norm_Properties *v16; // r2
  __int16 *v17; // r1
  __int16 v18; // t1
  vendor_golang_org_x_text_unicode_norm_Properties *v19; // r2
  uint16 *p_index; // r6
  vendor_golang_org_x_text_unicode_norm_Properties *v21; // r1
  __int16 v22; // t1
  _BYTE v23[2]; // [sp+10h] [bp-8h] BYREF
  unsigned __int8 v24; // [sp+12h] [bp-6h]
  __int16 v25; // [sp+16h] [bp-2h] BYREF

  v5 = *(_DWORD *)(v4 + 8);
  v6 = rb;
  nbyte = rb->nbyte;
  if ( nbyte > 128 )
  {
    runtime_panicSliceB();
  }

  v8 = &rb->byte[nbyte & ((int)(nbyte - 128) >> 31)];
  v9 = i + info.size;
  if ( src.bytes.array )
  {
    if ( src.bytes.cap < v9 )
    {
      runtime_panicSliceAcap();
    }

    if ( i > v9 )
    {
      runtime_panicSliceB();
    }

    if ( &src.bytes.array[i & ((i - src.bytes.cap) >> 31)] != v8 )
    {
LABEL_xE03C:
      runtime_memmove();
      v6 = rb;
    }
  }
  else
  {
    if ( src.str.len < v9 )
    {
      runtime_panicSliceAlen();
    }

    if ( i > v9 )
    {
      runtime_panicSliceB();
    }

    if ( &src.str.str[i & (-info.size >> 31)] != v8 )
    {
      goto LABEL_xE03C;
    }
  }

  v10 = v23;
  p_info = &info;
  do
  {
    v12 = *(_WORD *)&p_info->pos;
    p_info = (vendor_golang_org_x_text_unicode_norm_Properties *)((char *)p_info + 2);
    *v10++ = v12;
  }
  while ( (int)p_info <= (int)&info.index );

  v13 = v24;
  nrune = v6->nrune;
  if ( v24 )
  {
    while ( nrune > 0 )
    {
      if ( (unsigned int)(nrune - 1) >= 32 )
      {
        runtime_panicIndex();
      }

      v21 = &v6->rune[nrune - 1];
      if ( v21->ccc <= v13 )
      {
        break;
      }

      if ( (unsigned int)nrune >= 32 )
      {
        runtime_panicIndex();
      }

      v19 = &v6->rune[nrune];
      p_index = &v21->index;
      do
      {
        v22 = *(_WORD *)&v21->pos;
        v21 = (vendor_golang_org_x_text_unicode_norm_Properties *)((char *)v21 + 2);
        *(_WORD *)&v19->pos = v22;
        v19 = (vendor_golang_org_x_text_unicode_norm_Properties *)((char *)v19 + 2);
      }
      while ( (int)v21 <= (int)p_index );

      --nrune;
    }
  }

  ++v6->nrune;
  v15 = v6->nbyte;
  v6->nbyte = v15 + 4;
  v23[0] = v15;
  if ( (unsigned int)nrune >= 32 )
  {
    runtime_panicIndex();
  }

  v16 = &v6->rune[nrune];
  v17 = (__int16 *)v23;
  do
  {
    v18 = *v17++;
    *(_WORD *)&v16->pos = v18;
    v16 = (vendor_golang_org_x_text_unicode_norm_Properties *)((char *)v16 + 2);
  }
  while ( (int)v17 <= (int)&v25 );
}
