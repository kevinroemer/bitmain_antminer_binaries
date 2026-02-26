// vendor/golang.org/x/text/unicode/norm.doNormComposed
_slice_uint8 __gostk vendor_golang_org_x_text_unicode_norm_doNormComposed(
        vendor_golang_org_x_text_unicode_norm_Iter_0 *i)
{
  _DWORD *v1; // r8
  int v2; // r10
  int v3; // r1
  int v4; // r3
  _WORD *v5; // r2
  vendor_golang_org_x_text_unicode_norm_Properties *v6; // r1
  uint16 *v7; // r4
  __int16 v8; // t1
  vendor_golang_org_x_text_unicode_norm_Properties *v9; // r2
  __int16 *v10; // r1
  __int16 v11; // t1
  vendor_golang_org_x_text_unicode_norm_Iter_0 *v12; // r0
  int v13; // r3
  void (*v14)(vendor_golang_org_x_text_unicode_norm_input, int, vendor_golang_org_x_text_unicode_norm_Properties *); // r4
  int p; // r5
  int v16; // r0
  _WORD *v17; // r2
  int *v18; // r1
  __int16 v19; // t1
  vendor_golang_org_x_text_unicode_norm_Properties *v20; // r2
  __int16 *v21; // r1
  __int16 v22; // t1
  _WORD *v23; // r2
  __int16 *v24; // r1
  __int16 v25; // t1
  vendor_golang_org_x_text_unicode_norm_Iter_0 *v26; // r3
  char *v27; // r2
  __int16 *v28; // r1
  __int16 v29; // t1
  int v30; // r4
  unsigned __int8 v31; // r0
  int v32; // r1
  _WORD *v33; // r2
  __int16 *v34; // r1
  __int16 v35; // t1
  vendor_golang_org_x_text_unicode_norm_iterFunc next; // r0
  int v37; // r0
  vendor_golang_org_x_text_unicode_norm_iterFunc v38; // r1
  int v39; // r1
  vendor_golang_org_x_text_unicode_norm_Iter_0 *v40; // r0
  uint8 *buf; // r1
  unsigned int v42; // r2
  unsigned __int32 array; // r3
  vendor_golang_org_x_text_unicode_norm_Properties *v44; // r4
  signed __int32 v45; // r6
  _WORD *v46; // r2
  uint8 *v47; // r7
  vendor_golang_org_x_text_unicode_norm_Properties *v48; // r1
  __int16 v49; // t1
  unsigned int v50; // r1
  signed __int32 len; // r12
  vendor_golang_org_x_text_unicode_norm_reorderBuffer_1 *rb; // [sp+4h] [bp-84h]
  interface__0 rba; // [sp+4h] [bp-84h]
  vendor_golang_org_x_text_unicode_norm_input v54; // [sp+8h] [bp-80h]
  int cap; // [sp+1Ch] [bp-6Ch] BYREF
  vendor_golang_org_x_text_unicode_norm_Properties v56; // [sp+20h] [bp-68h] BYREF
  _BYTE v57[8]; // [sp+28h] [bp-60h] BYREF
  _BYTE v58[8]; // [sp+30h] [bp-58h] BYREF
  char v59; // [sp+38h] [bp-50h] BYREF
  unsigned __int8 v60; // [sp+3Ch] [bp-4Ch]
  _BYTE v61[6]; // [sp+40h] [bp-48h] BYREF
  __int16 v62; // [sp+46h] [bp-42h] BYREF
  _BYTE v63[6]; // [sp+48h] [bp-40h] BYREF
  __int16 v64; // [sp+4Eh] [bp-3Ah] BYREF
  _BYTE v65[6]; // [sp+50h] [bp-38h] BYREF
  __int16 v66; // [sp+56h] [bp-32h] BYREF
  _slice_uint8 seg; // [sp+58h] [bp-30h]
  uint8 *v68; // [sp+64h] [bp-24h]
  uint16 *p_index; // [sp+68h] [bp-20h]
  vendor_golang_org_x_text_unicode_norm_input *p_src; // [sp+6Ch] [bp-1Ch]
  vendor_golang_org_x_text_unicode_norm_Properties *p_info; // [sp+70h] [bp-18h]
  _slice_uint8 result; // [sp+90h] [bp+8h]

  v3 = *(_DWORD *)(v2 + 8);
  while ( 1 )
  {
    v12 = i;
    v13 = i->info.size + i->p;
    i->p = v13;
    if ( i->rb.nsrc <= v13 )
    {
      break;
    }

    p_info = &i->info;
    p_src = &i->rb.src;
    ((void (*)(void))loc_8F0AC)();
    v14 = *i->rb.f.info;
    p = i->p;
    v16 = ((int (*)(void))loc_8F0AC)();
    v54.bytes.cap = p;
    ((void (__fastcall *)(int))v14)(v16);
    v17 = v65;
    v18 = &cap;
    do
    {
      v19 = *(_WORD *)v18;
      v18 = (int *)((char *)v18 + 2);
      *v17++ = v19;
    }
    while ( (int)v18 <= (int)&v56.ccc );

    v20 = p_info;
    v21 = (__int16 *)v65;
    do
    {
      v22 = *v21++;
      *(_WORD *)&v20->pos = v22;
      v20 = (vendor_golang_org_x_text_unicode_norm_Properties *)((char *)v20 + 2);
    }
    while ( (int)v21 <= (int)&v66 );

    v23 = v61;
    v24 = (__int16 *)v65;
    do
    {
      v25 = *v24++;
      *v23++ = v25;
    }
    while ( (int)v24 <= (int)&v66 );

    v26 = i;
    if ( i->rb.ss > 30u )
    {
      rba._type = (internal_abi_Type *)&RTYPE_string;
      rba.data = &sStreamsafeWasN;
      runtime_gopanic(rba);
    }

    v27 = &v59;
    v28 = (__int16 *)v65;
    do
    {
      v29 = *v28++;
      *(_WORD *)v27 = v29;
      v27 += 2;
    }
    while ( (int)v28 <= (int)&v66 );

    v30 = v60;
    v31 = i->rb.ss + v60;
    i->rb.ss = v31;
    if ( v31 <= 30u )
    {
      if ( v30 )
      {
        v32 = 0;
      }
      else
      {
        v33 = v58;
        v34 = (__int16 *)v61;
        do
        {
          v35 = *v34++;
          *v33++ = v35;
        }
        while ( (int)v34 <= (int)&v62 );

        i->rb.ss = v58[5] & 3;
        v32 = 1;
      }
    }
    else
    {
      i->rb.ss = 0;
      v32 = 2;
    }

    if ( v32 == 1 )
    {
      goto LABEL_xC34;
    }

    if ( v32 == 2 )
    {
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        next = i->next;
        runtime_gcWriteBarrier1();
        *v1 = v37;
      }

      v26->next = (vendor_golang_org_x_text_unicode_norm_iterFunc)off_3237E8;
      goto LABEL_xC34;
    }

    p_index = &i->info.index;
    ((void (*)(void))loc_8F0AC)();
    seg.cap = *(_DWORD *)(v4 + 612);
    v5 = v63;
    v6 = p_info;
    v7 = p_index;
    do
    {
      v8 = *(_WORD *)&v6->pos;
      v6 = (vendor_golang_org_x_text_unicode_norm_Properties *)((char *)v6 + 2);
      *v5++ = v8;
    }
    while ( (int)v6 <= (int)v7 );

    rb = (vendor_golang_org_x_text_unicode_norm_reorderBuffer_1 *)v4;
    ((void (*)(void))loc_8F0AC)();
    cap = seg.cap;
    v9 = &v56;
    v10 = (__int16 *)v63;
    do
    {
      v11 = *v10++;
      *(_WORD *)&v9->pos = v11;
      v9 = (vendor_golang_org_x_text_unicode_norm_Properties *)((char *)v9 + 2);
    }
    while ( (int)v10 <= (int)&v64 );

    vendor_golang_org_x_text_unicode_norm__ptr_reorderBuffer_insertUnsafe(rb, v54, cap, v56);
  }

  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    v38 = i->next;
    runtime_gcWriteBarrier1();
    *v1 = v39;
  }

  v12->next = (vendor_golang_org_x_text_unicode_norm_iterFunc)&off_3237F8;
  v12->p = v12->rb.nsrc;
  v26 = v12;

