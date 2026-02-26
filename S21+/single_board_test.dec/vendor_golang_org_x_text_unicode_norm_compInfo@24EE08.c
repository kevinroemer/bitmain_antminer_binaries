// vendor/golang.org/x/text/unicode/norm.compInfo
vendor_golang_org_x_text_unicode_norm_Properties __gostk vendor_golang_org_x_text_unicode_norm_compInfo(
        uint16 v,
        int sz)
{
  int v2; // r10
  int v3; // r1
  vendor_golang_org_x_text_unicode_norm_Properties *p_result; // r1
  __int16 *v5; // r1
  vendor_golang_org_x_text_unicode_norm_Properties *v6; // r2
  __int16 *v7; // r1
  __int16 v8; // t1
  uint8 v9; // r7
  char v10; // r8
  uint16 *v11; // r1
  __int16 v12; // r3
  unsigned __int16 v13; // r4
  unsigned int v14; // r0
  uint8 v15; // r5
  char v16; // r5
  unsigned __int16 v17; // r3
  vendor_golang_org_x_text_unicode_norm_Properties *v18; // r2
  uint16 *v19; // r1
  __int16 v20; // t1
  vendor_golang_org_x_text_unicode_norm_Properties *v21; // r2
  uint16 *v22; // r1
  __int16 v23; // t1
  _BYTE v24[5]; // [sp+Ch] [bp-10h] BYREF
  char v25; // [sp+11h] [bp-Bh]
  uint16 v26; // [sp+12h] [bp-Ah] BYREF
  _BYTE v27[6]; // [sp+14h] [bp-8h] BYREF
  __int16 v28; // [sp+1Ah] [bp-2h] BYREF
  vendor_golang_org_x_text_unicode_norm_Properties result; // [sp+28h] [bp+Ch] BYREF

  v3 = *(_DWORD *)(v2 + 8);
  p_result = &result;
  do
  {
    *(_WORD *)&p_result->pos = 0;
    p_result = (vendor_golang_org_x_text_unicode_norm_Properties *)((char *)p_result + 2);
  }
  while ( (int)p_result <= (int)&result.index );

  if ( !v )
  {
    result.size = sz;
    return result;
  }

  if ( v >= 32768u )
  {
    v5 = (__int16 *)v27;
    do
    {
      *v5++ = 0;
    }
    while ( (int)v5 <= (int)&v28 );

    v27[1] = sz;
    __SET_PAIR__(v27[5], v27[2], v);
    v27[3] = v;
    if ( (_BYTE)v || (v & 0x800) != 0 )
    {
      v27[4] = HIBYTE(v) & 3;
    }

    v6 = &result;
    v7 = (__int16 *)v27;
    do
    {
      v8 = *v7++;
      *(_WORD *)&v6->pos = v8;
      v6 = (vendor_golang_org_x_text_unicode_norm_Properties *)((char *)v6 + 2);
    }
    while ( (int)v7 <= (int)&v28 );

    return result;
  }

  if ( v >= 19426u )
  {
    runtime_panicIndex();
  }

  v9 = vendor_golang_org_x_text_unicode_norm_decomps[v];
  v10 = (unsigned __int8)(v9 & 0xC0) >> 2;
  v11 = (uint16 *)v24;
  do
  {
    *v11++ = 0;
  }
  while ( (int)v11 <= (int)&v26 );

  v24[1] = sz;
  v25 = v10 | 4;
  v26 = v;
  if ( v < 11733u )
  {
    goto LABEL_xEFA8;
  }

  v12 = (v9 & 0x3F) + v;
  v13 = v12 + 1;
  v14 = (unsigned __int16)(v12 + 1);
  if ( v14 >= 19426 )
  {
    runtime_panicIndex();
  }

  v15 = vendor_golang_org_x_text_unicode_norm_decomps[v14];
  v24[3] = v15 >> 2;
  v16 = v15 & 3;
  v25 = v10 | v16 | 4;
  if ( v13 < 19183u )
  {
    goto LABEL_xEFA8;
  }

  v24[4] = v16;
  if ( v13 < 19424u )
  {
    v17 = v12 + 2;
    if ( v17 >= 19426u )
    {
      runtime_panicIndex();
    }

    v24[2] = vendor_golang_org_x_text_unicode_norm_decomps[v17];

LABEL_xEFA8:
    v21 = &result;
    v22 = (uint16 *)v24;
    do
    {
      v23 = *v22++;
      *(_WORD *)&v21->pos = v23;
      v21 = (vendor_golang_org_x_text_unicode_norm_Properties *)((char *)v21 + 2);
    }
    while ( (int)v22 <= (int)&v26 );

    return result;
  }

  v25 = (v10 | v16) & 3;
  v26 = 0;
  v18 = &result;
  v19 = (uint16 *)v24;
  do
  {
    v20 = *v19++;
    *(_WORD *)&v18->pos = v20;
    v18 = (vendor_golang_org_x_text_unicode_norm_Properties *)((char *)v18 + 2);
  }
  while ( (int)v19 <= (int)&v26 );

  return result;
}
