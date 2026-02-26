// vendor/golang.org/x/text/unicode/norm.nextDecomposed
_slice_uint8 __gostk vendor_golang_org_x_text_unicode_norm_nextDecomposed(
        vendor_golang_org_x_text_unicode_norm_Iter_0 *i)
{
  int v1; // r10
  int v2; // r1
  vendor_golang_org_x_text_unicode_norm_Iter_0 *v3; // r3
  unsigned int v4; // r4
  int v5; // r0
  int v6; // r1
  unsigned int size; // r5
  vendor_golang_org_x_text_unicode_norm_Properties *p_info; // r6
  unsigned int p_index; // r8
  char *v10; // r2
  unsigned int v11; // r7
  vendor_golang_org_x_text_unicode_norm_Properties *v12; // r1
  __int16 v13; // t1
  uint8 *v14; // r12
  signed __int32 len; // r1
  signed __int32 v16; // r9
  unsigned int v17; // r1
  unsigned int v18; // r9
  int v19; // r2
  uint8 *v20; // r6
  int v21; // r0
  unsigned int v22; // lr
  unsigned __int32 v23; // r8
  uint8 *array; // r4
  signed __int32 cap; // r2
  unsigned int v26; // r7
  unsigned int v27; // r4
  char *v28; // r2
  signed __int32 v29; // r7
  vendor_golang_org_x_text_unicode_norm_Properties *v30; // r1
  __int16 v31; // t1
  int v32; // r5
  unsigned int tccc; // r12
  vendor_golang_org_x_text_unicode_norm_iterFunc v34; // r5
  signed __int32 v35; // lr
  vendor_golang_org_x_text_unicode_norm_Properties *v36; // r1
  int v37; // r3
  int v38; // r4
  _WORD *v39; // r2
  __int16 *v40; // r1
  __int16 v41; // t1
  vendor_golang_org_x_text_unicode_norm_Properties *v42; // r2
  __int16 *v43; // r1
  __int16 v44; // t1
  vendor_golang_org_x_text_unicode_norm_Properties *v45; // r1
  signed __int32 v46; // r5
  _WORD *v47; // r2
  __int16 v48; // t1
  char *v49; // r2
  __int16 *v50; // r1
  __int16 v51; // t1
  vendor_golang_org_x_text_unicode_norm_iterFunc *v52; // r1
  vendor_golang_org_x_text_unicode_norm_iterFunc *v53; // r8
  int v54; // r1
  _WORD *v55; // r2
  __int16 *v56; // r1
  __int16 v57; // t1
  unsigned int v58; // r5
  unsigned int v59; // r0
  int32 v60; // r0
  unsigned int v61; // r4
  int v62; // r5
  vendor_golang_org_x_text_unicode_norm_Iter_0 *v63; // r6
  int v64; // r0
  vendor_golang_org_x_text_unicode_norm_Iter_0 *v65; // r0
  unsigned int v66; // r1
  unsigned int v67; // r2
  unsigned int v68; // r6
  uint8 *v69; // r9
  uint8 v70; // r9
  int v71; // r6
  int v72; // r4
  _WORD *v73; // r2
  __int16 *v74; // r1
  __int16 v75; // t1
  _WORD *v76; // r2
  __int16 *v77; // r1
  __int16 v78; // t1
  _WORD *v79; // r2
  __int16 *v80; // r1
  __int16 v81; // t1
  char *v82; // r2
  __int16 *v83; // r1
  __int16 v84; // t1
  int v85; // r5
  unsigned __int8 v86; // r4
  int v87; // r0
  _WORD *v88; // r2
  __int16 *v89; // r1
  __int16 v90; // t1
  uint8 *v91; // r0
  unsigned int v92; // r0
  bool v93; // cc
  vendor_golang_org_x_text_unicode_norm_iterFunc v94; // r6
  uint8 *v95; // r3
  vendor_golang_org_x_text_unicode_norm_Iter_0 *v96; // r0
  vendor_golang_org_x_text_unicode_norm_iterFunc v97; // r3
  int v98; // r3
  vendor_golang_org_x_text_unicode_norm_iterFunc v99; // r3
  int v100; // r3
  uint8 *v101; // r4
  uint8 *v102; // r8
  int v103; // r6
  unsigned int v104; // r1
  unsigned __int32 v105; // r2
  vendor_golang_org_x_text_unicode_norm_iterFunc v106; // r4
  vendor_golang_org_x_text_unicode_norm_iterFunc v107; // r3
  int v108; // r3
  uint8 *v109; // r3
  unsigned int v110; // r4
  unsigned __int32 v111; // r2
  signed __int32 v112; // r0
  int v113; // r2
  signed __int32 v114; // r1
  uint8 *v115; // r2
  int v116; // r4
  int v117; // r3
  signed __int32 v118; // r0
  unsigned int v119; // r3
  uint8 *v120; // r7
  int v121; // r5
  unsigned __int32 v122; // r2
  void (**asciiF)(vendor_golang_org_x_text_unicode_norm_Iter_0 *, _slice_uint8 *); // r5
  _DWORD *v124; // r0
  uint8 *v125; // r4
  unsigned __int32 v126; // r2
  signed __int32 v127; // r0
  uint8 *v128; // r1
  signed __int32 v129; // r0
  vendor_golang_org_x_text_unicode_norm_iterFunc v130; // r4
  unsigned __int32 nsrc; // r1
  uint8 *v132; // r4
  unsigned __int32 v133; // r2
  signed __int32 v134; // r0
  signed __int32 v135; // r1
  uint8 *v136; // r2
  unsigned int v137; // r4
  int v138; // r0
  signed __int32 v139; // r3
  int v140; // r1
  int v141; // r1
  signed __int32 v142; // r1
  int v143; // r1
  int v144; // r1
  __int32 v145; // r2
  int v146; // r1
  int v147; // r1
  signed __int32 v148; // r2
  _slice_uint8 in; // [sp+4h] [bp-E0h]
  interface__0 ina; // [sp+4h] [bp-E0h]
  interface__0 inb; // [sp+4h] [bp-E0h]
  _slice_uint8 dcomp; // [sp+8h] [bp-DCh]
  int v153; // [sp+14h] [bp-D0h]
  _BYTE v154[6]; // [sp+1Ch] [bp-C8h] BYREF
  __int16 v155[2]; // [sp+22h] [bp-C2h] BYREF
  uint8 prevCC; // [sp+26h] [bp-BEh]
  uint8 v157; // [sp+27h] [bp-BDh]
  _BYTE v158[8]; // [sp+28h] [bp-BCh] BYREF
  char v159; // [sp+30h] [bp-B4h] BYREF
  unsigned __int8 v160; // [sp+34h] [bp-B0h]
  _BYTE v161[8]; // [sp+38h] [bp-ACh] BYREF
  char v162; // [sp+40h] [bp-A4h] BYREF
  unsigned __int8 v163; // [sp+44h] [bp-A0h]
  _BYTE v164[6]; // [sp+48h] [bp-9Ch] BYREF
  __int16 v165; // [sp+4Eh] [bp-96h] BYREF
  _BYTE v166[6]; // [sp+50h] [bp-94h] BYREF
  __int16 v167; // [sp+56h] [bp-8Eh] BYREF
  char v168; // [sp+58h] [bp-8Ch] BYREF
  __int16 v169; // [sp+5Eh] [bp-86h]
  char v170; // [sp+60h] [bp-84h] BYREF
  unsigned __int16 v171; // [sp+66h] [bp-7Eh]
  _BYTE v172[6]; // [sp+68h] [bp-7Ch] BYREF
  __int16 v173; // [sp+6Eh] [bp-76h] BYREF
  int v174; // [sp+70h] [bp-74h]
  signed __int32 v175; // [sp+74h] [bp-70h]
  unsigned int v176; // [sp+78h] [bp-6Ch]
  signed __int32 v177; // [sp+7Ch] [bp-68h]
  int sz; // [sp+80h] [bp-64h]
  int p; // [sp+84h] [bp-60h]
  int outp; // [sp+88h] [bp-5Ch]
  unsigned int v181; // [sp+8Ch] [bp-58h]
  int inCopyStart; // [sp+90h] [bp-54h]
  signed __int32 v183; // [sp+94h] [bp-50h]
  signed __int32 v184; // [sp+98h] [bp-4Ch]
  unsigned int v185; // [sp+9Ch] [bp-48h]
  unsigned int v186; // [sp+A0h] [bp-44h]
  unsigned int v187; // [sp+A4h] [bp-40h]
  unsigned __int32 v188; // [sp+A8h] [bp-3Ch]
  int outCopyStart; // [sp+ACh] [bp-38h]
  void (*v190)(void); // [sp+B0h] [bp-34h]
  _slice_uint8 d; // [sp+B4h] [bp-30h]
  vendor_golang_org_x_text_unicode_norm_input *p_src; // [sp+C0h] [bp-24h]
  uint8 *buf; // [sp+C4h] [bp-20h]
  vendor_golang_org_x_text_unicode_norm_Properties *v194; // [sp+C8h] [bp-1Ch]
  _DWORD *p_pos; // [sp+CCh] [bp-18h]
  _slice_uint8 next; // [sp+ECh] [bp+8h]

  v2 = *(_DWORD *)(v1 + 8);
  v3 = i;
  v4 = i->p;
  v5 = 0;
  v6 = 0;
  while ( 1 )
  {
    size = v3->info.size;
    if ( size <= 1 )
    {
      break;
    }

    p_info = &v3->info;
    p_index = (unsigned int)&v3->info.index;
    v10 = &v170;
    v11 = v6;
    v12 = &v3->info;
    do
    {
      v13 = *(_WORD *)&v12->pos;
      v12 = (vendor_golang_org_x_text_unicode_norm_Properties *)((char *)v12 + 2);
      *(_WORD *)v10 = v13;
      v10 += 2;
    }
    while ( (int)v12 <= (int)p_index );

    if ( v171 )
    {
      if ( v171 >= 19426u )
      {
        runtime_panicIndex();
      }

      v17 = (unsigned __int16)((vendor_golang_org_x_text_unicode_norm_decomps[v171] & 0x3F) + v171 + 1);
      if ( v17 > 19426 )
      {
        runtime_panicSliceAlen();
      }

      v18 = (unsigned __int16)(v171 + 1);
      if ( v18 > v17 )
      {
        runtime_panicSliceB();
      }

      len = v17 - v18;
      v14 = &vendor_golang_org_x_text_unicode_norm_decomps[v18 & ((int)(v18 - 19426) >> 31)];
      v16 = 19426 - v18;
    }
    else
    {
      v14 = nullptr;
      len = 0;
      v16 = 0;
    }

    sz = size;
    outp = v5;
    if ( v14 )
    {
      p_pos = &v3->info.index;
      d.array = v14;
      v194 = &v3->info;
      v19 = v5 + len;
      if ( v5 <= 0 )
      {
        v27 = v5 + len;
        v28 = &v168;
        v29 = len;
        v30 = &v3->info;
        do
        {
          v31 = *(_WORD *)&v30->pos;
          v30 = (vendor_golang_org_x_text_unicode_norm_Properties *)((char *)v30 + 2);
          *(_WORD *)v28 = v31;
          v28 += 2;
        }
        while ( (int)v30 <= (int)p_index );

        if ( (unsigned __int16)(v169 - 6554) >= 5895u )
        {
          cap = v16;
          len = v29;
          v26 = v27;
          array = v14;
        }
        else
        {
          array = v3->multiSeg.array;
          len = v3->multiSeg.len;
          cap = v3->multiSeg.cap;
          if ( !array )
          {
            v3->multiSeg.len = v29;
            v3->multiSeg.cap = v16;
            if ( *(_DWORD *)&runtime_writeBarrier.enabled )
            {
              runtime_gcWriteBarrier3();
              v91 = d.array;
              *(_DWORD *)p_index = d.array;
              *(_DWORD *)(p_index + 4) = v3->multiSeg.array;
              *(_DWORD *)(p_index + 8) = v3->next;
              v14 = v91;
            }

            v3->multiSeg.array = v14;
            v3->next = (vendor_golang_org_x_text_unicode_norm_iterFunc)off_323800;
            return vendor_golang_org_x_text_unicode_norm_nextMulti(v3);
          }

          v3->multiSeg.len = 0;
          v3->multiSeg.cap = 0;
          if ( *(_DWORD *)&runtime_writeBarrier.enabled )
          {
            v190 = (void (*)(void))v3->multiSeg.array;
            runtime_gcWriteBarrier1();
            *(_DWORD *)p_index = v190;
          }

          v3->multiSeg.array = nullptr;
          v26 = len;
        }
      }
      else
      {
        if ( v11 > 128 )
        {
          runtime_panicSliceB();
        }

        v177 = v16;
        v175 = len;
        p = v5 + len;
        buf = v3->buf;
        v20 = v3->rb.src.bytes.array;
        v21 = (int)&v3->buf[v11 & ((int)(v11 - 128) >> 31)];
        v22 = v3->p;
        if ( v20 )
        {
          v23 = v3->rb.src.bytes.cap;
          if ( v23 < v22 )
          {
            v147 = v3->p;
            v148 = v3->rb.src.bytes.cap;
            runtime_panicSliceAcap();
          }

          if ( v4 > v22 )
          {
            v146 = v3->p;
            runtime_panicSliceB();
          }

          if ( &v20[v4 & ((int)(v4 - v23) >> 31)] != (uint8 *)v21 )
          {
            goto LABEL_x4FE50;
          }
        }
        else
        {
          if ( v3->rb.src.str.len < v22 )
          {
            v144 = v3->p;
            v145 = v3->rb.src.str.len;
            runtime_panicSliceAlen();
          }

          if ( v4 > v22 )
          {
            v143 = v3->p;
            runtime_panicSliceB();
          }

          if ( &v3->rb.src.str.str[v4 & ((int)(v4 - v22) >> 31)] != (uint8 *)v21 )
          {
LABEL_x4FE50:
            runtime_memmove();
            len = v175;
            v19 = p;
            v3 = i;
            size = sz;
            v14 = d.array;
          }
        }

        if ( v19 > 128 )
        {
          if ( (unsigned int)outp <= 128 )
          {
            next.array = buf;
            next.len = outp;
            next.cap = 128;
            return next;
          }

LABEL_x50CFC:
          runtime_panicSliceAlen();
        }

        v5 = outp;
        p_info = v194;
        p_index = (unsigned int)p_pos;
        array = v14;
        cap = v177;
        v26 = p;
      }

      v183 = len;
      outCopyStart = v26;
      v32 = v3->p + size;
      tccc = v3->info.tccc;
      v157 = v3->info.tccc;
      v3->p = v32;
      if ( v3->rb.nsrc > v32 )
      {
        d.len = (signed __int32)array;
        v184 = cap;
        ((void (*)(void))loc_8F0AC)();
        v190 = **(void (***)(void))(v37 + 400);
        v38 = *(_DWORD *)(v37 + 612);
        ((void (*)(void))loc_8F0AC)();
        v190();
        v39 = v172;
        v40 = (__int16 *)v154;
        do
        {
          v41 = *v40++;
          *v39++ = v41;
        }
        while ( (int)v40 <= (int)v155 );

        v42 = v194;
        v43 = (__int16 *)v172;
        do
        {
          v44 = *v43++;
          *(_WORD *)&v42->pos = v44;
          v42 = (vendor_golang_org_x_text_unicode_norm_Properties *)((char *)v42 + 2);
        }
        while ( (int)v43 <= (int)&v173 );

        v5 = outp;
        cap = v184;
        v3 = i;
        array = (uint8 *)d.len;
        p_info = v194;
        v26 = outCopyStart;
        p_index = (unsigned int)p_pos;
        tccc = v157;
        v35 = v183;
      }
      else
      {
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          v34 = v3->next;
          runtime_gcWriteBarrier1();
          *(_DWORD *)p_index = v34;
          p_index = (unsigned int)p_pos;
          tccc = v157;
        }

        v3->next = (vendor_golang_org_x_text_unicode_norm_iterFunc)&off_3237F8;
        v3->p = v3->rb.nsrc;
        v35 = len;
        v36 = p_info;
        do
        {
          *(_WORD *)&v36->pos = 0;
          v36 = (vendor_golang_org_x_text_unicode_norm_Properties *)((char *)v36 + 2);
        }
        while ( (int)v36 <= (int)p_index );
      }

      v45 = p_info;
      v46 = cap;
      v47 = v166;
      do
      {
        v48 = *(_WORD *)&v45->pos;
        v45 = (vendor_golang_org_x_text_unicode_norm_Properties *)((char *)v45 + 2);
        *v47++ = v48;
      }
      while ( (int)v45 <= (int)p_index );

      if ( v3->rb.ss > 30u )
      {
        inb._type = (internal_abi_Type *)&RTYPE_string;
        inb.data = &sStreamsafeWasN;
        runtime_gopanic(inb);
        goto LABEL_x50CFC;
      }

      v49 = &v162;
      v50 = (__int16 *)v166;
      do
      {
        v51 = *v50++;
        *(_WORD *)v49 = v51;
        v49 += 2;
      }
      while ( (int)v50 <= (int)&v167 );

      v52 = (vendor_golang_org_x_text_unicode_norm_iterFunc *)v163;
      v53 = (vendor_golang_org_x_text_unicode_norm_iterFunc *)(v163 + v3->rb.ss);
      v3->rb.ss = (unsigned __int8)v53;
      if ( (unsigned __int8)v53 <= 30u )
      {
        v53 = v52;
        if ( v52 )
        {
          v54 = 0;
        }
        else
        {
          v55 = v161;
          v56 = (__int16 *)v166;
          do
          {
            v57 = *v56++;
            *v55++ = v57;
          }
          while ( (int)v56 <= (int)&v167 );

          v3->rb.ss = v161[5] & 3;
          v54 = 1;
        }
      }
      else
      {
        v3->rb.ss = 0;
        v54 = 2;
      }

      if ( v54 == 1 )
      {
        v93 = v5 <= 0;

LABEL_x5054C:
        if ( v93 )
        {
          next.array = array;
          next.len = v35;
          next.cap = v46;
        }
        else
        {
          if ( (unsigned int)v5 > 128 )
          {
            runtime_panicSliceB();
          }

          v95 = v3->buf;
          if ( array != &v95[v5 & ((v5 - 128) >> 31)] )
          {
            buf = v95;
            runtime_memmove();
            v95 = buf;
            v26 = outCopyStart;
          }

          if ( v26 > 128 )
          {
            runtime_panicSliceAlen();
          }

          next.array = v95;
          next.len = v26;
          next.cap = 128;
        }

        return next;
      }

      if ( v54 == 2 )
      {
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          v94 = v3->next;
          runtime_gcWriteBarrier1();
          *v53 = v94;
          v93 = v5 <= 0;
          v35 = v183;
        }
        else
        {
          v93 = v5 <= 0;
        }

        v3->next = (vendor_golang_org_x_text_unicode_norm_iterFunc)off_3237EC;
        goto LABEL_x5054C;
      }

      if ( (unsigned int)v5 > 128 )
      {
        runtime_panicSliceB();
      }

      if ( array != &v3->buf[v5 & ((v5 - 128) >> 31)] )
      {
        runtime_memmove();
        v3 = i;
        v26 = outCopyStart;
        tccc = v157;
      }

      v58 = v3->p;
      if ( v3->info.ccc < tccc )
      {
        v92 = v26;
        goto LABEL_x50670;
      }

      v59 = v26;
      goto LABEL_x4FC84;
    }

    inCopyStart = v4;
    outCopyStart = v11;
    p_src = &v3->rb.src;
    v60 = vendor_golang_org_x_text_unicode_norm__ptr_input_hangul(&v3->rb.src, v3->p);
    if ( !v60 )
    {
      v61 = outp;
      v62 = sz + outp;
      if ( sz + outp > 128 )
      {
        v65 = i;
        v67 = outCopyStart;
        v66 = inCopyStart;
        goto LABEL_x5082C;
      }

      v63 = i;
      p_index = i->p;
      i->p = p_index + sz;
      v64 = inCopyStart;
      v6 = outCopyStart;
      goto LABEL_x502E8;
    }

    buf = i->buf;
    in.array = i->buf;
    *(_QWORD *)&in.len = 549755814016LL;
    v153 = vendor_golang_org_x_text_unicode_norm_decomposeHangul(in, v60);
    v65 = i;
    v66 = i->p + 3;
    v67 = v153;
    i->p = v66;
    if ( i->rb.nsrc <= (signed int)v66 )
    {
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        v99 = i->next;
        runtime_gcWriteBarrier1();
        *(_DWORD *)p_index = v100;
      }

      v65->next = (vendor_golang_org_x_text_unicode_norm_iterFunc)&off_3237F8;
      v65->p = v65->rb.nsrc;
      v61 = v67;

