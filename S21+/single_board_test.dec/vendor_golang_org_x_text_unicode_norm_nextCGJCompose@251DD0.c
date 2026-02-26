// vendor/golang.org/x/text/unicode/norm.nextCGJCompose
_slice_uint8 __gostk vendor_golang_org_x_text_unicode_norm_nextCGJCompose(
        vendor_golang_org_x_text_unicode_norm_Iter_0 *i)
{
  _DWORD *v1; // r8
  int v2; // r10
  int v3; // r1
  vendor_golang_org_x_text_unicode_norm_Properties *v4; // r2
  __int16 *v5; // r1
  __int16 v6; // t1
  vendor_golang_org_x_text_unicode_norm_Iter_0 *v7; // r0
  vendor_golang_org_x_text_unicode_norm_iterFunc next; // r3
  int v9; // r3
  vendor_golang_org_x_text_unicode_norm_Properties *p_info; // r1
  _WORD *v11; // r2
  __int16 v12; // t1
  _WORD *v13; // r2
  __int16 *v14; // r1
  __int16 v15; // t1
  int v16; // r3
  int p; // r4
  _WORD *v18; // r2
  vendor_golang_org_x_text_unicode_norm_Properties *v19; // r1
  __int16 v20; // t1
  vendor_golang_org_x_text_unicode_norm_Properties *v21; // r2
  __int16 *v22; // r1
  __int16 v23; // t1
  vendor_golang_org_x_text_unicode_norm_input v24; // [sp+8h] [bp-50h]
  vendor_golang_org_x_text_unicode_norm_input v25; // [sp+8h] [bp-50h]
  vendor_golang_org_x_text_unicode_norm_Properties v26; // [sp+20h] [bp-38h] BYREF
  _BYTE v27[8]; // [sp+28h] [bp-30h] BYREF
  _BYTE v28[6]; // [sp+30h] [bp-28h] BYREF
  __int16 v29; // [sp+36h] [bp-22h] BYREF
  _BYTE v30[6]; // [sp+38h] [bp-20h] BYREF
  __int16 v31; // [sp+3Eh] [bp-1Ah] BYREF
  vendor_golang_org_x_text_unicode_norm_Properties *v32; // [sp+54h] [bp-4h]

  v3 = *(_DWORD *)(v2 + 8);
  i->rb.ss = 0;
  ((void (*)(void))loc_8F0AC)();
  v4 = &v26;
  v5 = (__int16 *)&unk_3759D8;
  do
  {
    v6 = *v5++;
    *(_WORD *)&v4->pos = v6;
    v4 = (vendor_golang_org_x_text_unicode_norm_Properties *)((char *)v4 + 2);
  }
  while ( (int)v5 <= (int)&word_3759DE );

  vendor_golang_org_x_text_unicode_norm__ptr_reorderBuffer_insertSingle(&i->rb, v24, 0, v26);
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    next = i->next;
    runtime_gcWriteBarrier1();
    *v1 = v9;
  }
  else
  {
    v7 = i;
  }

  v7->next = (vendor_golang_org_x_text_unicode_norm_iterFunc)&off_3237F0;
  p_info = &v7->info;
  v32 = &v7->info;
  v11 = v28;
  do
  {
    v12 = *(_WORD *)&p_info->pos;
    p_info = (vendor_golang_org_x_text_unicode_norm_Properties *)((char *)p_info + 2);
    *v11++ = v12;
  }
  while ( (int)p_info <= (int)&v7->info.index );

  v13 = v27;
  v14 = (__int16 *)v28;
  do
  {
    v15 = *v14++;
    *v13++ = v15;
  }
  while ( (int)v14 <= (int)&v29 );

  v7->rb.ss = v27[5] & 3;
  ((void (*)(void))loc_8F0AC)();
  p = i->p;
  v18 = v30;
  v19 = v32;
  do
  {
    v20 = *(_WORD *)&v19->pos;
    v19 = (vendor_golang_org_x_text_unicode_norm_Properties *)((char *)v19 + 2);
    *v18++ = v20;
  }
  while ( (int)v19 <= v16 );

  ((void (*)(void))loc_8F0AC)();
  v21 = &v26;
  v22 = (__int16 *)v30;
  do
  {
    v23 = *v22++;
    *(_WORD *)&v21->pos = v23;
    v21 = (vendor_golang_org_x_text_unicode_norm_Properties *)((char *)v21 + 2);
  }
  while ( (int)v22 <= (int)&v31 );

  vendor_golang_org_x_text_unicode_norm__ptr_reorderBuffer_insertUnsafe(&i->rb, v25, p, v26);
  return vendor_golang_org_x_text_unicode_norm_doNormComposed(i);
}
