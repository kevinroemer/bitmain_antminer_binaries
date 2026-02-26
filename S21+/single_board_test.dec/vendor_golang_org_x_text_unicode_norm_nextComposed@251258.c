// vendor/golang.org/x/text/unicode/norm.nextComposed
_slice_uint8 __gostk vendor_golang_org_x_text_unicode_norm_nextComposed(
        vendor_golang_org_x_text_unicode_norm_Iter_0 *i)
{
  int v1; // r10
  int v2; // r1
  vendor_golang_org_x_text_unicode_norm_Iter_0 *v3; // r3
  unsigned int v4; // r0
  int v5; // r1
  _WORD *v6; // r2
  int v7; // r6
  vendor_golang_org_x_text_unicode_norm_Properties *v8; // r1
  __int16 v9; // t1
  int size; // r8
  uint8 tccc; // r9
  int v12; // r6
  int v13; // r8
  uint8 *array; // r12
  uint8 v15; // r8
  int v16; // r3
  int v17; // r4
  _WORD *v18; // r2
  int *v19; // r1
  __int16 v20; // t1
  vendor_golang_org_x_text_unicode_norm_Properties *v21; // r2
  __int16 *v22; // r1
  __int16 v23; // t1
  _WORD *v24; // r2
  __int16 *v25; // r1
  __int16 v26; // t1
  char *v27; // r2
  __int16 *v28; // r1
  __int16 v29; // t1
  int v30; // r5
  unsigned __int8 v31; // r4
  int v32; // r0
  _WORD *v33; // r2
  __int16 *v34; // r1
  __int16 v35; // t1
  vendor_golang_org_x_text_unicode_norm_iterFunc next; // r4
  void (**asciiF)(vendor_golang_org_x_text_unicode_norm_Iter_0 *, _slice_uint8 *); // r5
  vendor_golang_org_x_text_unicode_norm_iterFunc v38; // r4
  uint8 *v39; // r4
  unsigned int v40; // r1
  unsigned __int32 cap; // r2
  signed __int32 v42; // r2
  int v43; // r3
  signed __int32 v44; // r0
  uint8 *v45; // r1
  int v46; // r5
  int v47; // r0
  uint8 *buf; // r3
  int v49; // r3
  int v50; // r4
  _WORD *v51; // r2
  int *v52; // r1
  __int16 v53; // t1
  vendor_golang_org_x_text_unicode_norm_Properties *v54; // r2
  __int16 *v55; // r1
  __int16 v56; // t1
  _WORD *v57; // r2
  __int16 *v58; // r1
  __int16 v59; // t1
  char *v60; // r2
  vendor_golang_org_x_text_unicode_norm_Properties *v61; // r1
  int v62; // r3
  __int16 v63; // t1
  char *v64; // r2
  vendor_golang_org_x_text_unicode_norm_Properties *v65; // r1
  __int16 v66; // t1
  unsigned int v67; // r5
  unsigned int v68; // r2
  uint8 *v69; // r3
  unsigned int v70; // r1
  unsigned int v71; // r2
  void (*v72)(vendor_golang_org_x_text_unicode_norm_input, int, vendor_golang_org_x_text_unicode_norm_Properties *); // r6
  int v73; // r0
  int v74; // r3
  int v75; // r2
  char *v76; // r2
  int *v77; // r1
  __int16 v78; // t1
  int v79; // r0
  vendor_golang_org_x_text_unicode_norm_Properties *v80; // r2
  __int16 *v81; // r1
  __int16 v82; // t1
  int v83; // r0
  signed __int32 v84; // r2
  vendor_golang_org_x_text_unicode_norm_Iter_0 *v85; // r3
  uint8 *v86; // r0
  _WORD *v87; // r2
  vendor_golang_org_x_text_unicode_norm_Properties *v88; // r1
  __int16 v89; // t1
  _WORD *v90; // r2
  __int16 *v91; // r1
  __int16 v92; // t1
  int v93; // r3
  _WORD *v94; // r2
  vendor_golang_org_x_text_unicode_norm_Properties *v95; // r1
  __int16 v96; // t1
  vendor_golang_org_x_text_unicode_norm_Properties *v97; // r2
  __int16 *v98; // r1
  __int16 v99; // t1
  _BYTE rb[24]; // [sp+4h] [bp-CCh] BYREF
  int v101; // [sp+1Ch] [bp-B4h] BYREF
  vendor_golang_org_x_text_unicode_norm_Properties v102; // [sp+20h] [bp-B0h] BYREF
  uint8 prevCC; // [sp+2Bh] [bp-A5h]
  _BYTE v104[8]; // [sp+2Ch] [bp-A4h] BYREF
  _BYTE v105[8]; // [sp+34h] [bp-9Ch] BYREF
  _BYTE v106[8]; // [sp+3Ch] [bp-94h] BYREF
  char v107; // [sp+44h] [bp-8Ch] BYREF
  unsigned __int8 v108; // [sp+48h] [bp-88h]
  _BYTE v109[6]; // [sp+4Ch] [bp-84h] BYREF
  __int16 v110; // [sp+52h] [bp-7Eh] BYREF
  char v111; // [sp+54h] [bp-7Ch] BYREF
  unsigned __int16 v112; // [sp+5Ah] [bp-76h]
  char v113; // [sp+5Ch] [bp-74h] BYREF
  __int16 v114; // [sp+62h] [bp-6Eh]
  _BYTE v115[6]; // [sp+64h] [bp-6Ch] BYREF
  __int16 v116; // [sp+6Ah] [bp-66h] BYREF
  _BYTE v117[8]; // [sp+6Ch] [bp-64h] BYREF
  char v118; // [sp+74h] [bp-5Ch] BYREF
  unsigned __int8 v119; // [sp+75h] [bp-5Bh]
  __int16 v120; // [sp+7Ah] [bp-56h] BYREF
  _BYTE v121[6]; // [sp+7Ch] [bp-54h] BYREF
  __int16 v122; // [sp+82h] [bp-4Eh] BYREF
  _BYTE v123[6]; // [sp+84h] [bp-4Ch] BYREF
  __int16 v124; // [sp+8Ah] [bp-46h] BYREF
  unsigned int v125; // [sp+8Ch] [bp-44h]
  int v126; // [sp+90h] [bp-40h]
  unsigned int v127; // [sp+94h] [bp-3Ch]
  int startp; // [sp+98h] [bp-38h]
  int p; // [sp+9Ch] [bp-34h]
  int v130; // [sp+A0h] [bp-30h]
  void (*v131)(void); // [sp+A4h] [bp-2Ch]
  uint8 *v132; // [sp+A8h] [bp-28h]
  vendor_golang_org_x_text_unicode_norm_input *p_src; // [sp+ACh] [bp-24h]
  uint8 *v134; // [sp+B0h] [bp-20h]
  uint16 *p_index; // [sp+B4h] [bp-1Ch]
  vendor_golang_org_x_text_unicode_norm_Properties *p_info; // [sp+B8h] [bp-18h]
  _BYTE v137[8]; // [sp+BCh] [bp-14h] BYREF
  uint8 *v138; // [sp+C4h] [bp-Ch]
  unsigned int v139; // [sp+C8h] [bp-8h]
  unsigned int v140; // [sp+CCh] [bp-4h]
  _slice_uint8 result; // [sp+D8h] [bp+8h]

  v2 = *(_DWORD *)(v1 + 8);
  v3 = i;
  v4 = i->p;
  startp = v4;
  v5 = 0;
  while ( 1 )
  {
    p_info = &v3->info;
    p_index = &v3->info.index;
    v6 = v117;
    v7 = v5;
    v8 = &v3->info;
    do
    {
      v9 = *(_WORD *)&v8->pos;
      v8 = (vendor_golang_org_x_text_unicode_norm_Properties *)((char *)v8 + 2);
      *v6++ = v9;
    }
    while ( (int)v8 <= (int)&v3->info.index );

    if ( (v117[5] & 0x10) != 0 )
    {
      goto LABEL_x15E4;
    }

    size = v3->info.size;
    tccc = v3->info.tccc;
    if ( !v3->info.size )
    {
      size = 1;
    }

    v12 = v7 + size;
    if ( v12 > 128 )
    {
      goto LABEL_x1524;
    }

    v13 = size + v3->p;
    v3->p = v13;
    if ( v3->rb.nsrc <= v13 )
    {
      break;
    }

    array = v3->rb.src.bytes.array;
    if ( array )
    {
      if ( v3->rb.src.bytes.len <= (unsigned int)v13 )
      {
        runtime_panicIndex();
      }

      v15 = array[v13];
    }
    else
    {
      if ( v3->rb.src.str.len <= (unsigned int)v13 )
      {
        goto LABEL_x19B4;
      }

      v15 = v3->rb.src.str.str[v13];
    }

    if ( v15 < 128u )
    {
      v3->rb.ss = 0;
      asciiF = v3->asciiF;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier2();
        *(_DWORD *)v15 = asciiF;
        *(_DWORD *)(v15 + 4) = v3->next;
      }

      v3->next = asciiF;
      goto LABEL_x1524;
    }

    prevCC = tccc;
    p = v12;
    ((void (*)(void))loc_8F0AC)();
    v131 = **(void (***)(void))(v16 + 400);
    v17 = *(_DWORD *)(v16 + 612);
    ((void (*)(void))loc_8F0AC)();
    *(_DWORD *)&rb[20] = v17;
    v131();
    v18 = v123;
    v19 = &v101;
    do
    {
      v20 = *(_WORD *)v19;
      v19 = (int *)((char *)v19 + 2);
      *v18++ = v20;
    }
    while ( (int)v19 <= (int)&v102.ccc );

    v21 = p_info;
    v22 = (__int16 *)v123;
    do
    {
      v23 = *v22++;
      *(_WORD *)&v21->pos = v23;
      v21 = (vendor_golang_org_x_text_unicode_norm_Properties *)((char *)v21 + 2);
    }
    while ( (int)v22 <= (int)&v124 );

    v24 = v115;
    v25 = (__int16 *)v123;
    do
    {
      v26 = *v25++;
      *v24++ = v26;
    }
    while ( (int)v25 <= (int)&v124 );

    v3 = i;
    if ( i->rb.ss > 30u )
    {
      *(_DWORD *)rb = &RTYPE_string;
      *(_DWORD *)&rb[4] = &sStreamsafeWasN;
      runtime_gopanic(*(interface__0 *)rb);

LABEL_x19B4:
      runtime_panicIndex();
    }

    v27 = &v107;
    v28 = (__int16 *)v123;
    do
    {
      v29 = *v28++;
      *(_WORD *)v27 = v29;
      v27 += 2;
    }
    while ( (int)v28 <= (int)&v124 );

    v30 = v108;
    v31 = i->rb.ss + v108;
    i->rb.ss = v31;
    if ( v31 <= 30u )
    {
      if ( v30 )
      {
        v32 = 0;
      }
      else
      {
        v33 = v106;
        v34 = (__int16 *)v115;
        do
        {
          v35 = *v34++;
          *v33++ = v35;
        }
        while ( (int)v34 <= (int)&v116 );

        i->rb.ss = v106[5] & 3;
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
      v4 = startp;
      goto LABEL_x1524;
    }

    if ( v32 == 2 )
    {
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        next = i->next;
        runtime_gcWriteBarrier1();
        *(_DWORD *)v15 = next;
      }

      v3->next = (vendor_golang_org_x_text_unicode_norm_iterFunc)off_3237E8;
      v4 = startp;
      goto LABEL_x1524;
    }

    if ( i->info.ccc < (unsigned int)prevCC )
    {
      v4 = startp;

LABEL_x15E4:
      v3->p = v4;
      p_src = &v3->rb.src;
      ((void (*)(void))loc_8F0AC)();
      v131 = **(void (***)(void))(v49 + 400);
      v50 = *(_DWORD *)(v49 + 612);
      ((void (*)(void))loc_8F0AC)();
      *(_DWORD *)&rb[20] = v50;
      v131();
      v51 = v123;
      v52 = &v101;
      do
      {
        v53 = *(_WORD *)v52;
        v52 = (int *)((char *)v52 + 2);
        *v51++ = v53;
      }
      while ( (int)v52 <= (int)&v102.ccc );

      v54 = p_info;
      v55 = (__int16 *)v123;
      do
      {
        v56 = *v55++;
        *(_WORD *)&v54->pos = v56;
        v54 = (vendor_golang_org_x_text_unicode_norm_Properties *)((char *)v54 + 2);
      }
      while ( (int)v55 <= (int)&v124 );

      v57 = v105;
      v58 = (__int16 *)v123;
      do
      {
        v59 = *v58++;
        *v57++ = v59;
      }
      while ( (int)v58 <= (int)&v124 );

      i->rb.ss = v105[5] & 3;
      v60 = &v113;
      v61 = p_info;
      v62 = (int)p_index;
      do
      {
        v63 = *(_WORD *)&v61->pos;
        v61 = (vendor_golang_org_x_text_unicode_norm_Properties *)((char *)v61 + 2);
        *(_WORD *)v60 = v63;
        v60 += 2;
      }
      while ( (int)v61 <= v62 );

      if ( (unsigned __int16)(v114 - 6554) >= 5895u )
      {
        v87 = v109;
        v88 = p_info;
        do
        {
          v89 = *(_WORD *)&v88->pos;
          v88 = (vendor_golang_org_x_text_unicode_norm_Properties *)((char *)v88 + 2);
          *v87++ = v89;
        }
        while ( (int)v88 <= v62 );

        v90 = v104;
        v91 = (__int16 *)v109;
        do
        {
          v92 = *v91++;
          *v90++ = v92;
        }
        while ( (int)v91 <= (int)&v110 );

        i->rb.ss = v104[5] & 3;
        ((void (*)(void))loc_8F0AC)();
        v130 = i->p;
        v94 = v121;
        v95 = p_info;
        do
        {
          v96 = *(_WORD *)&v95->pos;
          v95 = (vendor_golang_org_x_text_unicode_norm_Properties *)((char *)v95 + 2);
          *v94++ = v96;
        }
        while ( (int)v95 <= v93 );

        *(_DWORD *)rb = i;
        ((void (*)(void))loc_8F0AC)();
        v101 = v130;
        v97 = &v102;
        v98 = (__int16 *)v121;
        do
        {
          v99 = *v98++;
          *(_WORD *)&v97->pos = v99;
          v97 = (vendor_golang_org_x_text_unicode_norm_Properties *)((char *)v97 + 2);
        }
        while ( (int)v98 <= (int)&v122 );

        vendor_golang_org_x_text_unicode_norm__ptr_reorderBuffer_insertUnsafe(
          *(vendor_golang_org_x_text_unicode_norm_reorderBuffer_1 **)rb,
          *(vendor_golang_org_x_text_unicode_norm_input *)&rb[4],
          v101,
          v102);
        return vendor_golang_org_x_text_unicode_norm_doNormComposed(i);
      }
      else
      {
        v64 = &v111;
        v65 = p_info;
        do
        {
          v66 = *(_WORD *)&v65->pos;
          v65 = (vendor_golang_org_x_text_unicode_norm_Properties *)((char *)v65 + 2);
          *(_WORD *)v64 = v66;
          v64 += 2;
        }
        while ( (int)v65 <= v62 );

        if ( v112 )
        {
          if ( v112 >= 19426u )
          {
            runtime_panicIndex();
          }

          v70 = (unsigned __int16)((vendor_golang_org_x_text_unicode_norm_decomps[v112] & 0x3F) + v112 + 1);
          if ( v70 > 19426 )
          {
            runtime_panicSliceAlen();
          }

          v71 = (unsigned __int16)(v112 + 1);
          if ( v71 > v70 )
          {
            runtime_panicSliceB();
          }

          v67 = v70 - v71;
          v69 = &vendor_golang_org_x_text_unicode_norm_decomps[v71 & ((int)(v71 - 19426) >> 31)];
          v68 = 19426 - v71;
        }
        else
        {
          v67 = 0;
          v68 = 0;
          v69 = nullptr;
        }

        v125 = v67;
        v132 = v69;
        v127 = v68;
        v72 = *i->rb.f.info;
        v73 = ((int (__fastcall *)(_DWORD, _BYTE *))loc_8ECBC)(0, rb);
        *(_DWORD *)&rb[8] = v74;
        *(_DWORD *)&rb[12] = v67;
        *(_DWORD *)&rb[16] = v75;
        *(_DWORD *)&rb[20] = 0;
        ((void (__fastcall *)(int))v72)(v73);
        v76 = &v118;
        v77 = &v101;
        do
        {
          v78 = *(_WORD *)v77;
          v77 = (int *)((char *)v77 + 2);
          *(_WORD *)v76 = v78;
          v76 += 2;
        }
        while ( (int)v77 <= (int)&v102.ccc );

        v79 = ((int (__fastcall *)(_DWORD, _BYTE *))loc_8ECBC)(0, v137);
        v138 = v132;
        v139 = v125;
        v140 = v127;
        *(_DWORD *)rb = i;
        ((void (__fastcall *)(int, _BYTE *, _BYTE *))loc_8F0AC)(v79, v137, &rb[4]);
        v101 = 0;
        v80 = &v102;
        v81 = (__int16 *)&v118;
        do
        {
          v82 = *v81++;
          *(_WORD *)&v80->pos = v82;
          v80 = (vendor_golang_org_x_text_unicode_norm_Properties *)((char *)v80 + 2);
        }
        while ( (int)v81 <= (int)&v120 );

        vendor_golang_org_x_text_unicode_norm__ptr_reorderBuffer_insertUnsafe(
          *(vendor_golang_org_x_text_unicode_norm_reorderBuffer_1 **)rb,
          *(vendor_golang_org_x_text_unicode_norm_input *)&rb[4],
          v101,
          v102);
        v83 = v119;
        if ( v125 < v119 )
        {
          runtime_panicSliceB();
        }

        v84 = v127 - v119;
        v85 = i;
        i->multiSeg.len = v125 - v119;
        i->multiSeg.cap = v84;
        v86 = &v132[v83 & (-v84 >> 31)];
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          runtime_gcWriteBarrier3();
          MEMORY[0] = v86;
          MEMORY[4] = v85->multiSeg.array;
          MEMORY[8] = v85->next;
        }

        v85->multiSeg.array = v86;
        v85->next = (vendor_golang_org_x_text_unicode_norm_iterFunc)&off_323804;
        return vendor_golang_org_x_text_unicode_norm_nextMultiNorm(v85);
      }
    }

    v5 = p;
    v4 = startp;
  }

  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    v38 = v3->next;
    runtime_gcWriteBarrier1();
    *(_DWORD *)v13 = v38;
  }

  v3->next = (vendor_golang_org_x_text_unicode_norm_iterFunc)&off_3237F8;
  v3->p = v3->rb.nsrc;

