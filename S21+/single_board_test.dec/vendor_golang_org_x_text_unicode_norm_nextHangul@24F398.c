// vendor/golang.org/x/text/unicode/norm.nextHangul
_slice_uint8 __gostk vendor_golang_org_x_text_unicode_norm_nextHangul(vendor_golang_org_x_text_unicode_norm_Iter_0 *i)
{
  vendor_golang_org_x_text_unicode_norm_iterFunc *v1; // r8
  int v2; // r10
  int v3; // r1
  vendor_golang_org_x_text_unicode_norm_Iter_0 *v4; // r0
  int v5; // r1
  int v6; // r2
  vendor_golang_org_x_text_unicode_norm_iterFunc v7; // r3
  void (**v8)(vendor_golang_org_x_text_unicode_norm_Iter_0 *, _slice_uint8 *); // r3
  vendor_golang_org_x_text_unicode_norm_Properties *p_info; // r1
  _WORD *v10; // r2
  __int16 v11; // t1
  char *v12; // r2
  __int16 *v13; // r1
  __int16 v14; // t1
  int v15; // r5
  unsigned __int8 v16; // r4
  _WORD *v17; // r2
  __int16 *v18; // r1
  __int16 v19; // t1
  void (*v20)(vendor_golang_org_x_text_unicode_norm_input, int, vendor_golang_org_x_text_unicode_norm_Properties *); // r3
  int v21; // r4
  int v22; // r0
  void (__fastcall *v23)(int); // r3
  _WORD *v24; // r2
  __int16 *v25; // r1
  __int16 v26; // t1
  _WORD *len; // r2
  __int16 *v28; // r1
  __int16 v29; // t1
  vendor_golang_org_x_text_unicode_norm_Iter_0 *v30; // r3
  vendor_golang_org_x_text_unicode_norm_iterFunc nextMain; // r7
  int32 v32; // r0
  _slice_uint8 in; // [sp+4h] [bp-68h]
  interface__0 ina; // [sp+4h] [bp-68h]
  signed __int32 v35; // [sp+Ch] [bp-60h]
  int32 r; // [sp+10h] [bp-5Ch]
  unsigned __int32 v37; // [sp+14h] [bp-58h]
  char v38; // [sp+1Ch] [bp-50h] BYREF
  __int16 v39; // [sp+22h] [bp-4Ah] BYREF
  _BYTE v40[8]; // [sp+24h] [bp-48h] BYREF
  char v41; // [sp+2Ch] [bp-40h] BYREF
  unsigned __int8 v42; // [sp+30h] [bp-3Ch]
  _BYTE v43[6]; // [sp+34h] [bp-38h] BYREF
  __int16 v44; // [sp+3Ah] [bp-32h] BYREF
  _BYTE v45[6]; // [sp+3Ch] [bp-30h] BYREF
  __int16 v46; // [sp+42h] [bp-2Ah] BYREF
  int p; // [sp+44h] [bp-28h]
  int next; // [sp+48h] [bp-24h]
  _slice_uint8 buf; // [sp+4Ch] [bp-20h]
  _slice_uint8 result; // [sp+74h] [bp+8h]

  v3 = *(_DWORD *)(v2 + 8);
  v4 = i;
  v5 = i->p;
  v6 = v5 + 3;
  if ( i->rb.nsrc <= v5 + 3 )
  {
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      v7 = i->next;
      runtime_gcWriteBarrier1();
      *v1 = v8;
    }

    v4->next = (vendor_golang_org_x_text_unicode_norm_iterFunc)&off_3237F8;
    v4->p = v4->rb.nsrc;
    goto LABEL_x588;
  }

  p = i->p;
  next = v5 + 3;
  buf.cap = (signed __int32)&i->rb.src;
  v35 = vendor_golang_org_x_text_unicode_norm__ptr_input_hangul(&i->rb.src, v6);
  if ( v35 )
  {
    v4 = i;
    v5 = p;
    v6 = next;

LABEL_x588:
    v4->p = v6;
    buf.array = v4->buf;
    v32 = vendor_golang_org_x_text_unicode_norm__ptr_input_hangul(&v4->rb.src, v5);
    in.array = buf.array;
    *(_QWORD *)&in.len = 549755814016LL;
    v37 = vendor_golang_org_x_text_unicode_norm_decomposeHangul(in, v32);
    if ( v37 > 128 )
    {
      runtime_panicSliceAlen();
    }

    result.array = buf.array;
    result.len = v37;
    result.cap = 128;
    return result;
  }

  p_info = &i->info;
  buf.len = (signed __int32)&i->info;
  v10 = v43;
  do
  {
    v11 = *(_WORD *)&p_info->pos;
    p_info = (vendor_golang_org_x_text_unicode_norm_Properties *)((char *)p_info + 2);
    *v10++ = v11;
  }
  while ( (int)p_info <= (int)&i->info.index );

  if ( i->rb.ss > 30u )
  {
    ina._type = (internal_abi_Type *)&RTYPE_string;
    ina.data = &sStreamsafeWasN;
    runtime_gopanic(ina);
  }

  v12 = &v41;
  v13 = (__int16 *)v43;
  do
  {
    v14 = *v13++;
    *(_WORD *)v12 = v14;
    v12 += 2;
  }
  while ( (int)v13 <= (int)&v44 );

  v15 = v42;
  v16 = i->rb.ss + v42;
  i->rb.ss = v16;
  if ( v16 <= 30u )
  {
    if ( !v15 )
    {
      v17 = v40;
      v18 = (__int16 *)v43;
      do
      {
        v19 = *v18++;
        *v17++ = v19;
      }
      while ( (int)v18 <= (int)&v44 );

      i->rb.ss = v40[5] & 3;
    }
  }
  else
  {
    i->rb.ss = 0;
  }

  ((void (*)(void))loc_8F0AC)();
  v20 = *i->rb.f.info;
  v21 = i->p;
  v22 = ((int (*)(void))loc_8F0AC)();
  v23(v22);
  v24 = v45;
  v25 = (__int16 *)&v38;
  do
  {
    v26 = *v25++;
    *v24++ = v26;
  }
  while ( (int)v25 <= (int)&v39 );

  len = (_WORD *)buf.len;
  v28 = (__int16 *)v45;
  do
  {
    v29 = *v28++;
    *len++ = v29;
  }
  while ( (int)v28 <= (int)&v46 );

  v30 = i;
  nextMain = i->rb.f.nextMain;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    *v1 = nextMain;
    v1[1] = v30->next;
  }

  v30->next = nextMain;
  result.array = (uint8 *)((int (__gostk *)(vendor_golang_org_x_text_unicode_norm_Iter_0 *))*nextMain)(v30);
  result.len = v35;
  result.cap = r;
  return result;
}
