// vendor/golang.org/x/text/unicode/norm.(*reorderBuffer).insertFlush
int __gostk vendor_golang_org_x_text_unicode_norm__ptr_reorderBuffer_insertFlush(
        vendor_golang_org_x_text_unicode_norm_reorderBuffer_1 *rb,
        vendor_golang_org_x_text_unicode_norm_input src,
        int i,
        vendor_golang_org_x_text_unicode_norm_Properties info)
{
  int v4; // r10
  int v5; // r1
  _WORD *v6; // r2
  vendor_golang_org_x_text_unicode_norm_Properties *p_info; // r1
  __int16 v8; // t1
  char *v9; // r2
  vendor_golang_org_x_text_unicode_norm_Properties *v10; // r1
  __int16 v11; // t1
  unsigned int v12; // r1
  unsigned int v13; // r0
  uint8 *v14; // r2
  unsigned __int16 v15; // r5
  unsigned int v16; // r0
  int v17; // r3
  vendor_golang_org_x_text_unicode_norm_Properties *v18; // r2
  vendor_golang_org_x_text_unicode_norm_Properties *v19; // r1
  __int16 v20; // t1
  vendor_golang_org_x_text_unicode_norm_input p; // [sp+8h] [bp-30h]
  _slice_uint8 pa; // [sp+8h] [bp-30h]
  int v23; // [sp+1Ch] [bp-1Ch]
  vendor_golang_org_x_text_unicode_norm_Properties v24; // [sp+20h] [bp-18h] BYREF
  char v25; // [sp+28h] [bp-10h] BYREF
  unsigned __int16 v26; // [sp+2Eh] [bp-Ah]
  _BYTE v27[8]; // [sp+30h] [bp-8h] BYREF

  v5 = *(_DWORD *)(v4 + 8);
  p.str.len = vendor_golang_org_x_text_unicode_norm__ptr_input_hangul(&src, i);
  if ( p.str.len )
  {
    vendor_golang_org_x_text_unicode_norm__ptr_reorderBuffer_decomposeHangul(rb, p.str.len);
    return 0;
  }
  else
  {
    v6 = v27;
    p_info = &info;
    do
    {
      v8 = *(_WORD *)&p_info->pos;
      p_info = (vendor_golang_org_x_text_unicode_norm_Properties *)((char *)p_info + 2);
      *v6++ = v8;
    }
    while ( (int)p_info <= (int)&info.index );

    if ( (v27[5] & 4) != 0 )
    {
      v9 = &v25;
      v10 = &info;
      do
      {
        v11 = *(_WORD *)&v10->pos;
        v10 = (vendor_golang_org_x_text_unicode_norm_Properties *)((char *)v10 + 2);
        *(_WORD *)v9 = v11;
        v9 += 2;
      }
      while ( (int)v10 <= (int)&info.index );

      if ( v26 )
      {
        if ( v26 >= 19426u )
        {
          runtime_panicIndex();
        }

        v15 = (vendor_golang_org_x_text_unicode_norm_decomps[v26] & 0x3F) + v26 + 1;
        if ( v15 > 19426u )
        {
          runtime_panicSliceAlen();
        }

        v16 = (unsigned __int16)(v26 + 1);
        if ( v16 > v15 )
        {
          runtime_panicSliceB();
        }

        v12 = v15 - v16;
        v14 = &vendor_golang_org_x_text_unicode_norm_decomps[v16 & ((int)(v16 - 19426) >> 31)];
        v13 = 19426 - v16;
      }
      else
      {
        v12 = 0;
        v13 = 0;
        v14 = nullptr;
      }

      pa.array = v14;
      *(_QWORD *)&pa.len = __PAIR64__(v13, v12);
      return vendor_golang_org_x_text_unicode_norm__ptr_reorderBuffer_insertDecomposed(rb, pa);
    }
    else
    {
      ((void (*)(void))loc_8F0AC)();
      v23 = i;
      v18 = &v24;
      v19 = &info;
      do
      {
        v20 = *(_WORD *)&v19->pos;
        v19 = (vendor_golang_org_x_text_unicode_norm_Properties *)((char *)v19 + 2);
        *(_WORD *)&v18->pos = v20;
        v18 = (vendor_golang_org_x_text_unicode_norm_Properties *)((char *)v18 + 2);
      }
      while ( (int)v19 <= v17 );

      vendor_golang_org_x_text_unicode_norm__ptr_reorderBuffer_insertSingle(rb, p, v23, v24);
      return 0;
    }
  }
}