LABEL_x5082C:
      if ( !v67 )
      {
        v109 = v65->rb.src.bytes.array;
        v110 = v65->p;
        if ( v109 )
        {
          v111 = v65->rb.src.bytes.cap;
          if ( v111 < v110 )
          {
            v141 = v65->p;
            runtime_panicSliceAcap();
          }

          if ( v66 > v110 )
          {
            runtime_panicSliceB();
          }

          v112 = v111 - v66;
          v113 = v66 & ((int)(v66 - v111) >> 31);
          v114 = v110 - v66;
          v115 = &v109[v113];
        }
        else
        {
          if ( v65->rb.src.str.len < v110 )
          {
            v140 = v65->p;
            runtime_panicSliceAlen();
          }

          if ( v66 > v110 )
          {
            runtime_panicSliceB();
          }

          v116 = v110 - v66;
          v117 = (int)&v65->rb.src.str.str[v66 & (-v116 >> 31)];
          if ( v116 >= 128 )
          {
            v116 = 128;
          }

          v118 = (signed __int32)v65->buf;
          if ( v118 != v117 )
          {
            d.cap = v118;
            v174 = v116;
            runtime_memmove();
            v118 = d.cap;
            v116 = v174;
          }

          if ( (unsigned int)v116 > 128 )
          {
            runtime_panicSliceAlen();
          }

          v114 = v116;
          v115 = (uint8 *)v118;
          v112 = 128;
        }

        next.array = v115;
        next.len = v114;
        next.cap = v112;
        return next;
      }

      v119 = v65->p;
      if ( (int)v66 < (int)v119 )
      {
        if ( v67 > 128 )
        {
          runtime_panicSliceB();
        }

        outp = v61;
        v120 = v65->rb.src.bytes.array;
        v121 = (int)&v65->buf[v67 & ((int)(v67 - 128) >> 31)];
        if ( v120 )
        {
          v122 = v65->rb.src.bytes.cap;
          if ( v122 < v119 )
          {
            runtime_panicSliceAcap();
          }

          if ( v66 > v119 )
          {
            runtime_panicSliceB();
          }

          if ( &v120[v66 & ((int)(v66 - v122) >> 31)] != (uint8 *)v121 )
          {
            goto LABEL_x509C0;
          }
        }
        else
        {
          if ( v65->rb.src.str.len < v119 )
          {
            runtime_panicSliceAlen();
          }

          if ( v66 > v119 )
          {
            runtime_panicSliceB();
          }

          if ( &v65->rb.src.str.str[v66 & ((int)(v66 - v119) >> 31)] != (uint8 *)v121 )
          {
LABEL_x509C0:
            runtime_memmove();
            v65 = i;
            v61 = outp;
          }
        }
      }

      if ( v61 > 128 )
      {
        runtime_panicSliceAlen();
      }

      next.array = v65->buf;
      next.len = v61;
      next.cap = 128;
      return next;
    }

    v188 = v153;
    v187 = v66;
    if ( vendor_golang_org_x_text_unicode_norm__ptr_input_hangul(p_src, v66) )
    {
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        v97 = i->next;
        runtime_gcWriteBarrier1();
        *(_DWORD *)p_index = v98;
      }
      else
      {
        v96 = i;
      }

      v96->next = (vendor_golang_org_x_text_unicode_norm_iterFunc)off_3237FC;
      if ( v188 > 128 )
      {
        runtime_panicSliceAlen();
      }

      next.array = buf;
      next.len = v188;
      next.cap = 128;
      return next;
    }

    v63 = i;
    v64 = v187;
    v6 = v188;
    v62 = v188;

