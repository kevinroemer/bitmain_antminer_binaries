// vendor/golang.org/x/text/unicode/norm.Form.Bytes
_slice_uint8 __gostk vendor_golang_org_x_text_unicode_norm_Form_Bytes(int f, _slice_uint8 b)
{
  int v2; // r10
  int v3; // r1
  int v4; // r0
  vendor_golang_org_x_text_unicode_norm_formInfo_1 *v5; // [sp+4h] [bp-224h]
  vendor_golang_org_x_text_unicode_norm_input len; // [sp+8h] [bp-220h]
  uint8 *v7; // [sp+10h] [bp-218h]
  retval_2529E4 v8; // [sp+28h] [bp-200h]
  vendor_golang_org_x_text_unicode_norm_input src; // [sp+34h] [bp-1F4h] BYREF
  vendor_golang_org_x_text_unicode_norm_formInfo_1 *ft; // [sp+48h] [bp-1E0h]
  uint8 *v11; // [sp+4Ch] [bp-1DCh]
  _BYTE v12[392]; // [sp+50h] [bp-1D8h] BYREF
  char v13[16]; // [sp+1D8h] [bp-50h] BYREF
  char v14[20]; // [sp+1E8h] [bp-40h] BYREF
  signed __int32 v15; // [sp+1FCh] [bp-2Ch]
  uint8 *v16; // [sp+214h] [bp-14h]
  int n; // [sp+218h] [bp-10h]
  signed __int32 v18; // [sp+21Ch] [bp-Ch]
  char (__gostk **v19)(vendor_golang_org_x_text_unicode_norm_reorderBuffer_1 *); // [sp+220h] [bp-8h]
  vendor_golang_org_x_text_unicode_norm_reorderBuffer_1 *rb; // [sp+224h] [bp-4h]

  v3 = *(_DWORD *)(v2 + 8);
  ((void (__fastcall *)(_DWORD, vendor_golang_org_x_text_unicode_norm_input *))loc_8ECBC)(0, &src);
  src.bytes = b;
  if ( (unsigned int)f >= vendor_golang_org_x_text_unicode_norm_formTable.len )
  {
    runtime_panicIndex();
  }

  ft = vendor_golang_org_x_text_unicode_norm_formTable.array[f];
  v5 = ft;
  ((void (*)(void))loc_8F0AC)();
  v8 = vendor_golang_org_x_text_unicode_norm__ptr_formInfo_quickSpan(v5, len, 0, b.len, 1);
  if ( v8.ok )
  {
    return b;
  }

  v7 = (uint8 *)runtime_makeslice((internal_abi_Type *)&RTYPE_uint8, v8.n, b.len);
  if ( b.cap < (unsigned int)v8.n )
  {
    runtime_panicSliceAcap();
  }

  v11 = v7;
  if ( b.array != v7 )
  {
    runtime_memmove();
  }

  rb = (vendor_golang_org_x_text_unicode_norm_reorderBuffer_1 *)runtime_newobject((internal_abi_Type *)&RTYPE_vendor_golang_org_x_text_unicode_norm_reorderBuffer);
  memset(v12, 0, 208);
  v4 = ((int (__fastcall *)(_DWORD, vendor_golang_org_x_text_unicode_norm_formInfo_1 *, char *))loc_8F0B4)(0, ft, v13);
  ((void (__fastcall *)(int, vendor_golang_org_x_text_unicode_norm_input *, char *))loc_8F0AC)(v4, &src, v14);
  v15 = b.len;
  v16 = v11;
  n = v8.n;
  v18 = b.len;
  v19 = &off_3237D8;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_wbMove((internal_abi_Type *)&RTYPE_vendor_golang_org_x_text_unicode_norm_reorderBuffer, rb, v12);
  }

  qmemcpy(rb, v12, 336u);
  return vendor_golang_org_x_text_unicode_norm_doAppendInner(rb, v8.n);
}
