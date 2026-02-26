// vendor/golang.org/x/text/unicode/norm.Form.String
string __gostk vendor_golang_org_x_text_unicode_norm_Form_String(int f, string s)
{
  int v2; // r10
  int v3; // r1
  int v4; // r0
  vendor_golang_org_x_text_unicode_norm_formInfo_1 *buf; // [sp+4h] [bp-224h]
  vendor_golang_org_x_text_unicode_norm_input len; // [sp+8h] [bp-220h]
  _slice_uint8 cap; // [sp+Ch] [bp-21Ch]
  uint8 *v8; // [sp+10h] [bp-218h]
  retval_2529E4 v9; // [sp+28h] [bp-200h]
  vendor_golang_org_x_text_unicode_norm_input src; // [sp+34h] [bp-1F4h] BYREF
  vendor_golang_org_x_text_unicode_norm_formInfo_1 *ft; // [sp+48h] [bp-1E0h]
  uint8 *v12; // [sp+4Ch] [bp-1DCh]
  _BYTE v13[392]; // [sp+50h] [bp-1D8h] BYREF
  char v14[16]; // [sp+1D8h] [bp-50h] BYREF
  char v15[20]; // [sp+1E8h] [bp-40h] BYREF
  __int32 v16; // [sp+1FCh] [bp-2Ch]
  uint8 *v17; // [sp+214h] [bp-14h]
  int n; // [sp+218h] [bp-10h]
  __int32 v19; // [sp+21Ch] [bp-Ch]
  char (__gostk **v20)(vendor_golang_org_x_text_unicode_norm_reorderBuffer_1 *); // [sp+220h] [bp-8h]
  vendor_golang_org_x_text_unicode_norm_reorderBuffer_1 *rb; // [sp+224h] [bp-4h]

  v3 = *(_DWORD *)(v2 + 8);
  ((void (__fastcall *)(_DWORD, vendor_golang_org_x_text_unicode_norm_input *))loc_8ECBC)(0, &src);
  src.str = s;
  if ( (unsigned int)f >= vendor_golang_org_x_text_unicode_norm_formTable.len )
  {
    runtime_panicIndex();
  }

  ft = vendor_golang_org_x_text_unicode_norm_formTable.array[f];
  buf = ft;
  ((void (*)(void))loc_8F0AC)();
  v9 = vendor_golang_org_x_text_unicode_norm__ptr_formInfo_quickSpan(buf, len, 0, s.len, 1);
  if ( v9.ok )
  {
    return s;
  }

  v8 = (uint8 *)runtime_makeslice((internal_abi_Type *)&RTYPE_uint8, v9.n, s.len);
  if ( s.len < (unsigned int)v9.n )
  {
    runtime_panicSliceAlen();
  }

  v12 = v8;
  if ( s.str != v8 )
  {
    runtime_memmove();
  }

  rb = (vendor_golang_org_x_text_unicode_norm_reorderBuffer_1 *)runtime_newobject((internal_abi_Type *)&RTYPE_vendor_golang_org_x_text_unicode_norm_reorderBuffer);
  memset(v13, 0, 208);
  v4 = ((int (__fastcall *)(_DWORD, vendor_golang_org_x_text_unicode_norm_formInfo_1 *, char *))loc_8F0B4)(0, ft, v14);
  ((void (__fastcall *)(int, vendor_golang_org_x_text_unicode_norm_input *, char *))loc_8F0AC)(v4, &src, v15);
  v16 = s.len;
  v17 = v12;
  n = v9.n;
  v19 = s.len;
  v20 = &off_3237D8;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_wbMove((internal_abi_Type *)&RTYPE_vendor_golang_org_x_text_unicode_norm_reorderBuffer, rb, v13);
  }

  qmemcpy(rb, v13, 336u);
  cap = vendor_golang_org_x_text_unicode_norm_doAppendInner(rb, v9.n);
  return runtime_slicebytetostring(nullptr, cap.array, cap.len);
}