LABEL_x1524:
  v39 = v3->rb.src.bytes.array;
  v40 = v3->p;
  if ( v39 )
  {
    cap = v3->rb.src.bytes.cap;
    if ( cap < v40 )
    {
      runtime_panicSliceAcap();
    }

    if ( v40 < v4 )
    {
      runtime_panicSliceB();
    }

    v42 = cap - v4;
    v43 = v4 & (-v42 >> 31);
    v44 = v40 - v4;
    v45 = &v39[v43];
  }
  else
  {
    if ( v3->rb.src.str.len < v40 )
    {
      runtime_panicSliceAlen();
    }

    if ( v40 < v4 )
    {
      runtime_panicSliceB();
    }

    v46 = v40 - v4;
    v47 = (int)&v3->rb.src.str.str[v4 & ((int)(v4 - v40) >> 31)];
    if ( v46 >= 128 )
    {
      v46 = 128;
    }

    buf = v3->buf;
    if ( buf != (uint8 *)v47 )
    {
      v134 = buf;
      v126 = v46;
      *(_DWORD *)rb = buf;
      *(_DWORD *)&rb[4] = v47;
      *(_DWORD *)&rb[8] = v46;
      runtime_memmove();
      buf = v134;
      v46 = v126;
    }

    if ( (unsigned int)v46 > 128 )
    {
      runtime_panicSliceAlen();
    }

    v42 = 128;
    v44 = v46;
    v45 = buf;
  }

  result.array = v45;
  result.len = v44;
  result.cap = v42;
  return result;
}