LABEL_x502E8:
    if ( v63->rb.nsrc <= v63->p )
    {
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        v107 = v63->next;
        runtime_gcWriteBarrier1();
        *(_DWORD *)p_index = v108;
      }

      v63->next = (vendor_golang_org_x_text_unicode_norm_iterFunc)&off_3237F8;
      v63->p = v63->rb.nsrc;
      v67 = v6;
      v66 = v64;
      v61 = v62;
      v65 = v63;
      goto LABEL_x5082C;
    }

    v186 = v62;
    v185 = v64;
    v181 = v6;
    p_pos = &v63->info.pos;
    prevCC = v63->info.tccc;
    ((void (*)(void))loc_8F0AC)();
    v190 = (void (*)(void))*v63->rb.f.info;
    v72 = v63->p;
    ((void (*)(void))loc_8F0AC)();
    v190();
    v73 = v172;
    v74 = (__int16 *)v154;
    do
    {
      v75 = *v74++;
      *v73++ = v75;
    }
    while ( (int)v74 <= (int)v155 );

    v76 = p_pos;
    v77 = (__int16 *)v172;
    do
    {
      v78 = *v77++;
      *v76++ = v78;
    }
    while ( (int)v77 <= (int)&v173 );

    v79 = v164;
    v80 = (__int16 *)v172;
    do
    {
      v81 = *v80++;
      *v79++ = v81;
    }
    while ( (int)v80 <= (int)&v173 );

    v3 = i;
    if ( i->rb.ss > 30u )
    {
      ina._type = (internal_abi_Type *)&RTYPE_string;
      ina.data = &sStreamsafeWasN;
      runtime_gopanic(ina);

LABEL_x50CAC:
      runtime_panicIndex();
    }

    v82 = &v159;
    v83 = (__int16 *)v172;
    do
    {
      v84 = *v83++;
      *(_WORD *)v82 = v84;
      v82 += 2;
    }
    while ( (int)v83 <= (int)&v173 );

    v85 = v160;
    v86 = v160 + i->rb.ss;
    i->rb.ss = v86;
    if ( v86 <= 30u )
    {
      if ( v85 )
      {
        v87 = 0;
      }
      else
      {
        v88 = v158;
        v89 = (__int16 *)v164;
        do
        {
          v90 = *v89++;
          *v88++ = v90;
        }
        while ( (int)v89 <= (int)&v165 );

        i->rb.ss = v158[5] & 3;
        v87 = 1;
      }
    }
    else
    {
      i->rb.ss = 0;
      v87 = 2;
    }

    if ( v87 == 1 )
    {
      v65 = i;
      v67 = v181;
      v66 = v185;
      v61 = v186;
      goto LABEL_x5082C;
    }

    if ( v87 == 2 )
    {
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        v106 = i->next;
        runtime_gcWriteBarrier1();
        *(_DWORD *)p_index = v106;
      }

      v3->next = (vendor_golang_org_x_text_unicode_norm_iterFunc)off_3237EC;
      v65 = v3;
      v67 = v181;
      v66 = v185;
      v61 = v186;
      goto LABEL_x5082C;
    }

    if ( i->info.ccc < (unsigned int)prevCC )
    {
      v26 = v181;
      v58 = v185;
      v92 = v186;

LABEL_x50670:
      if ( v26 > 128 )
      {
        runtime_panicSliceB();
      }

      outp = v92;
      v101 = v3->buf;
      buf = v3->buf;
      v102 = v3->rb.src.bytes.array;
      v103 = (int)&v3->buf[v26 & ((int)(v26 - 128) >> 31)];
      v104 = v3->p;
      if ( v102 )
      {
        v105 = v3->rb.src.bytes.cap;
        if ( v105 < v104 )
        {
          runtime_panicSliceAcap();
        }

        if ( v58 > v104 )
        {
          runtime_panicSliceB();
        }

        if ( &v102[v58 & ((int)(v58 - v105) >> 31)] != (uint8 *)v103 )
        {
          goto LABEL_x5073C;
        }
      }
      else
      {
        if ( v3->rb.src.str.len < v104 )
        {
          runtime_panicSliceAlen();
        }

        if ( v58 > v104 )
        {
          runtime_panicSliceB();
        }

        if ( &v3->rb.src.str.str[v58 & ((int)(v58 - v104) >> 31)] != (uint8 *)v103 )
        {
LABEL_x5073C:
          runtime_memmove();
          v92 = outp;
          v3 = i;
          v101 = buf;
        }
      }

      if ( v92 > 128 )
      {
        runtime_panicSliceAlen();
      }

      dcomp.array = v101;
      *(_QWORD *)&dcomp.len = v92 | 0x8000000000LL;
      vendor_golang_org_x_text_unicode_norm__ptr_reorderBuffer_insertDecomposed(&v3->rb, dcomp);
      return vendor_golang_org_x_text_unicode_norm_doNormDecomposed(i);
    }

    v26 = v186;
    v58 = v185;
    v59 = v181;

