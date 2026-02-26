// vendor/golang.org/x/text/unicode/norm.doNormDecomposed
_slice_uint8 __gostk vendor_golang_org_x_text_unicode_norm_doNormDecomposed(
        vendor_golang_org_x_text_unicode_norm_Iter_0 *i)
{
  vendor_golang_org_x_text_unicode_norm_iterFunc *v1; // r8
  int v2; // r10
  int v3; // r1
  uint8 pos; // t1
  int v5; // r3
  int p; // r4
  vendor_golang_org_x_text_unicode_norm_Properties *p_info; // r1
  _WORD *v8; // r2
  __int16 v9; // t1
  vendor_golang_org_x_text_unicode_norm_Properties *v10; // r2
  __int16 *v11; // r1
  __int16 v12; // t1
  vendor_golang_org_x_text_unicode_norm_Iter_0 *v13; // r0
  int v14; // r3
  void (*v15)(vendor_golang_org_x_text_unicode_norm_input, int, vendor_golang_org_x_text_unicode_norm_Properties *); // r3
  int v16; // r4
  int v17; // r0
  void (__fastcall *v18)(int); // r3
  _WORD *v19; // r2
  int *v20; // r1
  __int16 v21; // t1
  vendor_golang_org_x_text_unicode_norm_Properties *v22; // r2
  __int16 *v23; // r1
  __int16 v24; // t1
  vendor_golang_org_x_text_unicode_norm_Iter_0 *v25; // r3
  _WORD *v26; // r2
  __int16 *v27; // r1
  __int16 v28; // t1
  char *v29; // r2
  __int16 *v30; // r1
  __int16 v31; // t1
  int v32; // r5
  unsigned __int8 v33; // r4
  int v34; // r0
  _WORD *v35; // r2
  __int16 *v36; // r1
  __int16 v37; // t1
  vendor_golang_org_x_text_unicode_norm_iterFunc next; // r4
  vendor_golang_org_x_text_unicode_norm_iterFunc v39; // r3
  void (**v40)(vendor_golang_org_x_text_unicode_norm_Iter_0 *, _slice_uint8 *); // r3
  uint8 *buf; // r4
  unsigned int v42; // r0
  unsigned __int32 v43; // r1
  _WORD *v44; // r2
  unsigned int v45; // r7
  vendor_golang_org_x_text_unicode_norm_Properties *v46; // r1
  __int16 v47; // t1
  unsigned int v48; // r1
  signed int v49; // r12
  interface__0 rb; // [sp+4h] [bp-80h]
  vendor_golang_org_x_text_unicode_norm_input src; // [sp+8h] [bp-7Ch]
  int v52; // [sp+1Ch] [bp-68h] BYREF
  vendor_golang_org_x_text_unicode_norm_Properties v53; // [sp+20h] [bp-64h] BYREF
  _BYTE v54[8]; // [sp+28h] [bp-5Ch] BYREF
  _BYTE v55[8]; // [sp+30h] [bp-54h] BYREF
  char v56; // [sp+38h] [bp-4Ch] BYREF
  unsigned __int8 v57; // [sp+3Ch] [bp-48h]
  _BYTE v58[6]; // [sp+40h] [bp-44h] BYREF
  __int16 v59; // [sp+46h] [bp-3Eh] BYREF
  _BYTE v60[6]; // [sp+48h] [bp-3Ch] BYREF
  __int16 v61; // [sp+4Eh] [bp-36h] BYREF
  _BYTE v62[6]; // [sp+50h] [bp-34h] BYREF
  __int16 v63; // [sp+56h] [bp-2Eh] BYREF
  unsigned int v64; // [sp+58h] [bp-2Ch]
  signed int v65; // [sp+5Ch] [bp-28h]
  unsigned int v66; // [sp+60h] [bp-24h]
  uint8 *v67; // [sp+64h] [bp-20h]
  vendor_golang_org_x_text_unicode_norm_Properties *v68; // [sp+68h] [bp-1Ch]
  vendor_golang_org_x_text_unicode_norm_input *p_src; // [sp+6Ch] [bp-18h]
  _slice_uint8 result; // [sp+8Ch] [bp+8h]

  v3 = *(_DWORD *)(v2 + 8);
  while ( 1 )
  {
    pos = i->rb.rune[0].pos;
    p_src = &i->rb.src;
    ((void (*)(void))loc_8F0AC)();
    p = i->p;
    p_info = &i->info;
    v68 = &i->info;
    v8 = v60;
    do
    {
      v9 = *(_WORD *)&p_info->pos;
      p_info = (vendor_golang_org_x_text_unicode_norm_Properties *)((char *)p_info + 2);
      *v8++ = v9;
    }
    while ( (int)p_info <= v5 );

    ((void (*)(void))loc_8F0AC)();
    v52 = p;
    v10 = &v53;
    v11 = (__int16 *)v60;
    do
    {
      v12 = *v11++;
      *(_WORD *)&v10->pos = v12;
      v10 = (vendor_golang_org_x_text_unicode_norm_Properties *)((char *)v10 + 2);
    }
    while ( (int)v11 <= (int)&v61 );

    vendor_golang_org_x_text_unicode_norm__ptr_reorderBuffer_insertUnsafe(&i->rb, src, v52, v53);
    v13 = i;
    v14 = i->info.size + i->p;
    i->p = v14;
    if ( i->rb.nsrc <= v14 )
    {
      break;
    }

    ((void (*)(void))loc_8F0AC)();
    v15 = *i->rb.f.info;
    v16 = i->p;
    v17 = ((int (*)(void))loc_8F0AC)();
    src.bytes.cap = v16;
    v18(v17);
    v19 = v62;
    v20 = &v52;
    do
    {
      v21 = *(_WORD *)v20;
      v20 = (int *)((char *)v20 + 2);
      *v19++ = v21;
    }
    while ( (int)v20 <= (int)&v53.ccc );

    v22 = v68;
    v23 = (__int16 *)v62;
    do
    {
      v24 = *v23++;
      *(_WORD *)&v22->pos = v24;
      v22 = (vendor_golang_org_x_text_unicode_norm_Properties *)((char *)v22 + 2);
    }
    while ( (int)v23 <= (int)&v63 );

    v25 = i;
    if ( !i->info.ccc )
    {
      goto LABEL_xFC0;
    }

    v26 = v58;
    v27 = (__int16 *)v62;
    do
    {
      v28 = *v27++;
      *v26++ = v28;
    }
    while ( (int)v27 <= (int)&v63 );

    if ( i->rb.ss > 30u )
    {
      rb._type = (internal_abi_Type *)&RTYPE_string;
      rb.data = &sStreamsafeWasN;
      runtime_gopanic(rb);
    }

    v29 = &v56;
    v30 = (__int16 *)v62;
    do
    {
      v31 = *v30++;
      *(_WORD *)v29 = v31;
      v29 += 2;
    }
    while ( (int)v30 <= (int)&v63 );

    v32 = v57;
    v33 = i->rb.ss + v57;
    i->rb.ss = v33;
    if ( v33 <= 30u )
    {
      if ( v32 )
      {
        v34 = 0;
      }
      else
      {
        v35 = v55;
        v36 = (__int16 *)v58;
        do
        {
          v37 = *v36++;
          *v35++ = v37;
        }
        while ( (int)v36 <= (int)&v59 );

        i->rb.ss = v55[5] & 3;
        v34 = 1;
      }
    }
    else
    {
      i->rb.ss = 0;
      v34 = 2;
    }

    if ( v34 == 2 )
    {
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        next = i->next;
        runtime_gcWriteBarrier1();
        *v1 = next;
      }

      v25->next = (vendor_golang_org_x_text_unicode_norm_iterFunc)off_3237EC;
      goto LABEL_xFC0;
    }
  }

  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    v39 = i->next;
    runtime_gcWriteBarrier1();
    *v1 = v40;
  }

  v13->next = (vendor_golang_org_x_text_unicode_norm_iterFunc)&off_3237F8;
  v13->p = v13->rb.nsrc;
  v25 = v13;

