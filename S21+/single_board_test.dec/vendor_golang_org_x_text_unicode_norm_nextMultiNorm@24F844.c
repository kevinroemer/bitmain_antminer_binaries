// vendor/golang.org/x/text/unicode/norm.nextMultiNorm
_slice_uint8 __gostk vendor_golang_org_x_text_unicode_norm_nextMultiNorm(
        vendor_golang_org_x_text_unicode_norm_Iter_0 *i)
{
  _DWORD *v1; // r8
  int v2; // r10
  int v3; // r1
  vendor_golang_org_x_text_unicode_norm_Iter_0 *v4; // r2
  signed __int32 len; // r3
  uint8 *array; // r4
  signed __int32 cap; // r5
  int v8; // r0
  int v9; // r0
  int v10; // r3
  vendor_golang_org_x_text_unicode_norm_Properties *v11; // r2
  __int16 *v12; // r1
  __int16 v13; // t1
  void (*v14)(vendor_golang_org_x_text_unicode_norm_input, int, vendor_golang_org_x_text_unicode_norm_Properties *); // r6
  uint8 **v15; // r8
  int v16; // r0
  uint8 *v17; // r3
  char *v18; // r2
  int *v19; // r1
  __int16 v20; // t1
  _WORD *v21; // r2
  __int16 *v22; // r1
  __int16 v23; // t1
  _WORD *v24; // r2
  __int16 *v25; // r1
  __int16 v26; // t1
  _BOOL4 v27; // r4
  vendor_golang_org_x_text_unicode_norm_Iter_0 *v28; // r0
  uint8 *buf; // r1
  unsigned int v30; // r2
  unsigned int v31; // r3
  uint8 *v32; // r0
  int v33; // r0
  vendor_golang_org_x_text_unicode_norm_Properties *v34; // r4
  unsigned int v35; // r6
  _WORD *v36; // r2
  uint8 *v37; // r7
  vendor_golang_org_x_text_unicode_norm_Properties *v38; // r1
  __int16 v39; // t1
  unsigned int v40; // r1
  __int32 v41; // r12
  int v42; // r0
  vendor_golang_org_x_text_unicode_norm_reorderBuffer_1 *v43; // r2
  vendor_golang_org_x_text_unicode_norm_Properties *v44; // r2
  __int16 *v45; // r1
  __int16 v46; // t1
  unsigned int v47; // r0
  signed __int32 v48; // r2
  vendor_golang_org_x_text_unicode_norm_Iter_0 *v49; // r3
  uint8 *v50; // r0
  vendor_golang_org_x_text_unicode_norm_reorderBuffer_1 *rb; // [sp+4h] [bp-78h] BYREF
  vendor_golang_org_x_text_unicode_norm_input v52; // [sp+8h] [bp-74h] BYREF
  int v53; // [sp+1Ch] [bp-60h] BYREF
  vendor_golang_org_x_text_unicode_norm_Properties v54; // [sp+20h] [bp-5Ch] BYREF
  _BYTE v55[8]; // [sp+28h] [bp-54h] BYREF
  _BYTE v56[8]; // [sp+30h] [bp-4Ch] BYREF
  _BYTE v57[8]; // [sp+38h] [bp-44h] BYREF
  char v58; // [sp+40h] [bp-3Ch] BYREF
  unsigned __int8 v59; // [sp+41h] [bp-3Bh]
  __int16 v60; // [sp+46h] [bp-36h] BYREF
  signed __int32 v61; // [sp+48h] [bp-34h]
  int j; // [sp+4Ch] [bp-30h]
  unsigned int v63; // [sp+50h] [bp-2Ch]
  signed __int32 v64; // [sp+54h] [bp-28h]
  __int32 v65; // [sp+58h] [bp-24h]
  unsigned int v66; // [sp+5Ch] [bp-20h]
  uint8 *v67; // [sp+60h] [bp-1Ch]
  uint8 *v68; // [sp+64h] [bp-18h]
  _BYTE v69[8]; // [sp+68h] [bp-14h] BYREF
  uint8 *v70; // [sp+70h] [bp-Ch]
  unsigned int v71; // [sp+74h] [bp-8h]
  signed __int32 v72; // [sp+78h] [bp-4h]
  _slice_uint8 result; // [sp+84h] [bp+8h]

  v3 = *(_DWORD *)(v2 + 8);
  v4 = i;
  len = i->multiSeg.len;
  v63 = len;
  array = i->multiSeg.array;
  v67 = array;
  cap = i->multiSeg.cap;
  v64 = cap;
  v8 = 0;
  while ( v8 < len )
  {
    j = v8;
    v14 = *v4->rb.f.info;
    v15 = (uint8 **)v8;
    v16 = ((int (__fastcall *)(_DWORD, vendor_golang_org_x_text_unicode_norm_reorderBuffer_1 **))loc_8ECBC)(0, &rb);
    v52.str.len = (__int32)array;
    v52.bytes.array = v17;
    v52.bytes.len = cap;
    v52.bytes.cap = (signed __int32)v15;
    ((void (__fastcall *)(int))v14)(v16);
    v18 = &v58;
    v19 = &v53;
    do
    {
      v20 = *(_WORD *)v19;
      v19 = (int *)((char *)v19 + 2);
      *(_WORD *)v18 = v20;
      v18 += 2;
    }
    while ( (int)v19 <= (int)&v54.ccc );

    v21 = v57;
    v22 = (__int16 *)&v58;
    do
    {
      v23 = *v22++;
      *v21++ = v23;
    }
    while ( (int)v22 <= (int)&v60 );

    if ( v57[2] )
    {
      v27 = 0;
    }
    else
    {
      v24 = v56;
      v25 = (__int16 *)&v58;
      do
      {
        v26 = *v25++;
        *v24++ = v26;
      }
      while ( (int)v25 <= (int)&v60 );

      v27 = (v56[5] & 8) == 0;
    }

    if ( v27 )
    {
      vendor_golang_org_x_text_unicode_norm__ptr_reorderBuffer_compose(&i->rb);
      v28 = i;
      buf = i->buf;
      v68 = i->buf;
      v30 = 0;
      v31 = 0;
      while ( 1 )
      {
        v61 = v31;
        if ( (signed int)v30 >= v28->rb.nrune )
        {
          break;
        }

        if ( v30 >= 32 )
        {
          runtime_panicIndex();
        }

        v34 = &v28->rb.rune[v30];
        v35 = v30;
        v36 = v55;
        v37 = buf;
        v38 = v34;
        do
        {
          v39 = *(_WORD *)&v38->pos;
          v38 = (vendor_golang_org_x_text_unicode_norm_Properties *)((char *)v38 + 2);
          *v36++ = v39;
        }
        while ( (int)v38 <= (int)&v34->index );

        if ( v31 > 128 )
        {
          runtime_panicSliceB();
        }

        v40 = (unsigned __int8)(v55[0] + v55[1]);
        if ( v40 > 128 )
        {
          runtime_panicSliceAlen();
        }

        if ( v55[0] > v40 )
        {
          runtime_panicSliceB();
        }

        v15 = (uint8 **)(128 - v31);
        v41 = v40 - v55[0];
        if ( (int)(128 - v31) <= v41 )
        {
          v41 = 128 - v31;
        }

        if ( &v28->rb.byte[v55[0] & ((v55[0] - 128) >> 31)] != &v37[v31 & ((int)(v31 - 128) >> 31)] )
        {
          v66 = v35;
          v65 = v41;
          rb = (vendor_golang_org_x_text_unicode_norm_reorderBuffer_1 *)&v37[v31 & ((int)(v31 - 128) >> 31)];
          v52.str.str = &v28->rb.byte[v55[0] & ((v55[0] - 128) >> 31)];
          v52.str.len = v41;
          runtime_memmove();
          v28 = i;
          v31 = v61;
          v35 = v66;
          v37 = v68;
          v41 = v65;
        }

        v30 = v35 + 1;
        v31 += v41;
        buf = v37;
      }

      v28->rb.nrune = 0;
      v28->rb.nbyte = 0;
      if ( v31 > 128 )
      {
        runtime_panicSliceAlen();
      }

      v42 = ((int (__fastcall *)(_DWORD, _BYTE *, vendor_golang_org_x_text_unicode_norm_Iter_0 *))loc_8ECBC)(
              0,
              v69,
              v28);
      v70 = v67;
      v71 = v63;
      v72 = v64;
      rb = v43;
      ((void (__fastcall *)(int, _BYTE *, vendor_golang_org_x_text_unicode_norm_input *))loc_8F0AC)(v42, v69, &v52);
      v53 = j;
      v44 = &v54;
      v45 = (__int16 *)&v58;
      do
      {
        v46 = *v45++;
        *(_WORD *)&v44->pos = v46;
        v44 = (vendor_golang_org_x_text_unicode_norm_Properties *)((char *)v44 + 2);
      }
      while ( (int)v45 <= (int)&v60 );

      vendor_golang_org_x_text_unicode_norm__ptr_reorderBuffer_insertUnsafe(rb, v52, v53, v54);
      v47 = v59 + j;
      if ( v63 < v47 )
      {
        runtime_panicSliceB();
      }

      v48 = v64 - v47;
      v49 = i;
      i->multiSeg.len = v63 - v47;
      i->multiSeg.cap = v48;
      v50 = &v67[v47 & (-v48 >> 31)];
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier2();
        *v15 = v50;
        v15[1] = v49->multiSeg.array;
      }

      v49->multiSeg.array = v50;
      result.array = v68;
      result.len = v61;
      result.cap = 128;
      return result;
    }

    v9 = ((int (__fastcall *)(_DWORD, _BYTE *))loc_8ECBC)(0, v69);
    v70 = v67;
    v71 = v63;
    v72 = v64;
    rb = &i->rb;
    ((void (__fastcall *)(int, _BYTE *, vendor_golang_org_x_text_unicode_norm_input *))loc_8F0AC)(v9, v69, &v52);
    v1 = (_DWORD *)j;
    v53 = j;
    v11 = &v54;
    v12 = (__int16 *)&v58;
    do
    {
      v13 = *v12++;
      *(_WORD *)&v11->pos = v13;
      v11 = (vendor_golang_org_x_text_unicode_norm_Properties *)((char *)v11 + 2);
    }
    while ( (int)v12 <= v10 );

    vendor_golang_org_x_text_unicode_norm__ptr_reorderBuffer_insertUnsafe(rb, v52, v53, v54);
    v8 = v59 + j;
    v4 = i;
    len = v63;
    array = v67;
    cap = v64;
  }

  v4->multiSeg.len = 0;
  v4->multiSeg.cap = 0;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    v32 = v4->multiSeg.array;
    runtime_gcWriteBarrier2();
    *v1 = v33;
    v1[1] = v4->next;
  }

  v4->multiSeg.array = nullptr;
  v4->next = (vendor_golang_org_x_text_unicode_norm_iterFunc)&off_3237F0;
  *(_slice_uint8 *)&v52.str.str = vendor_golang_org_x_text_unicode_norm_doNormComposed(v4);
  result.array = v52.str.str;
  result.len = v52.str.len;
  result.cap = (signed __int32)v52.bytes.array;
  return result;
}