LABEL_x4FC84:
    v4 = v58;
    v6 = v59;
    v5 = v26;
  }

  v3->rb.ss = 0;
  v68 = v3->p;
  p_index = v68 + 1;
  v3->p = v68 + 1;
  if ( v3->rb.nsrc > (signed int)(v68 + 1) )
  {
    v69 = v3->rb.src.bytes.array;
    if ( v69 )
    {
      if ( v3->rb.src.bytes.len <= p_index )
      {
        v142 = v3->rb.src.bytes.len;
        runtime_panicIndex();
      }

      v70 = v69[p_index];
    }
    else
    {
      if ( v3->rb.src.str.len <= p_index )
      {
        goto LABEL_x50CAC;
      }

      v70 = v3->rb.src.str.str[p_index];
    }

    if ( v70 < 128u )
    {
      asciiF = v3->asciiF;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier2();
        *(_DWORD *)p_index = asciiF;
        *(_DWORD *)(v68 + 5) = v3->next;
        p_index = (unsigned int)v124;
      }

      v3->next = asciiF;
      v125 = v3->rb.src.bytes.array;
      if ( v125 )
      {
        v126 = v3->rb.src.bytes.cap;
        if ( v126 < p_index )
        {
          runtime_panicSliceAcap();
        }

        if ( v68 > p_index )
        {
          runtime_panicSliceB();
        }

        v127 = v126 - v68;
        v128 = &v125[v68 & ((int)(v68 - v126) >> 31)];
      }
      else
      {
        if ( v3->rb.src.str.len < p_index )
        {
          runtime_panicSliceAlen();
        }

        if ( v68 > p_index )
        {
          runtime_panicSliceB();
        }

        v129 = (signed __int32)v3->buf;
        if ( v3->buf != &v3->rb.src.str.str[v68] )
        {
          d.cap = (signed __int32)v3->buf;
          runtime_memmove();
          v129 = d.cap;
        }

        v128 = (uint8 *)v129;
        v127 = 128;
      }

      next.array = v128;
      next.len = 1;
      next.cap = v127;
      return next;
    }

    v71 = v5 + 1;
    v64 = v4;
    v62 = v71;
    v63 = v3;
    goto LABEL_x502E8;
  }

  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    v130 = v3->next;
    runtime_gcWriteBarrier1();
    *(_DWORD *)p_index = v130;
  }

  v3->next = (vendor_golang_org_x_text_unicode_norm_iterFunc)&off_3237F8;
  nsrc = v3->rb.nsrc;
  v3->p = nsrc;
  v132 = v3->rb.src.bytes.array;
  if ( v132 )
  {
    v133 = v3->rb.src.bytes.cap;
    if ( v133 < nsrc )
    {
      runtime_panicSliceAcap();
    }

    if ( nsrc < v68 )
    {
      runtime_panicSliceB();
    }

    v134 = v133 - v68;
    v135 = nsrc - v68;
    v136 = &v132[v68 & ((int)(v68 - v133) >> 31)];
  }
  else
  {
    if ( v3->rb.src.str.len < nsrc )
    {
      runtime_panicSliceAlen();
    }

    if ( nsrc < v68 )
    {
      runtime_panicSliceB();
    }

    v137 = nsrc - v68;
    v138 = (int)&v3->rb.src.str.str[v68 & ((int)(v68 - nsrc) >> 31)];
    if ( (int)(nsrc - v68) >= 128 )
    {
      v137 = 128;
    }

    v139 = (signed __int32)v3->buf;
    if ( v139 != v138 )
    {
      d.cap = v139;
      v176 = v137;
      runtime_memmove();
      v139 = d.cap;
      v137 = v176;
    }

    if ( v137 > 128 )
    {
      runtime_panicSliceAlen();
    }

    v134 = 128;
    v135 = v137;
    v136 = (uint8 *)v139;
  }

  next.array = v136;
  next.len = v135;
  next.cap = v134;
  return next;
}
