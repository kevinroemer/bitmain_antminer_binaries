// vendor/golang.org/x/text/unicode/norm.decomposeSegment
int __gostk vendor_golang_org_x_text_unicode_norm_decomposeSegment(
        vendor_golang_org_x_text_unicode_norm_reorderBuffer_1 *rb,
        int sp,
        bool atEOF)
{
  int v3; // r10
  int v4; // r1
  int pos; // r11
  void (*v6)(vendor_golang_org_x_text_unicode_norm_input, int, vendor_golang_org_x_text_unicode_norm_Properties *); // r3
  void (*v7)(void); // r3
  char *v8; // r2
  int *p_i; // r1
  __int16 v10; // t1
  _WORD *v11; // r2
  __int16 *v12; // r1
  __int16 v13; // t1
  vendor_golang_org_x_text_unicode_norm_reorderBuffer_1 *v14; // r4
  char *v15; // r2
  __int16 *v16; // r1
  __int16 v17; // t1
  int v18; // r6
  unsigned __int8 v19; // r5
  int v20; // r1
  _WORD *v21; // r2
  __int16 *v22; // r1
  __int16 v23; // t1
  int v24; // r0
  int v25; // r0
  int v26; // r3
  vendor_golang_org_x_text_unicode_norm_Properties *v27; // r2
  __int16 *v28; // r1
  __int16 v29; // t1
  int j; // r0
  vendor_golang_org_x_text_unicode_norm_Properties *v31; // r2
  __int16 *v32; // r1
  __int16 v33; // t1
  vendor_golang_org_x_text_unicode_norm_reorderBuffer_1 *v34; // r3
  int v35; // r3
  char *v36; // r2
  int *v37; // r1
  __int16 v38; // t1
  _WORD *v39; // r2
  __int16 *v40; // r1
  __int16 v41; // t1
  char *v42; // r2
  __int16 *v43; // r1
  __int16 v44; // t1
  int v45; // r6
  unsigned __int8 v46; // r5
  int v47; // r1
  _WORD *v48; // r2
  __int16 *v49; // r1
  __int16 v50; // t1
  int v51; // r0
  int v52; // r3
  vendor_golang_org_x_text_unicode_norm_Properties *v53; // r2
  __int16 *v54; // r1
  __int16 v55; // t1
  vendor_golang_org_x_text_unicode_norm_Properties *v56; // r2
  __int16 *v57; // r1
  __int16 v58; // t1
  _WORD *v59; // r2
  __int16 *v60; // r1
  __int16 v61; // t1
  interface__0 e[3]; // [sp+4h] [bp-88h] BYREF
  int i; // [sp+1Ch] [bp-70h] BYREF
  vendor_golang_org_x_text_unicode_norm_Properties v64; // [sp+20h] [bp-6Ch] BYREF
  int inserted; // [sp+28h] [bp-64h]
  _BYTE v66[8]; // [sp+2Ch] [bp-60h] BYREF
  char v67; // [sp+34h] [bp-58h] BYREF
  unsigned __int8 v68; // [sp+38h] [bp-54h]
  _BYTE v69[8]; // [sp+3Ch] [bp-50h] BYREF
  _BYTE v70[8]; // [sp+44h] [bp-48h] BYREF
  char v71; // [sp+4Ch] [bp-40h] BYREF
  unsigned __int8 v72; // [sp+50h] [bp-3Ch]
  _BYTE v73[6]; // [sp+54h] [bp-38h] BYREF
  __int16 v74; // [sp+5Ah] [bp-32h] BYREF
  _BYTE v75[6]; // [sp+5Ch] [bp-30h] BYREF
  __int16 v76; // [sp+62h] [bp-2Ah] BYREF
  char v77; // [sp+64h] [bp-28h] BYREF
  unsigned __int8 v78; // [sp+65h] [bp-27h]
  __int16 v79; // [sp+6Ah] [bp-22h] BYREF
  void (*v80)(void); // [sp+6Ch] [bp-20h]
  int v81; // [sp+70h] [bp-1Ch]
  vendor_golang_org_x_text_unicode_norm_input *p_src; // [sp+74h] [bp-18h]
  _BYTE v83[20]; // [sp+78h] [bp-14h] BYREF

  v4 = *(_DWORD *)(v3 + 8);
  pos = (char)rb->rune[0].pos;
  p_src = &rb->src;
  ((void (*)(void))loc_8F0AC)();
  v6 = *rb->f.info;
  ((void (*)(void))loc_8F0AC)();
  e[2].data = (void *)sp;
  v7();
  v8 = &v77;
  p_i = &i;
  do
  {
    v10 = *(_WORD *)p_i;
    p_i = (int *)((char *)p_i + 2);
    *(_WORD *)v8 = v10;
    v8 += 2;
  }
  while ( (int)p_i <= (int)&v64.ccc );

  if ( !v78 )
  {
    return 0;
  }

  v11 = v75;
  v12 = (__int16 *)&v77;
  do
  {
    v13 = *v12++;
    *v11++ = v13;
  }
  while ( (int)v12 <= (int)&v79 );

  v14 = rb;
  if ( rb->ss > 30u )
  {
LABEL_x3214:
    e[0]._type = (internal_abi_Type *)&RTYPE_string;
    e[0].data = &sStreamsafeWasN;
    runtime_gopanic(e[0]);
  }

  v15 = &v71;
  v16 = (__int16 *)&v77;
  do
  {
    v17 = *v16++;
    *(_WORD *)v15 = v17;
    v15 += 2;
  }
  while ( (int)v16 <= (int)&v79 );

  v18 = v72;
  v19 = v72 + rb->ss;
  rb->ss = v19;
  if ( v19 <= 30u )
  {
    if ( v18 )
    {
      v20 = 0;
    }
    else
    {
      v21 = v70;
      v22 = (__int16 *)v75;
      do
      {
        v23 = *v22++;
        *v21++ = v23;
      }
      while ( (int)v22 <= (int)&v76 );

      rb->ss = v70[5] & 3;
      v20 = 1;
    }
  }
  else
  {
    rb->ss = 0;
    v20 = 2;
  }

  if ( v20 == 1 )
  {
    if ( rb->nrune > 0 )
    {
      v24 = sp;

LABEL_x2F6C:
      v81 = v24;
      LOBYTE(e[0].data) = vendor_golang_org_x_text_unicode_norm__ptr_reorderBuffer_doFlush(v14);
      if ( LOBYTE(e[0].data) )
      {
        return v81;
      }
      else
      {
        return -1;
      }
    }
  }

  else if ( v20 == 2 )
  {
    e[0]._type = (internal_abi_Type *)rb;
    ((void (*)(void))loc_8F0AC)();
    i = 0;
    v31 = &v64;
    v32 = (__int16 *)&unk_3759D8;
    do
    {
      v33 = *v32++;
      *(_WORD *)&v31->pos = v33;
      v31 = (vendor_golang_org_x_text_unicode_norm_Properties *)((char *)v31 + 2);
    }
    while ( (int)v32 <= (int)&word_3759DE );

    vendor_golang_org_x_text_unicode_norm__ptr_reorderBuffer_insertSingle(
      (vendor_golang_org_x_text_unicode_norm_reorderBuffer_1 *)e[0]._type,
      *(vendor_golang_org_x_text_unicode_norm_input *)&e[0].data,
      i,
      v64);
    v14 = rb;
    v24 = sp;
    goto LABEL_x2F6C;
  }

  v25 = ((int (*)(void))loc_8F0AC)();
  e[0]._type = (internal_abi_Type *)rb;
  ((void (__fastcall *)(int, _BYTE *, void **))loc_8F0AC)(v25, v83, &e[0].data);
  i = sp;
  v27 = &v64;
  v28 = (__int16 *)&v77;
  do
  {
    v29 = *v28++;
    *(_WORD *)&v27->pos = v29;
    v27 = (vendor_golang_org_x_text_unicode_norm_Properties *)((char *)v27 + 2);
  }
  while ( (int)v28 <= v26 );

  inserted = vendor_golang_org_x_text_unicode_norm__ptr_reorderBuffer_insertFlush(
               (vendor_golang_org_x_text_unicode_norm_reorderBuffer_1 *)e[0]._type,
               *(vendor_golang_org_x_text_unicode_norm_input *)&e[0].data,
               i,
               v64);
  if ( inserted )
  {
    return inserted;
  }

  for ( j = sp; ; j = v81 )
  {
    v24 = j + v78;
    v34 = rb;
    if ( rb->nsrc <= v24 )
    {
      if ( !atEOF )
      {
        v59 = v69;
        v60 = (__int16 *)&v77;
        do
        {
          v61 = *v60++;
          *v59++ = v61;
        }
        while ( (int)v60 <= (int)&v79 );

        if ( (v69[5] & 0x3F) != 0 || v69[2] )
        {
          return -2;
        }
      }

LABEL_x31EC:
      v14 = v34;
      goto LABEL_x2F6C;
    }

    v81 = v24;
    ((void (*)(void))loc_8F0AC)();
    v80 = **(void (***)(void))(v35 + 400);
    ((void (*)(void))loc_8F0AC)();
    e[2].data = (void *)v81;
    v80();
    v36 = &v77;
    v37 = &i;
    do
    {
      v38 = *(_WORD *)v37;
      v37 = (int *)((char *)v37 + 2);
      *(_WORD *)v36 = v38;
      v36 += 2;
    }
    while ( (int)v37 <= (int)&v64.ccc );

    if ( !v78 )
    {
      break;
    }

    v39 = v73;
    v40 = (__int16 *)&v77;
    do
    {
      v41 = *v40++;
      *v39++ = v41;
    }
    while ( (int)v40 <= (int)&v79 );

    if ( rb->ss > 30u )
    {
      e[0]._type = (internal_abi_Type *)&RTYPE_string;
      e[0].data = &sStreamsafeWasN;
      runtime_gopanic(e[0]);
      goto LABEL_x3214;
    }

    v42 = &v67;
    v43 = (__int16 *)&v77;
    do
    {
      v44 = *v43++;
      *(_WORD *)v42 = v44;
      v42 += 2;
    }
    while ( (int)v43 <= (int)&v79 );

    v45 = v68;
    v46 = v68 + rb->ss;
    rb->ss = v46;
    if ( v46 <= 30u )
    {
      if ( v45 )
      {
        v47 = 0;
      }
      else
      {
        v48 = v66;
        v49 = (__int16 *)v73;
        do
        {
          v50 = *v49++;
          *v48++ = v50;
        }
        while ( (int)v49 <= (int)&v74 );

        rb->ss = v66[5] & 3;
        v47 = 1;
      }
    }
    else
    {
      rb->ss = 0;
      v47 = 2;
    }

    if ( v47 == 1 )
    {
      v24 = v81;
      v34 = rb;
      goto LABEL_x31EC;
    }

    if ( v47 == 2 )
    {
      e[0]._type = (internal_abi_Type *)rb;
      ((void (*)(void))loc_8F0AC)();
      i = 0;
      v56 = &v64;
      v57 = (__int16 *)&unk_3759D8;
      do
      {
        v58 = *v57++;
        *(_WORD *)&v56->pos = v58;
        v56 = (vendor_golang_org_x_text_unicode_norm_Properties *)((char *)v56 + 2);
      }
      while ( (int)v57 <= (int)&word_3759DE );

      vendor_golang_org_x_text_unicode_norm__ptr_reorderBuffer_insertSingle(
        (vendor_golang_org_x_text_unicode_norm_reorderBuffer_1 *)e[0]._type,
        *(vendor_golang_org_x_text_unicode_norm_input *)&e[0].data,
        i,
        v64);
      v24 = v81;
      v34 = rb;
      goto LABEL_x31EC;
    }

    v51 = ((int (*)(void))loc_8F0AC)();
    e[0]._type = (internal_abi_Type *)rb;
    ((void (__fastcall *)(int, _BYTE *, void **))loc_8F0AC)(v51, v83, &e[0].data);
    i = v81;
    v53 = &v64;
    v54 = (__int16 *)&v77;
    do
    {
      v55 = *v54++;
      *(_WORD *)&v53->pos = v55;
      v53 = (vendor_golang_org_x_text_unicode_norm_Properties *)((char *)v53 + 2);
    }
    while ( (int)v54 <= v52 );

    inserted = vendor_golang_org_x_text_unicode_norm__ptr_reorderBuffer_insertFlush(
                 (vendor_golang_org_x_text_unicode_norm_reorderBuffer_1 *)e[0]._type,
                 *(vendor_golang_org_x_text_unicode_norm_input *)&e[0].data,
                 i,
                 v64);
    if ( inserted )
    {
      return inserted;
    }
  }

  if ( atEOF )
  {
    v24 = v81;
    v34 = rb;
    goto LABEL_x31EC;
  }

  return -2;
}