LABEL_xFC0:
  buf = v25->buf;
  v67 = v25->buf;
  v42 = 0;
  v43 = 0;
  while ( (signed int)v42 < v25->rb.nrune )
  {
    if ( v42 >= 32 )
    {
      runtime_panicIndex();
    }

    v44 = v54;
    v45 = v43;
    v46 = &v25->rb.rune[v42];
    do
    {
      v47 = *(_WORD *)&v46->pos;
      v46 = (vendor_golang_org_x_text_unicode_norm_Properties *)((char *)v46 + 2);
      *v44++ = v47;
    }
    while ( (int)v46 <= (int)&v25->rb.rune[v42].index );

    if ( v45 > 128 )
    {
      runtime_panicSliceB();
    }

    v48 = (unsigned __int8)(v54[0] + v54[1]);
    if ( v48 > 128 )
    {
      runtime_panicSliceAlen();
    }

    if ( v54[0] > v48 )
    {
      runtime_panicSliceB();
    }

    v49 = v48 - v54[0];
    if ( (int)(128 - v45) <= v49 )
    {
      v49 = 128 - v45;
    }

    if ( &v25->rb.byte[v54[0] & ((v54[0] - 128) >> 31)] != &buf[v45 & ((int)(v45 - 128) >> 31)] )
    {
      v64 = v42;
      v66 = v45;
      v65 = v49;
      runtime_memmove();
      v42 = v64;
      v25 = i;
      buf = v67;
      v45 = v66;
      v49 = v65;
    }

    ++v42;
    v43 = v49 + v45;
  }

  v25->rb.nrune = 0;
  v25->rb.nbyte = 0;
  if ( v43 > 128 )
  {
    runtime_panicSliceAlen();
  }

  result.array = buf;
  result.len = v43;
  result.cap = 128;
  return result;
}
