// vendor/golang.org/x/text/unicode/norm.nextCGJDecompose
_slice_uint8 __gostk vendor_golang_org_x_text_unicode_norm_nextCGJDecompose(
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
  vendor_golang_org_x_text_unicode_norm_input v16; // [sp+8h] [bp-30h]
  vendor_golang_org_x_text_unicode_norm_Properties v17; // [sp+20h] [bp-18h] BYREF
  _BYTE v18[8]; // [sp+28h] [bp-10h] BYREF
  _BYTE v19[6]; // [sp+30h] [bp-8h] BYREF
  __int16 v20; // [sp+36h] [bp-2h] BYREF

  v3 = *(_DWORD *)(v2 + 8);
  i->rb.ss = 0;
  ((void (*)(void))loc_8F0AC)();
  v4 = &v17;
  v5 = (__int16 *)&unk_3759D8;
  do
  {
    v6 = *v5++;
    *(_WORD *)&v4->pos = v6;
    v4 = (vendor_golang_org_x_text_unicode_norm_Properties *)((char *)v4 + 2);
  }
  while ( (int)v5 <= (int)&word_3759DE );

  vendor_golang_org_x_text_unicode_norm__ptr_reorderBuffer_insertSingle(&i->rb, v16, 0, v17);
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

  v7->next = (vendor_golang_org_x_text_unicode_norm_iterFunc)&off_3237F4;
  p_info = &v7->info;
  v11 = v19;
  do
  {
    v12 = *(_WORD *)&p_info->pos;
    p_info = (vendor_golang_org_x_text_unicode_norm_Properties *)((char *)p_info + 2);
    *v11++ = v12;
  }
  while ( (int)p_info <= (int)&v7->info.index );

  v13 = v18;
  v14 = (__int16 *)v19;
  do
  {
    v15 = *v14++;
    *v13++ = v15;
  }
  while ( (int)v14 <= (int)&v20 );

  v7->rb.ss = v18[5] & 3;
  return vendor_golang_org_x_text_unicode_norm_doNormDecomposed(v7);
}