LABEL_xC34:
  vendor_golang_org_x_text_unicode_norm__ptr_reorderBuffer_compose(&v26->rb);
  v40 = i;
  buf = i->buf;
  v68 = i->buf;
  v42 = 0;
  array = 0;
  while ( (signed int)v42 < v40->rb.nrune )
  {
    if ( v42 >= 32 )
    {
      runtime_panicIndex();
    }

    v44 = &v40->rb.rune[v42];
    v45 = v42;
    v46 = v57;
    v47 = buf;
    v48 = v44;
    do
    {
      v49 = *(_WORD *)&v48->pos;
      v48 = (vendor_golang_org_x_text_unicode_norm_Properties *)((char *)v48 + 2);
      *v46++ = v49;
    }
    while ( (int)v48 <= (int)&v44->index );

    if ( array > 128 )
    {
      runtime_panicSliceB();
    }

    v50 = (unsigned __int8)(v57[0] + v57[1]);
    if ( v50 > 128 )
    {
      runtime_panicSliceAlen();
    }

    if ( v57[0] > v50 )
    {
      runtime_panicSliceB();
    }

    len = v50 - v57[0];
    if ( (int)(128 - array) <= len )
    {
      len = 128 - array;
    }

    if ( &v40->rb.byte[v57[0] & ((v57[0] - 128) >> 31)] != &v47[array & ((int)(array - 128) >> 31)] )
    {
      seg.cap = v45;
      seg.array = (uint8 *)array;
      seg.len = len;
      runtime_memmove();
      v40 = i;
      array = (unsigned __int32)seg.array;
      v45 = seg.cap;
      v47 = v68;
      len = seg.len;
    }

    v42 = v45 + 1;
    array += len;
    buf = v47;
  }

  v40->rb.nrune = 0;
  v40->rb.nbyte = 0;
  if ( array > 128 )
  {
    runtime_panicSliceAlen();
  }

  result.array = buf;
  result.len = array;
  result.cap = 128;
  return result;
}
