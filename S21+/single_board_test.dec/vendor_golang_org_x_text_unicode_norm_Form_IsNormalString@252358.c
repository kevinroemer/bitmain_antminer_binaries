// vendor/golang.org/x/text/unicode/norm.Form.IsNormalString
bool __gostk vendor_golang_org_x_text_unicode_norm_Form_IsNormalString(int f, string s)
{
  int **v2; // r8
  int v3; // r10
  int v4; // r1
  int v5; // r0
  bool (**v6)(vendor_golang_org_x_text_unicode_norm_reorderBuffer_0 *); // r0
  int *v7; // r1
  uint8 *v8; // r2
  __int32 v9; // r3
  vendor_golang_org_x_text_unicode_norm_reorderBuffer_1 *v10; // r4
  uint8 *array; // r2
  int *v12; // r2
  vendor_golang_org_x_text_unicode_norm_formInfo_1 *typ; // [sp+4h] [bp-224h]
  vendor_golang_org_x_text_unicode_norm_formInfo_1 *typa; // [sp+4h] [bp-224h]
  vendor_golang_org_x_text_unicode_norm_input dst; // [sp+8h] [bp-220h]
  vendor_golang_org_x_text_unicode_norm_input dsta; // [sp+8h] [bp-220h]
  bool (**dstb)(vendor_golang_org_x_text_unicode_norm_reorderBuffer_0 *); // [sp+8h] [bp-220h]
  retval_2529E4 v18; // [sp+28h] [bp-200h]
  int n; // [sp+28h] [bp-200h]
  vendor_golang_org_x_text_unicode_norm_input src; // [sp+34h] [bp-1F4h] BYREF
  vendor_golang_org_x_text_unicode_norm_reorderBuffer_1 *rb; // [sp+48h] [bp-1E0h]
  vendor_golang_org_x_text_unicode_norm_formInfo_1 *ft; // [sp+4Ch] [bp-1DCh]
  _BYTE v23[392]; // [sp+50h] [bp-1D8h] BYREF
  char v24[16]; // [sp+1D8h] [bp-50h] BYREF
  char v25[20]; // [sp+1E8h] [bp-40h] BYREF
  __int32 len; // [sp+1FCh] [bp-2Ch]
  int *str; // [sp+224h] [bp-4h]

  v4 = *(_DWORD *)(v3 + 8);
  ((void (__fastcall *)(_DWORD, vendor_golang_org_x_text_unicode_norm_input *))loc_8ECBC)(0, &src);
  src.str = s;
  if ( (unsigned int)f >= vendor_golang_org_x_text_unicode_norm_formTable.len )
  {
    runtime_panicIndex();
  }

  ft = vendor_golang_org_x_text_unicode_norm_formTable.array[f];
  dst.str.str = (uint8 *)runtime_newobject((internal_abi_Type *)&RTYPE_int);
  str = (int *)dst.str.str;
  typ = ft;
  ((void (*)(void))loc_8F0AC)();
  v18 = vendor_golang_org_x_text_unicode_norm__ptr_formInfo_quickSpan(typ, dst, 0, s.len, 1);
  *str = v18.n;
  if ( v18.ok )
  {
    return 1;
  }

  rb = (vendor_golang_org_x_text_unicode_norm_reorderBuffer_1 *)runtime_newobject((internal_abi_Type *)&RTYPE_vendor_golang_org_x_text_unicode_norm_reorderBuffer);
  memset(v23, 0, 208);
  v5 = ((int (__fastcall *)(_DWORD, vendor_golang_org_x_text_unicode_norm_formInfo_1 *, char *))loc_8F0B4)(0, ft, v24);
  ((void (__fastcall *)(int, vendor_golang_org_x_text_unicode_norm_input *, char *))loc_8F0AC)(v5, &src, v25);
  len = s.len;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_wbMove((internal_abi_Type *)&RTYPE_vendor_golang_org_x_text_unicode_norm_reorderBuffer, rb, v23);
  }

  qmemcpy(rb, v23, 336u);
  dstb = (bool (**)(vendor_golang_org_x_text_unicode_norm_reorderBuffer_0 *))runtime_newobject((internal_abi_Type *)&stru_2DD1F8);
  v6 = dstb;
  *dstb = vendor_golang_org_x_text_unicode_norm_Form_IsNormalString_func1;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    v7 = str;
    *v2 = str;
    v8 = s.str;
    v2[1] = (int *)s.str;
  }
  else
  {
    v7 = str;
    v8 = s.str;
  }

  v6[1] = (bool (*)(vendor_golang_org_x_text_unicode_norm_reorderBuffer_0 *))v7;
  v9 = s.len;
  v6[3] = (bool (*)(vendor_golang_org_x_text_unicode_norm_reorderBuffer_0 *))s.len;
  v6[2] = (bool (*)(vendor_golang_org_x_text_unicode_norm_reorderBuffer_0 *))v8;
  v10 = rb;
  rb->out.len = 0;
  v10->out.cap = 0;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    array = v10->out.array;
    runtime_gcWriteBarrier3();
    *v2 = v12;
    v2[1] = (int *)v6;
    v2[2] = (int *)v10->flushF;
  }

  v10->out.array = nullptr;
  v10->flushF = v6;
  while ( v9 > *v7 )
  {
    dsta.bytes.array = (uint8 *)vendor_golang_org_x_text_unicode_norm_decomposeSegment(v10, *v7, 1);
    *str = (int)dsta.bytes.array;
    if ( (int)dsta.bytes.array < 0 )
    {
      return 0;
    }

    typa = &rb->f;
    ((void (*)(void))loc_8F0AC)();
    n = vendor_golang_org_x_text_unicode_norm__ptr_formInfo_quickSpan(typa, dsta, (int)dsta.bytes.array, s.len, 1).n;
    v7 = str;
    *str = n;
    v9 = s.len;
    v10 = rb;
  }

  return 1;
}
