// fmt.(*pp).printValue
void __gostk fmt__ptr_pp_printValue(fmt_pp_0 *p, reflect_Value value, int32 verb, int depth)
{
  unsigned int v4; // r8
  int v5; // r10
  int v6; // r1
  int v7; // r0
  reflect_flag flag; // r1
  void *data; // r1
  fmt_pp_0 *v10; // r2
  fmt_pp_0 *v11; // r3
  internal_abi_Type *typ; // r2
  complex128 *ptr; // r4
  void *v14; // r2
  int v15; // r2
  unsigned int v16; // r5
  internal_abi_ITab *v17; // r5
  unsigned __int32 v18; // r2
  signed __int32 v19; // r3
  signed __int32 v20; // r4
  void *v21; // r6
  signed __int32 v22; // r0
  fmt_pp_0 *v23; // r1
  unsigned int v24; // r2
  bool v25; // zf
  uint8 *v26; // r3
  reflect_flag v27; // r4
  complex128 *v28; // r5
  unsafe_Pointer v29; // r6
  unsigned int v30; // r0
  uint8 *v31; // r1
  int v32; // r2
  fmt_pp_0 *v33; // r3
  signed __int32 v34; // r4
  fmt_pp_0 *v35; // r1
  uint8 *v36; // r0
  signed __int32 v37; // r5
  int v38; // r6
  unsigned int v39; // r7
  _BYTE *v40; // r9
  internal_fmtsort_KeyValue *v41; // r0
  int v42; // r1
  int v43; // r2
  internal_abi_ITab *v44; // r1
  void *v45; // r2
  unsigned __int32 v46; // r2
  signed __int32 v47; // r3
  signed __int32 v48; // r4
  void *v49; // r6
  signed __int32 v50; // r0
  fmt_pp_0 *v51; // r1
  unsigned int v52; // r2
  uint8 *v53; // r3
  signed __int32 v54; // r4
  fmt_pp_0 *v55; // r1
  uint8 *v56; // r0
  unsigned __int32 v57; // r1
  signed __int32 v58; // r2
  int v59; // r3
  void *v60; // r4
  fmt_pp_0 *v61; // r1
  uint8 *v62; // r0
  internal_abi_ITab *v63; // r7
  reflect_flag v64; // r0
  int j; // r1
  uint8 *v66; // r1
  signed __int32 v67; // r2
  signed __int32 v68; // r0
  internal_abi_ITab *v69; // r7
  unsigned __int32 v70; // r2
  signed __int32 v71; // r3
  signed __int32 v72; // r4
  void *v73; // r6
  signed __int32 v74; // r0
  fmt_pp_0 *v75; // r1
  unsigned int v76; // r2
  uint8 *v77; // r3
  _DWORD *v78; // r5
  signed __int32 v79; // r4
  fmt_pp_0 *v80; // r1
  uint8 *v81; // r0
  unsigned int v82; // r0
  bool v83; // zf
  uint8 *v84; // r1
  int v85; // r2
  fmt_pp_0 *v86; // r3
  reflect_flag v87; // r0
  internal_abi_Type *v88; // r2
  int v89; // r3
  unsigned int v90; // r7
  uint8 **v91; // r8
  uint8 *v92; // r9
  uint8 *v93; // r1
  int v94; // r2
  int v95; // r7
  _BOOL4 v96; // r5
  reflect_flag v97; // r0
  unsigned int v98; // r1
  internal_abi_Type *v99; // r2
  unsafe_Pointer v100; // r3
  fmt_pp_0 *v101; // r1
  unsigned __int32 v102; // r4
  unsigned int v103; // r5
  uint8 *v104; // r6
  uint8 *v105; // r1
  int v106; // r2
  fmt_pp_0 *v107; // r3
  internal_abi_ITab *tab; // r5
  unsigned __int32 v109; // r2
  signed __int32 v110; // r3
  signed __int32 v111; // r4
  void *v112; // r6
  fmt_pp_0 *v113; // r1
  uint8 *v114; // r0
  unsigned int v115; // r5
  unsigned int v116; // r6
  uint8 *v117; // r7
  uint8 *v118; // r1
  int v119; // r2
  int v120; // r5
  unsigned int v121; // r0
  signed __int32 v122; // r1
  int v123; // r2
  _BYTE *v124; // r4
  fmt_pp_0 *v125; // r1
  uint8 *v126; // r0
  unsigned int cap; // r0
  signed __int32 len; // r1
  int v129; // r2
  _BYTE *array; // r4
  fmt_pp_0 *v131; // r1
  uint8 *v132; // r0
  uint64 v133; // r0
  uint64 real_low; // r0
  int v135; // r1
  fmt_pp_0 *v136; // r0
  signed __int32 v137; // r2
  int v138; // r3
  unsigned __int32 v139; // r4
  void *v140; // r5
  unsigned __int32 v141; // r2
  unsigned int v142; // r3
  uint8 *v143; // r4
  uint8 *v144; // r1
  int v145; // r2
  fmt_pp_0 *v146; // r3
  reflect_Type_0 v147; // r4
  unsigned __int32 v148; // r3
  signed __int32 v149; // r4
  char *v150; // r5
  void *v151; // r6
  char *v152; // r0
  fmt_pp_0 *v153; // r1
  unsigned int v154; // r2
  uint8 *v155; // r3
  unsigned int v156; // r0
  uint8 *v157; // r1
  int v158; // r2
  fmt_pp_0 *v159; // r3
  fmt_pp_0 *v160; // r0
  unsigned __int32 v161; // r1
  unsigned __int32 v162; // r2
  uint8 *v163; // r3
  uint8 *v164; // r1
  fmt_pp_0 *v165; // r3
  uint8 **real_high; // r8
  _DWORD *v167; // r8
  unsigned int v168; // r9
  uint8 *v169; // r12
  uint8 *v170; // r1
  int v171; // r2
  unsigned int v172; // r0
  unsigned int v173; // r1
  uint8 *v174; // r2
  uint8 *v175; // r1
  int v176; // r2
  uint8 *v177; // r0
  int v178; // r6
  signed __int32 v179; // r6
  int v180; // r7
  void *v181; // r9
  unsigned int v182; // r0
  unsigned int v183; // r2
  uint8 *v184; // r3
  uint8 *v185; // r1
  fmt_pp_0 *v186; // r3
  uint8 *v187; // r0
  string v188; // r0
  unsigned int v189; // r0
  int v190; // r0
  fmt_pp_0 *v191; // r0
  unsigned __int32 v192; // r2
  uint8 *v193; // r3
  int v194; // r3
  fmt_pp_0 *v195; // r0
  signed __int32 v196; // r1
  int v197; // r2
  unsigned __int32 v198; // r5
  void *v199; // r6
  unsigned __int32 v200; // r1
  unsigned __int32 v201; // r2
  uint8 *v202; // r5
  uint8 *v203; // r1
  fmt_pp_0 *v204; // r3
  unsigned __int32 v205; // r1
  uint8 *v206; // r1
  fmt_pp_0 *v207; // r3
  fmt_pp_0 *v208; // r0
  unsigned __int32 v209; // r1
  unsigned __int32 v210; // r2
  uint8 *v211; // r3
  uint8 *v212; // r1
  fmt_pp_0 *v213; // r3
  unsigned __int32 v214; // r1
  unsigned __int32 v215; // r2
  uint8 *v216; // r3
  uint8 *v217; // r1
  fmt_pp_0 *v218; // r3
  reflect_Value v; // [sp+4h] [bp-E0h]
  reflect_Value va; // [sp+4h] [bp-E0h]
  reflect_Value vb; // [sp+4h] [bp-E0h]
  reflect_Value vc; // [sp+4h] [bp-E0h]
  reflect_Value vd; // [sp+4h] [bp-E0h]
  reflect_Value ve; // [sp+4h] [bp-E0h]
  reflect_Value vf; // [sp+4h] [bp-E0h]
  reflect_Value vg; // [sp+4h] [bp-E0h]
  reflect_Value vh; // [sp+4h] [bp-E0h]
  reflect_Value vi; // [sp+4h] [bp-E0h]
  reflect_Value vj; // [sp+4h] [bp-E0h]
  reflect_Value vk; // [sp+4h] [bp-E0h]
  reflect_Value vl; // [sp+4h] [bp-E0h]
  reflect_Value vm; // [sp+4h] [bp-E0h]
  interface__0 vn; // [sp+4h] [bp-E0h]
  string v_4; // [sp+8h] [bp-DCh]
  reflect_Value v_4a; // [sp+8h] [bp-DCh]
  reflect_Value v_4b; // [sp+8h] [bp-DCh]
  reflect_Value v_4c; // [sp+8h] [bp-DCh]
  complex128 v_4d; // [sp+8h] [bp-DCh]
  _slice_uint8 v_4h; // [sp+8h] [bp-DCh]
  int v_8; // [sp+Ch] [bp-D8h]
  internal_fmtsort_SortedMap safeb; // [sp+10h] [bp-D4h]
  reflect_Value safe; // [sp+10h] [bp-D4h]
  reflect_Type_0 safec; // [sp+10h] [bp-D4h]
  _slice_uint8 safed; // [sp+10h] [bp-D4h]
  void *safee; // [sp+10h] [bp-D4h]
  reflect_Value safea; // [sp+10h] [bp-D4h]
  int safef; // [sp+10h] [bp-D4h]
  interface__0 safe_4a; // [sp+14h] [bp-D0h]
  reflect_Value safe_4; // [sp+14h] [bp-D0h]
  runtime_slice size; // [sp+18h] [bp-CCh]
  runtime_slice sizea; // [sp+18h] [bp-CCh]
  runtime_slice sizeb; // [sp+18h] [bp-CCh]
  runtime_slice sizec; // [sp+18h] [bp-CCh]
  runtime_slice sized; // [sp+18h] [bp-CCh]
  runtime_slice sizee; // [sp+18h] [bp-CCh]
  runtime_slice sizef; // [sp+18h] [bp-CCh]
  runtime_slice sizeg; // [sp+18h] [bp-CCh]
  runtime_slice sizeh; // [sp+18h] [bp-CCh]
  runtime_slice sizei; // [sp+18h] [bp-CCh]
  runtime_slice sizej; // [sp+18h] [bp-CCh]
  runtime_slice sizek; // [sp+18h] [bp-CCh]
  runtime_slice sizel; // [sp+18h] [bp-CCh]
  runtime_slice sizem; // [sp+18h] [bp-CCh]
  runtime_slice sizen; // [sp+18h] [bp-CCh]
  runtime_slice sizeo; // [sp+18h] [bp-CCh]
  runtime_slice sizep; // [sp+18h] [bp-CCh]
  runtime_slice sizeq; // [sp+18h] [bp-CCh]
  runtime_slice sizer; // [sp+18h] [bp-CCh]
  runtime_slice sizes; // [sp+18h] [bp-CCh]
  runtime_slice sizet; // [sp+18h] [bp-CCh]
  runtime_slice sizeu; // [sp+18h] [bp-CCh]
  runtime_slice sizev; // [sp+18h] [bp-CCh]
  runtime_slice sizew; // [sp+18h] [bp-CCh]
  runtime_slice sizex; // [sp+18h] [bp-CCh]
  runtime_slice sizey; // [sp+18h] [bp-CCh]
  runtime_slice sizez; // [sp+18h] [bp-CCh]
  runtime_slice sizeba; // [sp+18h] [bp-CCh]
  runtime_slice sizebb; // [sp+18h] [bp-CCh]
  runtime_slice sizebc; // [sp+18h] [bp-CCh]
  signed __int32 bytes_len; // [sp+44h] [bp-A0h]
  int v281; // [sp+48h] [bp-9Ch]
  int v282; // [sp+64h] [bp-80h]
  int v283; // [sp+68h] [bp-7Ch]
  int v284; // [sp+6Ch] [bp-78h]
  int i; // [sp+70h] [bp-74h]
  unsigned __int64 bytes_len_0; // [sp+74h] [bp-70h]
  int v287; // [sp+7Ch] [bp-68h]
  reflect_flag v288; // [sp+7Ch] [bp-68h]
  signed __int32 v289; // [sp+80h] [bp-64h]
  signed __int32 v290; // [sp+80h] [bp-64h]
  signed __int32 v291; // [sp+80h] [bp-64h]
  int oldCap; // [sp+84h] [bp-60h]
  signed __int32 oldCapa; // [sp+84h] [bp-60h]
  signed __int32 oldCapb; // [sp+84h] [bp-60h]
  signed __int32 oldCapc; // [sp+84h] [bp-60h]
  int oldCapd; // [sp+84h] [bp-60h]
  signed __int32 oldCape; // [sp+84h] [bp-60h]
  signed __int32 oldCapf; // [sp+84h] [bp-60h]
  signed __int32 oldCapg; // [sp+84h] [bp-60h]
  signed __int32 oldCaph; // [sp+84h] [bp-60h]
  signed __int32 oldCapi; // [sp+84h] [bp-60h]
  signed __int32 oldCapj; // [sp+84h] [bp-60h]
  signed __int32 oldCapk; // [sp+84h] [bp-60h]
  signed __int32 oldCapl; // [sp+84h] [bp-60h]
  signed __int32 oldCapm; // [sp+84h] [bp-60h]
  signed __int32 oldCapn; // [sp+84h] [bp-60h]
  int oldCapo; // [sp+84h] [bp-60h]
  signed __int32 oldCapp; // [sp+84h] [bp-60h]
  int oldCapq; // [sp+84h] [bp-60h]
  signed __int32 oldCapr; // [sp+84h] [bp-60h]
  signed __int32 oldCaps; // [sp+84h] [bp-60h]
  signed __int32 oldCapt; // [sp+84h] [bp-60h]
  signed __int32 oldCapu; // [sp+84h] [bp-60h]
  int oldCapv; // [sp+84h] [bp-60h]
  signed __int32 oldCapw; // [sp+84h] [bp-60h]
  uint8 *v316; // [sp+A0h] [bp-44h]
  _ptr_internal_abi_Type v317; // [sp+A4h] [bp-40h]
  char *v318; // [sp+A8h] [bp-3Ch]
  unsafe_Pointer v319; // [sp+A8h] [bp-3Ch]
  uint8 *oldPtr; // [sp+ACh] [bp-38h]
  uint8 *oldPtra; // [sp+ACh] [bp-38h]
  uint8 *oldPtrb; // [sp+ACh] [bp-38h]
  reflect_Value m; // [sp+B0h] [bp-34h]
  reflect_Value m_12; // [sp+BCh] [bp-28h]
  reflect_Value v_4e; // 0:^8.12
  reflect_Value v_4f; // 0:^8.12
  reflect_Value v_4g; // 0:^8.12

  v6 = *(_DWORD *)(v5 + 8);
  v7 = depth;
  if ( depth <= 0 )
  {
    flag = value.flag;
  }
  else
  {
    flag = value.flag;
    if ( value.flag && (value.flag & 0x60) == 0 )
    {
      safe_4a = reflect_valueInterface(value, 1);
      data = safe_4a.data;
      v10 = p;
      p->arg._type = safe_4a._type;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier2();
        *(_DWORD *)v4 = data;
        *(_DWORD *)(v4 + 4) = v10->arg.data;
      }

      v10->arg.data = data;
      LOBYTE(v_4.len) = fmt__ptr_pp_handleMethods(v10, verb);
      if ( LOBYTE(v_4.len) )
      {
        return;
      }

      v7 = depth;
      flag = value.flag;
    }
  }

  v11 = p;
  p->arg._type = nullptr;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    v14 = p->arg.data;
    runtime_gcWriteBarrier5();
    *(_DWORD *)v4 = v15;
    typ = value.typ_;
    *(_DWORD *)(v4 + 4) = value.typ_;
    *(_DWORD *)(v4 + 8) = v11->value.typ_;
    ptr = (complex128 *)value.ptr;
    *(_DWORD *)(v4 + 12) = value.ptr;
    *(_DWORD *)(v4 + 16) = v11->value.ptr;
  }
  else
  {
    typ = value.typ_;
    ptr = (complex128 *)value.ptr;
  }

  v11->arg.data = nullptr;
  v11->value.flag = flag;
  v11->value.typ_ = typ;
  v11->value.ptr = ptr;
  v16 = flag & 0x1F;
  if ( v16 <= 16 )
  {
    if ( v16 > 12 )
    {
      if ( v16 > 14 )
      {
        if ( v16 == 15 )
        {
          v_4d.real = *(float *)&ptr->real;
          v_4d.imag = *((float *)&ptr->real + 1);
          fmt__ptr_pp_fmtComplex(v11, v_4d, 64, verb);
        }
        else
        {
          fmt__ptr_pp_fmtComplex(v11, *ptr, 128, verb);
        }
      }

      else if ( v16 == 13 )
      {
        fmt__ptr_pp_fmtFloat(v11, *(float *)&ptr->real, 32, verb);
      }
      else
      {
        fmt__ptr_pp_fmtFloat(v11, ptr->real, 64, verb);
      }
    }

    else if ( v16 > 1 )
    {
      if ( v16 > 6 )
      {
        if ( v16 > 9 )
        {
          if ( v16 == 10 )
          {
            real_low = LODWORD(ptr->real);
          }

          else if ( v16 == 11 )
          {
            real_low = *(_QWORD *)&ptr->real;
          }
          else
          {
            real_low = LODWORD(ptr->real);
          }
        }

        else if ( v16 == 7 )
        {
          real_low = LODWORD(ptr->real);
        }
        else
        {
          if ( v16 == 8 )
          {
            LODWORD(real_low) = LOBYTE(ptr->real);
          }
          else
          {
            LODWORD(real_low) = LOWORD(ptr->real);
          }

          HIDWORD(real_low) = 0;
        }

        fmt__ptr_pp_fmtInteger(v11, real_low, 0, verb);
      }
      else
      {
        if ( v16 > 3 )
        {
          if ( v16 == 4 )
          {
            v133 = SLOWORD(ptr->real);
          }

          else if ( v16 == 5 )
          {
            v133 = SLODWORD(ptr->real);
          }
          else
          {
            v133 = *(_QWORD *)&ptr->real;
          }
        }

        else if ( v16 == 2 )
        {
          v133 = SLODWORD(ptr->real);
        }
        else
        {
          v133 = SLOBYTE(ptr->real);
        }

        fmt__ptr_pp_fmtInteger(v11, v133, 1, verb);
      }
    }

    else if ( (flag & 0x1F) != 0 )
    {
      fmt__ptr_pp_fmtBool(v11, LOBYTE(ptr->real), verb);
    }

    else if ( v7 )
    {
      if ( verb == 118 )
      {
        cap = v11->buf.cap;
        len = v11->buf.len;
        v129 = len + 5;
        array = v11->buf.array;
        if ( cap < len + 5 )
        {
          oldCapq = v11->buf.len;
          sizeo = runtime_growslice(array, len + 5, cap, 5, (internal_abi_Type *)&RTYPE_uint8);
          v129 = sizeo.len;
          array = sizeo.array;
          cap = sizeo.cap;
        }

        oldCapr = cap;
        v291 = v129;
        runtime_memmove();
        v131 = p;
        p->buf.len = v291;
        p->buf.cap = oldCapr;
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          runtime_gcWriteBarrier2();
          v132 = array;
          *(_DWORD *)v4 = array;
          *(_DWORD *)(v4 + 4) = v131->buf.array;
        }
        else
        {
          v132 = array;
        }

        v131->buf.array = v132;
      }
      else
      {
        fmt__ptr_pp_badVerb(v11, verb);
      }
    }
    else
    {
      v121 = v11->buf.cap;
      v122 = v11->buf.len;
      v123 = v122 + 23;
      v124 = v11->buf.array;
      if ( v121 < v122 + 23 )
      {
        oldCapo = v11->buf.len;
        sizen = runtime_growslice(v124, v122 + 23, v121, 23, (internal_abi_Type *)&RTYPE_uint8);
        v123 = sizen.len;
        v124 = sizen.array;
        v121 = sizen.cap;
      }

      oldCapp = v121;
      v290 = v123;
      runtime_memmove();
      v125 = p;
      p->buf.len = v290;
      p->buf.cap = oldCapp;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier2();
        v126 = v124;
        *(_DWORD *)v4 = v124;
        *(_DWORD *)(v4 + 4) = v125->buf.array;
      }
      else
      {
        v126 = v124;
      }

      v125->buf.array = v126;
    }

    return;
  }

  if ( v16 > 21 )
  {
    if ( v16 > 23 )
    {
      if ( v16 == 24 )
      {
        fmt__ptr_pp_fmtString(v11, *(string *)&ptr->real, verb);
        return;
      }

      if ( v16 == 25 )
      {
        if ( v11->fmt.fmtFlags.sharpV )
        {
          if ( (flag & 0x200) != 0 )
          {
            vh.typ_ = typ;
            *(_QWORD *)&vh.ptr = __PAIR64__(flag, (unsigned int)ptr);
            tab = reflect_Value_typeSlow(vh).tab;
          }
          else
          {
            tab = (internal_abi_ITab *)&go_itab__ptr_reflect_rtype_comma_reflect_Type;
          }

          ((void (*)(void))tab[9].Type)();
          v109 = p->buf.cap;
          v110 = p->buf.len;
          v111 = v110 + v_4.len;
          v112 = p->buf.array;
          if ( v109 < v110 + v_4.len )
          {
            oldCapm = p->buf.len;
            sizel = runtime_growslice(v112, v110 + v_4.len, v109, v_4.len, (internal_abi_Type *)&RTYPE_uint8);
            v111 = sizel.len;
            v112 = sizel.array;
            v109 = sizel.cap;
          }

          oldCapn = v109;
          runtime_memmove();
          v113 = p;
          p->buf.len = v111;
          p->buf.cap = oldCapn;
          if ( *(_DWORD *)&runtime_writeBarrier.enabled )
          {
            runtime_gcWriteBarrier2();
            v114 = (uint8 *)v112;
            *(_DWORD *)v4 = v112;
            *(_DWORD *)(v4 + 4) = v113->buf.array;
          }
          else
          {
            v114 = (uint8 *)v112;
          }

          v113->buf.array = v114;
          flag = value.flag;
          typ = value.typ_;
          v11 = p;
          ptr = (complex128 *)value.ptr;
        }

        v115 = v11->buf.cap;
        v116 = v11->buf.len + 1;
        v117 = v11->buf.array;
        if ( v115 < v116 )
        {
          sizem = runtime_growslice(v11->buf.array, v116, v115, 1, (internal_abi_Type *)&RTYPE_uint8);
          v119 = sizem.len;
          v118 = (uint8 *)sizem.array;
          v11 = p;
          p->buf.cap = sizem.cap;
          if ( *(_DWORD *)&runtime_writeBarrier.enabled )
          {
            runtime_gcWriteBarrier2();
            *(_DWORD *)v4 = v118;
            *(_DWORD *)(v4 + 4) = v11->buf.array;
          }

          v11->buf.array = v118;
          ptr = (complex128 *)value.ptr;
          v116 = v119;
          v117 = v118;
          flag = value.flag;
          typ = value.typ_;
        }

        v11->buf.len = v116;
        v117[v116 - 1] = 123;
        v120 = 0;
        while ( 1 )
        {
          v284 = v120;
          vi.typ_ = typ;
          *(_QWORD *)&vi.ptr = __PAIR64__(flag, (unsigned int)ptr);
          safef = reflect_Value_NumField(vi);
          v135 = v120;
          if ( v120 >= safef )
          {
            break;
          }

          if ( v120 <= 0 )
          {
            v136 = p;
          }
          else
          {
            v136 = p;
            if ( p->fmt.fmtFlags.sharpV )
            {
              v137 = p->buf.len;
              v138 = v137 + 2;
              v139 = p->buf.cap;
              v140 = p->buf.array;
              if ( v139 < v137 + 2 )
              {
                oldCaps = p->buf.len;
                sizep = runtime_growslice(v140, v137 + 2, v139, 2, (internal_abi_Type *)&RTYPE_uint8);
                v138 = sizep.len;
                v140 = sizep.array;
                v139 = sizep.cap;
                v136 = p;
                v135 = v284;
                v137 = oldCaps;
              }

              *((_BYTE *)v140 + v137) = 44;
              *((_BYTE *)v140 + v137 + 1) = 32;
              v136->buf.len = v138;
              v136->buf.cap = v139;
              if ( *(_DWORD *)&runtime_writeBarrier.enabled )
              {
                runtime_gcWriteBarrier2();
                *(_DWORD *)v4 = v140;
                *(_DWORD *)(v4 + 4) = v136->buf.array;
              }

              v136->buf.array = (uint8 *)v140;
            }
            else
            {
              v141 = p->buf.cap;
              v142 = p->buf.len + 1;
              v143 = p->buf.array;
              if ( v141 < v142 )
              {
                sizeq = runtime_growslice(p->buf.array, v142, v141, 1, (internal_abi_Type *)&RTYPE_uint8);
                v145 = sizeq.len;
                v144 = (uint8 *)sizeq.array;
                v146 = p;
                p->buf.cap = sizeq.cap;
                if ( *(_DWORD *)&runtime_writeBarrier.enabled )
                {
                  runtime_gcWriteBarrier2();
                  *(_DWORD *)v4 = v144;
                  *(_DWORD *)(v4 + 4) = v146->buf.array;
                }

                v146->buf.array = v144;
                v136 = v146;
                v142 = v145;
                v143 = v144;
                v135 = v120;
              }

              v136->buf.len = v142;
              v143[v142 - 1] = 32;
            }
          }

          if ( v136->fmt.fmtFlags.plusV || v136->fmt.fmtFlags.sharpV )
          {
            if ( (value.flag & 0x200) != 0 )
            {
              v147 = reflect_Value_typeSlow(value);
              v135 = v284;
            }
            else
            {
              v147.tab = (internal_abi_ITab *)&go_itab__ptr_reflect_rtype_comma_reflect_Type;
              v147.data = value.typ_;
            }

            ((void (__gostk *)(void *, int))v147.tab[3].Inter)(v147.data, v135);
            ((void (*)(void))loc_8F06C)();
            if ( m.ptr )
            {
              v148 = p->buf.cap;
              v149 = p->buf.len;
              v150 = (char *)m.ptr + v149;
              v151 = p->buf.array;
              if ( (unsafe_Pointer)v148 < (char *)m.ptr + v149 )
              {
                oldCapt = p->buf.len;
                sizer = runtime_growslice(v151, (int)m.ptr + v149, v148, (int)m.ptr, (internal_abi_Type *)&RTYPE_uint8);
                v150 = (char *)sizer.len;
                v151 = sizer.array;
                v148 = sizer.cap;
              }

              oldCapu = v148;
              runtime_memmove();
              v152 = v150;
              v153 = p;
              p->buf.len = (signed __int32)v150;
              v154 = oldCapu;
              p->buf.cap = oldCapu;
              if ( *(_DWORD *)&runtime_writeBarrier.enabled )
              {
                runtime_gcWriteBarrier2();
                v155 = (uint8 *)v151;
                *(_DWORD *)v4 = v151;
                *(_DWORD *)(v4 + 4) = v153->buf.array;
              }
              else
              {
                v155 = (uint8 *)v151;
              }

              v153->buf.array = v155;
              v156 = (unsigned int)(v152 + 1);
              if ( v154 < v156 )
              {
                sizes = runtime_growslice(v155, v156, v154, 1, (internal_abi_Type *)&RTYPE_uint8);
                v158 = sizes.len;
                v157 = (uint8 *)sizes.array;
                v159 = p;
                p->buf.cap = sizes.cap;
                if ( *(_DWORD *)&runtime_writeBarrier.enabled )
                {
                  runtime_gcWriteBarrier2();
                  *(_DWORD *)v4 = v157;
                  *(_DWORD *)(v4 + 4) = v159->buf.array;
                }

                v159->buf.array = v157;
                v156 = v158;
                v155 = v157;
                v153 = p;
              }

              v153->buf.len = v156;
              v155[v156 - 1] = 58;
            }

            v135 = v284;
          }

          v_4e = fmt_getField(value, v135);
          fmt__ptr_pp_printValue(p, v_4e, verb, depth + 1);
          v120 = v284 + 1;
          flag = value.flag;
          typ = value.typ_;
          ptr = (complex128 *)value.ptr;
        }

        v160 = p;
        v161 = p->buf.cap;
        v162 = p->buf.len + 1;
        v163 = p->buf.array;
        if ( v161 < v162 )
        {
          sizet = runtime_growslice(p->buf.array, v162, v161, 1, (internal_abi_Type *)&RTYPE_uint8);
          v162 = sizet.len;
          v164 = (uint8 *)sizet.array;
          v165 = p;
          p->buf.cap = sizet.cap;
          if ( *(_DWORD *)&runtime_writeBarrier.enabled )
          {
            runtime_gcWriteBarrier2();
            *(_DWORD *)v4 = v164;
            *(_DWORD *)(v4 + 4) = v165->buf.array;
          }

          v165->buf.array = v164;
          v160 = v165;
          v163 = v164;
        }

        v160->buf.len = v162;
        v163[v162 - 1] = 125;
        return;
      }

      if ( v16 != 26 )
      {
        v_4c.typ_ = typ;
        *(_QWORD *)&v_4c.ptr = __PAIR64__(flag, (unsigned int)ptr);
        fmt__ptr_pp_unknownType(v11, v_4c);
        return;
      }

LABEL_x3680:
      v_4b.typ_ = typ;
      *(_QWORD *)&v_4b.ptr = __PAIR64__(flag, (unsigned int)ptr);
      fmt__ptr_pp_fmtPointer(v11, v_4b, verb);
      return;
    }

    if ( v16 != 22 )
    {
      goto LABEL_x2E64;
    }

    if ( v7 )
    {
      v96 = 0;
    }
    else
    {
      vf.typ_ = typ;
      *(_QWORD *)&vf.ptr = __PAIR64__(flag, (unsigned int)ptr);
      safee = reflect_Value_UnsafePointer(vf);
      flag = value.flag;
      typ = value.typ_;
      v11 = p;
      ptr = (complex128 *)value.ptr;
      v96 = safee != nullptr;
    }

    if ( !v96 )
    {
      goto LABEL_x3680;
    }

    vg.typ_ = typ;
    *(_QWORD *)&vg.ptr = __PAIR64__(flag, (unsigned int)ptr);
    safea = reflect_Value_Elem(vg);
    v97 = safea.flag;
    v98 = safea.flag & 0x1F;
    v99 = safea.typ_;
    v100 = safea.ptr;
    if ( v98 > 21 )
    {
      if ( v98 != 23 && v98 != 25 )
      {
        goto LABEL_x3490;
      }
    }

    else if ( v98 != 17 && v98 != 21 )
    {
LABEL_x3490:
      flag = value.flag;
      typ = value.typ_;
      v11 = p;
      ptr = (complex128 *)value.ptr;
      goto LABEL_x3680;
    }

    v101 = p;
    v102 = p->buf.cap;
    v103 = p->buf.len + 1;
    v104 = p->buf.array;
    if ( v102 < v103 )
    {
      v288 = safea.flag;
      v319 = safea.ptr;
      v317 = safea.typ_;
      sizek = runtime_growslice(v104, v103, v102, 1, (internal_abi_Type *)&RTYPE_uint8);
      v106 = sizek.len;
      v105 = (uint8 *)sizek.array;
      v107 = p;
      p->buf.cap = sizek.cap;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier2();
        *(_DWORD *)v4 = v105;
        *(_DWORD *)(v4 + 4) = v107->buf.array;
      }

      v107->buf.array = v105;
      v97 = v288;
      v103 = v106;
      v104 = v105;
      v101 = v107;
      v99 = v317;
      v100 = v319;
    }

    v101->buf.len = v103;
    v104[v103 - 1] = 38;
    v_4a.typ_ = v99;
    *(_QWORD *)&v_4a.ptr = __PAIR64__(v97, (unsigned int)v100);
    fmt__ptr_pp_printValue(v101, v_4a, verb, depth + 1);
    return;
  }

  if ( v16 > 19 )
  {
    if ( v16 != 20 )
    {
      if ( v11->fmt.fmtFlags.sharpV )
      {
        if ( (flag & 0x200) != 0 )
        {
          v.typ_ = typ;
          *(_QWORD *)&v.ptr = __PAIR64__(flag, (unsigned int)ptr);
          v17 = reflect_Value_typeSlow(v).tab;
        }
        else
        {
          v17 = (internal_abi_ITab *)&go_itab__ptr_reflect_rtype_comma_reflect_Type;
        }

        ((void (*)(void))v17[9].Type)();
        v18 = p->buf.cap;
        v19 = p->buf.len;
        v20 = v_4.len + v19;
        v21 = p->buf.array;
        if ( v18 < v_4.len + v19 )
        {
          oldCapa = p->buf.len;
          size = runtime_growslice(v21, v_4.len + v19, v18, v_4.len, (internal_abi_Type *)&RTYPE_uint8);
          v20 = size.len;
          v21 = size.array;
          v18 = size.cap;
        }

        oldCapb = v18;
        runtime_memmove();
        v22 = v20;
        v23 = p;
        p->buf.len = v20;
        v24 = oldCapb;
        p->buf.cap = oldCapb;
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          runtime_gcWriteBarrier2();
          v26 = (uint8 *)v21;
          *(_DWORD *)v4 = v21;
          *(_DWORD *)(v4 + 4) = v23->buf.array;
          v27 = value.flag;
          v25 = (value.flag & 0x200) == 0;
        }
        else
        {
          v25 = (value.flag & 0x200) == 0;
          v26 = (uint8 *)v21;
          v27 = value.flag;
        }

        v23->buf.array = v26;
        if ( v25 )
        {
          v28 = (complex128 *)value.ptr;
          if ( (v27 & 0x80) != 0 )
          {
            v29 = *(unsafe_Pointer *)value.ptr;
          }
          else
          {
            v29 = value.ptr;
          }

          if ( !v29 )
          {
            v34 = v22 + 5;
            if ( v24 < v22 + 5 )
            {
              sizeb = runtime_growslice(v26, v22 + 5, v24, 5, (internal_abi_Type *)&RTYPE_uint8);
              v34 = sizeb.len;
              v24 = sizeb.cap;
              v26 = (uint8 *)sizeb.array;
            }

            oldPtr = v26;
            oldCapc = v24;
            runtime_memmove();
            v35 = p;
            p->buf.len = v34;
            p->buf.cap = oldCapc;
            if ( *(_DWORD *)&runtime_writeBarrier.enabled )
            {
              runtime_gcWriteBarrier2();
              v36 = oldPtr;
              *(_DWORD *)v4 = oldPtr;
              *(_DWORD *)(v4 + 4) = v35->buf.array;
            }
            else
            {
              v36 = oldPtr;
            }

            v35->buf.array = v36;
            return;
          }
        }
        else
        {
          v28 = (complex128 *)value.ptr;
        }

        v30 = v22 + 1;
        if ( v24 < v30 )
        {
          sizea = runtime_growslice(v26, v30, v24, 1, (internal_abi_Type *)&RTYPE_uint8);
          v32 = sizea.len;
          v31 = (uint8 *)sizea.array;
          v33 = p;
          p->buf.cap = sizea.cap;
          if ( *(_DWORD *)&runtime_writeBarrier.enabled )
          {
            runtime_gcWriteBarrier2();
            *(_DWORD *)v4 = v31;
            *(_DWORD *)(v4 + 4) = v33->buf.array;
          }

          v33->buf.array = v31;
          v27 = value.flag;
          v28 = (complex128 *)value.ptr;
          v30 = v32;
          v26 = v31;
          v23 = p;
        }

        v23->buf.len = v30;
        v26[v30 - 1] = 123;
        flag = v27;
        typ = value.typ_;
        ptr = v28;
      }
      else
      {
        v37 = v11->buf.len;
        v38 = v37 + 4;
        v39 = v11->buf.cap;
        v4 = (unsigned int)v11->buf.array;
        if ( v39 < v37 + 4 )
        {
          oldCapd = v11->buf.len;
          sizec = runtime_growslice((void *)v4, v37 + 4, v39, 4, (internal_abi_Type *)&RTYPE_uint8);
          v38 = sizec.len;
          v4 = (unsigned int)sizec.array;
          v39 = sizec.cap;
          flag = value.flag;
          typ = value.typ_;
          v11 = p;
          ptr = (complex128 *)value.ptr;
          v37 = oldCapd;
        }

        v40 = (_BYTE *)(v4 + v37);
        *(_BYTE *)(v4 + v37) = 109;
        v40[1] = 97;
        v40[2] = 112;
        v40[3] = 91;
        v11->buf.len = v38;
        v11->buf.cap = v39;
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          runtime_gcWriteBarrier2();
          *(_DWORD *)v4 = v4;
          *(_DWORD *)(v4 + 4) = v11->buf.array;
        }

        v11->buf.array = (uint8 *)v4;
      }

      va.typ_ = typ;
      *(_QWORD *)&va.ptr = __PAIR64__(flag, (unsigned int)ptr);
      safeb = internal_fmtsort_Sort(va);
      v41 = safeb.array;
      v42 = safeb.len;
      v281 = safeb.len;
      v43 = 0;
      goto LABEL_x44D4;
    }

    vb.typ_ = typ;
    *(_QWORD *)&vb.ptr = __PAIR64__(flag, (unsigned int)ptr);
    safe = reflect_Value_Elem(vb);
    if ( safe.flag )
    {
      fmt__ptr_pp_printValue(p, safe, verb, depth + 1);
    }

    else if ( p->fmt.fmtFlags.sharpV )
    {
      if ( (value.flag & 0x200) != 0 )
      {
        safec = reflect_Value_typeSlow(value);
        v45 = safec.data;
        v44 = safec.tab;
      }
      else
      {
        v44 = (internal_abi_ITab *)&go_itab__ptr_reflect_rtype_comma_reflect_Type;
        v45 = value.typ_;
      }

      ((void (__gostk *)(void *))v44[9].Type)(v45);
      v46 = p->buf.cap;
      v47 = p->buf.len;
      v48 = v47 + v_8;
      v49 = p->buf.array;
      if ( v46 < v47 + v_8 )
      {
        oldCape = p->buf.len;
        sized = runtime_growslice(v49, v47 + v_8, v46, v_8, (internal_abi_Type *)&RTYPE_uint8);
        v48 = sized.len;
        v49 = sized.array;
        v46 = sized.cap;
      }

      oldCapf = v46;
      runtime_memmove();
      v50 = v48;
      v51 = p;
      p->buf.len = v48;
      v52 = oldCapf;
      p->buf.cap = oldCapf;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier2();
        v53 = (uint8 *)v49;
        *(_DWORD *)v4 = v49;
        *(_DWORD *)(v4 + 4) = v51->buf.array;
      }
      else
      {
        v53 = (uint8 *)v49;
      }

      v51->buf.array = v53;
      v54 = v50 + 5;
      if ( v52 < v50 + 5 )
      {
        sizee = runtime_growslice(v53, v50 + 5, v52, 5, (internal_abi_Type *)&RTYPE_uint8);
        v54 = sizee.len;
        v52 = sizee.cap;
        v53 = (uint8 *)sizee.array;
      }

      oldCapg = v52;
      oldPtra = v53;
      runtime_memmove();
      v55 = p;
      p->buf.len = v54;
      p->buf.cap = oldCapg;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier2();
        v56 = oldPtra;
        *(_DWORD *)v4 = oldPtra;
        *(_DWORD *)(v4 + 4) = v55->buf.array;
      }
      else
      {
        v56 = oldPtra;
      }

      v55->buf.array = v56;
    }
    else
    {
      v57 = p->buf.cap;
      v58 = p->buf.len;
      v59 = v58 + 5;
      v60 = p->buf.array;
      if ( v57 < v58 + 5 )
      {
        oldCaph = p->buf.len;
        sizef = runtime_growslice(v60, v58 + 5, v57, 5, (internal_abi_Type *)&RTYPE_uint8);
        v59 = sizef.len;
        v60 = sizef.array;
        v57 = sizef.cap;
      }

      oldCapi = v57;
      v289 = v59;
      runtime_memmove();
      v61 = p;
      p->buf.len = v289;
      p->buf.cap = oldCapi;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier2();
        v62 = (uint8 *)v60;
        *(_DWORD *)v4 = v60;
        *(_DWORD *)(v4 + 4) = v61->buf.array;
      }
      else
      {
        v62 = (uint8 *)v60;
      }

      v61->buf.array = v62;
    }

    return;
  }

  if ( v16 != 17 )
  {
    goto LABEL_x3680;
  }

LABEL_x2E64:
  v287 = flag & 0x1F;
  if ( verb > 113 )
  {
    if ( verb != 115 && verb != 120 )
    {
LABEL_x2FD8:
      if ( v11->fmt.fmtFlags.sharpV )
      {
        if ( (flag & 0x200) != 0 )
        {
          ve.typ_ = typ;
          *(_QWORD *)&ve.ptr = __PAIR64__(flag, (unsigned int)ptr);
          v69 = reflect_Value_typeSlow(ve).tab;
        }
        else
        {
          v69 = (internal_abi_ITab *)&go_itab__ptr_reflect_rtype_comma_reflect_Type;
        }

        ((void (*)(void))v69[9].Type)();
        v70 = p->buf.cap;
        v71 = p->buf.len;
        v72 = v71 + v_4.len;
        v73 = p->buf.array;
        if ( v70 < v71 + v_4.len )
        {
          oldCapj = p->buf.len;
          sizeg = runtime_growslice(v73, v71 + v_4.len, v70, v_4.len, (internal_abi_Type *)&RTYPE_uint8);
          v72 = sizeg.len;
          v73 = sizeg.array;
          v70 = sizeg.cap;
        }

        oldCapk = v70;
        runtime_memmove();
        v74 = v72;
        v75 = p;
        p->buf.len = v72;
        v76 = oldCapk;
        p->buf.cap = oldCapk;
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          runtime_gcWriteBarrier2();
          v77 = (uint8 *)v73;
          *(_DWORD *)v4 = v73;
          *(_DWORD *)(v4 + 4) = v75->buf.array;
        }
        else
        {
          v77 = (uint8 *)v73;
        }

        v75->buf.array = v77;
        if ( v287 == 23 )
        {
          v78 = value.ptr;
          if ( !*(_DWORD *)value.ptr )
          {
            v79 = v74 + 5;
            if ( v76 < v74 + 5 )
            {
              sizeh = runtime_growslice(v77, v74 + 5, v76, 5, (internal_abi_Type *)&RTYPE_uint8);
              v79 = sizeh.len;
              v76 = sizeh.cap;
              v77 = (uint8 *)sizeh.array;
            }

            oldCapl = v76;
            oldPtrb = v77;
            runtime_memmove();
            v80 = p;
            p->buf.len = v79;
            p->buf.cap = oldCapl;
            if ( *(_DWORD *)&runtime_writeBarrier.enabled )
            {
              runtime_gcWriteBarrier2();
              v81 = oldPtrb;
              *(_DWORD *)v4 = oldPtrb;
              *(_DWORD *)(v4 + 4) = v80->buf.array;
            }
            else
            {
              v81 = oldPtrb;
            }

            v80->buf.array = v81;
            return;
          }
        }
        else
        {
          v78 = value.ptr;
        }

        v82 = v74 + 1;
        if ( v76 < v82 )
        {
          sizei = runtime_growslice(v77, v82, v76, 1, (internal_abi_Type *)&RTYPE_uint8);
          v85 = sizei.len;
          v84 = (uint8 *)sizei.array;
          v86 = p;
          p->buf.cap = sizei.cap;
          if ( *(_DWORD *)&runtime_writeBarrier.enabled )
          {
            runtime_gcWriteBarrier2();
            *(_DWORD *)v4 = v84;
            *(_DWORD *)(v4 + 4) = v86->buf.array;
          }

          v83 = v287 == 23;
          v86->buf.array = v84;
          v78 = value.ptr;
          v82 = v85;
          v77 = v84;
          v75 = p;
        }
        else
        {
          v83 = v287 == 23;
        }

        v75->buf.len = v82;
        v77[v82 - 1] = 123;
        v87 = value.flag;
        v88 = value.typ_;
        v89 = 0;
        while ( 1 )
        {
          v282 = v89;
          if ( v83 )
          {
            v178 = v78[1];
          }
          else
          {
            vm.typ_ = v88;
            *(_QWORD *)&vm.ptr = __PAIR64__(v87, (unsigned int)v78);
            v178 = reflect_Value_lenNonSlice(vm);
            v87 = value.flag;
            v75 = p;
            v88 = value.typ_;
            v89 = v282;
            v78 = value.ptr;
          }

          if ( v178 <= v89 )
          {
            break;
          }

          if ( v89 > 0 )
          {
            v179 = v75->buf.len;
            v180 = v179 + 2;
            v4 = v75->buf.cap;
            v181 = v75->buf.array;
            if ( v4 < v179 + 2 )
            {
              oldCapv = v75->buf.len;
              sizew = runtime_growslice(v181, v179 + 2, v4, 2, (internal_abi_Type *)&RTYPE_uint8);
              v180 = sizew.len;
              v181 = sizew.array;
              v4 = sizew.cap;
              v87 = value.flag;
              v75 = p;
              v88 = value.typ_;
              v89 = v282;
              v78 = value.ptr;
              v179 = oldCapv;
            }

            *((_BYTE *)v181 + v179) = 44;
            *((_BYTE *)v181 + v179 + 1) = 32;
            v75->buf.len = v180;
            v75->buf.cap = v4;
            if ( *(_DWORD *)&runtime_writeBarrier.enabled )
            {
              runtime_gcWriteBarrier2();
              *(_DWORD *)v4 = v181;
              *(_DWORD *)(v4 + 4) = v75->buf.array;
            }

            v75->buf.array = (uint8 *)v181;
          }

          vl.typ_ = v88;
          *(_QWORD *)&vl.ptr = __PAIR64__(v87, (unsigned int)v78);
          v_4g = reflect_Value_Index(vl, v89);
          fmt__ptr_pp_printValue(p, v_4g, verb, depth + 1);
          v89 = v282 + 1;
          v83 = v287 == 23;
          v87 = value.flag;
          v75 = p;
          v88 = value.typ_;
          v78 = value.ptr;
        }

        v182 = v75->buf.cap;
        v183 = v75->buf.len + 1;
        v184 = v75->buf.array;
        if ( v182 < v183 )
        {
          sizex = runtime_growslice(v75->buf.array, v183, v182, 1, (internal_abi_Type *)&RTYPE_uint8);
          v183 = sizex.len;
          v185 = (uint8 *)sizex.array;
          v186 = p;
          p->buf.cap = sizex.cap;
          if ( *(_DWORD *)&runtime_writeBarrier.enabled )
          {
            runtime_gcWriteBarrier2();
            *(_DWORD *)v4 = v185;
            *(_DWORD *)(v4 + 4) = v186->buf.array;
          }

          v186->buf.array = v185;
          v187 = v185;
          v75 = v186;
          v184 = v187;
        }

        v75->buf.len = v183;
        v184[v183 - 1] = 125;
      }
      else
      {
        v90 = v11->buf.cap;
        v91 = (uint8 **)(v11->buf.len + 1);
        v92 = v11->buf.array;
        if ( v90 < (unsigned int)v91 )
        {
          sizej = runtime_growslice(v11->buf.array, (int)v91, v90, 1, (internal_abi_Type *)&RTYPE_uint8);
          v94 = sizej.len;
          v93 = (uint8 *)sizej.array;
          v11 = p;
          p->buf.cap = sizej.cap;
          if ( *(_DWORD *)&runtime_writeBarrier.enabled )
          {
            runtime_gcWriteBarrier2();
            *v91 = v93;
            v91[1] = v11->buf.array;
          }

          v11->buf.array = v93;
          ptr = (complex128 *)value.ptr;
          v16 = v287;
          v91 = (uint8 **)v94;
          v92 = v93;
          flag = value.flag;
          typ = value.typ_;
        }

        v11->buf.len = (signed __int32)v91;
        *((_BYTE *)v91 + (_DWORD)v92 - 1) = 91;
        v95 = 0;
        while ( 1 )
        {
          if ( v16 == 23 )
          {
            real_high = (uint8 **)HIDWORD(ptr->real);
          }
          else
          {
            vk.typ_ = typ;
            *(_QWORD *)&vk.ptr = __PAIR64__(flag, (unsigned int)ptr);
            real_high = (uint8 **)reflect_Value_lenNonSlice(vk);
            flag = value.flag;
            typ = value.typ_;
            v11 = p;
            ptr = (complex128 *)value.ptr;
          }

          if ( (int)real_high <= v95 )
          {
            break;
          }

          if ( v95 > 0 )
          {
            v167 = (_DWORD *)v11->buf.cap;
            v168 = v11->buf.len + 1;
            v169 = v11->buf.array;
            if ( (unsigned int)v167 < v168 )
            {
              sizeu = runtime_growslice(v11->buf.array, v168, (int)v167, 1, (internal_abi_Type *)&RTYPE_uint8);
              v171 = sizeu.len;
              v170 = (uint8 *)sizeu.array;
              v11 = p;
              p->buf.cap = sizeu.cap;
              if ( *(_DWORD *)&runtime_writeBarrier.enabled )
              {
                runtime_gcWriteBarrier2();
                *v167 = v170;
                v167[1] = v11->buf.array;
              }

              v11->buf.array = v170;
              ptr = (complex128 *)value.ptr;
              v168 = v171;
              v169 = v170;
              flag = value.flag;
              typ = value.typ_;
            }

            v11->buf.len = v168;
            v169[v168 - 1] = 32;
          }

          vj.typ_ = typ;
          *(_QWORD *)&vj.ptr = __PAIR64__(flag, (unsigned int)ptr);
          v_4f = reflect_Value_Index(vj, v95);
          fmt__ptr_pp_printValue(p, v_4f, verb, depth + 1);
          ++v95;
          flag = value.flag;
          typ = value.typ_;
          v11 = p;
          ptr = (complex128 *)value.ptr;
          v16 = v287;
        }

        v172 = v11->buf.cap;
        v173 = v11->buf.len + 1;
        v174 = v11->buf.array;
        if ( v172 < v173 )
        {
          sizev = runtime_growslice(v11->buf.array, v173, v172, 1, (internal_abi_Type *)&RTYPE_uint8);
          v176 = sizev.len;
          v175 = (uint8 *)sizev.array;
          v11 = p;
          p->buf.cap = sizev.cap;
          if ( *(_DWORD *)&runtime_writeBarrier.enabled )
          {
            runtime_gcWriteBarrier2();
            *real_high = v175;
            real_high[1] = v11->buf.array;
          }

          v11->buf.array = v175;
          v177 = v175;
          v173 = v176;
          v174 = v177;
        }

        v11->buf.len = v173;
        v174[v173 - 1] = 93;
      }

      return;
    }
  }

  else if ( verb != 88 && verb != 113 )
  {
    goto LABEL_x2FD8;
  }

  if ( (flag & 0x200) != 0 )
  {
    vc.typ_ = typ;
    *(_QWORD *)&vc.ptr = __PAIR64__(flag, (unsigned int)ptr);
    v63 = reflect_Value_typeSlow(vc).tab;
  }
  else
  {
    v63 = (internal_abi_ITab *)&go_itab__ptr_reflect_rtype_comma_reflect_Type;
  }

  ((void (*)(void))v63[2].Fun[0])();
  (*((void (**)(void))v_4.str + 21))();
  if ( v_4.str != (uint8 *)8 )
  {
    flag = value.flag;
    typ = value.typ_;
    v11 = p;
    ptr = (complex128 *)value.ptr;
    v16 = v287;
    goto LABEL_x2FD8;
  }

  if ( v287 == 23 )
  {
    v64 = value.flag;
  }
  else
  {
    v64 = value.flag;
    if ( (value.flag & 0x100) == 0 )
    {
      bytes_len = reflect_Value_lenNonSlice(value);
      v318 = (char *)runtime_makeslice((internal_abi_Type *)&RTYPE_uint8, bytes_len, bytes_len);
      for ( j = 0; ; j = v283 + 1 )
      {
        v67 = bytes_len;
        if ( j >= bytes_len )
        {
          v68 = bytes_len;
          v66 = (uint8 *)v318;
          goto LABEL_x431C;
        }

        v283 = j;
        safe_4 = reflect_Value_Index(value, j);
        v189 = safe_4.flag & 0x1F;
        if ( v189 > 9 )
        {
          switch ( v189 )
          {
            case 10u:
              v190 = *(_DWORD *)safe_4.ptr;
              break;

            case 11u:
              v190 = *(_DWORD *)safe_4.ptr;
              break;

            case 12u:
              v190 = *(_DWORD *)safe_4.ptr;
              break;

            default:
LABEL_x4448:
              vn.data = runtime_newobject((internal_abi_Type *)&RTYPE_reflect_ValueError);
              *((_DWORD *)vn.data + 1) = 18;
              *(_DWORD *)vn.data = "reflect.Value.Uint";
              *((_DWORD *)vn.data + 2) = safe_4.flag & 0x1F;
              vn._type = (internal_abi_Type *)&RTYPE__ptr_reflect_ValueError;
              runtime_gopanic(vn);
              while ( 1 )
              {
                v191->buf.len = v192;
                v193[v192 - 1] = 58;
                fmt__ptr_pp_printValue(v191, m_12, verb, oldCap);
                v41 = (internal_fmtsort_KeyValue *)(v318 + 24);
                v43 = i + 1;
                v42 = v281;

LABEL_x44D4:
                if ( v43 >= v42 )
                {
                  break;
                }

                i = v43;
                v318 = (char *)v41;
                ((void (*)(void))loc_8F0A4)();
                if ( v194 <= 0 )
                {
                  v195 = p;
                }
                else
                {
                  v195 = p;
                  if ( p->fmt.fmtFlags.sharpV )
                  {
                    v196 = p->buf.len;
                    v197 = v196 + 2;
                    v198 = p->buf.cap;
                    v199 = p->buf.array;
                    if ( v198 < v196 + 2 )
                    {
                      oldCapw = p->buf.len;
                      sizey = runtime_growslice(v199, v196 + 2, v198, 2, (internal_abi_Type *)&RTYPE_uint8);
                      v197 = sizey.len;
                      v199 = sizey.array;
                      v198 = sizey.cap;
                      v195 = p;
                      v196 = oldCapw;
                    }

                    v4 = 44;
                    *((_BYTE *)v199 + v196) = 44;
                    *((_BYTE *)v199 + v196 + 1) = 32;
                    v195->buf.len = v197;
                    v195->buf.cap = v198;
                    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
                    {
                      runtime_gcWriteBarrier2();
                      MEMORY[0x2C] = v199;
                      MEMORY[0x30] = v195->buf.array;
                    }

                    v195->buf.array = (uint8 *)v199;
                  }
                  else
                  {
                    v200 = p->buf.cap;
                    v201 = p->buf.len + 1;
                    v202 = p->buf.array;
                    if ( v200 < v201 )
                    {
                      sizez = runtime_growslice(p->buf.array, v201, v200, 1, (internal_abi_Type *)&RTYPE_uint8);
                      v201 = sizez.len;
                      v203 = (uint8 *)sizez.array;
                      v204 = p;
                      p->buf.cap = sizez.cap;
                      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
                      {
                        runtime_gcWriteBarrier2();
                        *(_DWORD *)v4 = v203;
                        *(_DWORD *)(v4 + 4) = v204->buf.array;
                      }

                      v204->buf.array = v203;
                      v195 = v204;
                      v202 = v203;
                    }

                    v195->buf.len = v201;
                    v202[v201 - 1] = 32;
                  }
                }

                oldCap = depth + 1;
                fmt__ptr_pp_printValue(v195, m, verb, depth + 1);
                v191 = p;
                v205 = p->buf.cap;
                v192 = p->buf.len + 1;
                v193 = p->buf.array;
                if ( v205 < v192 )
                {
                  sizeba = runtime_growslice(p->buf.array, v192, v205, 1, (internal_abi_Type *)&RTYPE_uint8);
                  v192 = sizeba.len;
                  v206 = (uint8 *)sizeba.array;
                  v207 = p;
                  p->buf.cap = sizeba.cap;
                  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
                  {
                    runtime_gcWriteBarrier2();
                    *(_DWORD *)v4 = v206;
                    *(_DWORD *)(v4 + 4) = v207->buf.array;
                  }

                  v207->buf.array = v206;
                  v191 = v207;
                  v193 = v206;
                }
              }

              v208 = p;
              if ( p->fmt.fmtFlags.sharpV )
              {
                v209 = p->buf.cap;
                v210 = p->buf.len + 1;
                v211 = p->buf.array;
                if ( v209 < v210 )
                {
                  sizebb = runtime_growslice(p->buf.array, v210, v209, 1, (internal_abi_Type *)&RTYPE_uint8);
                  v210 = sizebb.len;
                  v212 = (uint8 *)sizebb.array;
                  v213 = p;
                  p->buf.cap = sizebb.cap;
                  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
                  {
                    runtime_gcWriteBarrier2();
                    *(_DWORD *)v4 = v212;
                    *(_DWORD *)(v4 + 4) = v213->buf.array;
                  }

                  v213->buf.array = v212;
                  v208 = v213;
                  v211 = v212;
                }

                v208->buf.len = v210;
                v211[v210 - 1] = 125;
              }
              else
              {
                v214 = p->buf.cap;
                v215 = p->buf.len + 1;
                v216 = p->buf.array;
                if ( v214 < v215 )
                {
                  sizebc = runtime_growslice(p->buf.array, v215, v214, 1, (internal_abi_Type *)&RTYPE_uint8);
                  v215 = sizebc.len;
                  v217 = (uint8 *)sizebc.array;
                  v218 = p;
                  p->buf.cap = sizebc.cap;
                  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
                  {
                    runtime_gcWriteBarrier2();
                    *(_DWORD *)v4 = v217;
                    *(_DWORD *)(v4 + 4) = v218->buf.array;
                  }

                  v218->buf.array = v217;
                  v208 = v218;
                  v216 = v217;
                }

                v208->buf.len = v215;
                v216[v215 - 1] = 93;
              }

              return;
          }
        }
        else
        {
          switch ( v189 )
          {
            case 7u:
              v190 = *(_DWORD *)safe_4.ptr;
              break;

            case 8u:
              LOBYTE(v190) = *(_BYTE *)safe_4.ptr;
              break;

            case 9u:
              LOWORD(v190) = *(_WORD *)safe_4.ptr;
              break;

            default:
              goto LABEL_x4448;
          }
        }

        v318[v283] = v190;
      }
    }
  }

  if ( value.typ_ == reflect_bytesType )
  {
    v66 = *(uint8 **)value.ptr;
    v67 = *((_DWORD *)value.ptr + 1);
    v68 = *((_DWORD *)value.ptr + 2);
  }
  else
  {
    vd.typ_ = value.typ_;
    *(_QWORD *)&vd.ptr = __PAIR64__(v64, (unsigned int)value.ptr);
    safed = reflect_Value_bytesSlow(vd);
    v66 = safed.array;
    v67 = safed.len;
    v68 = safed.cap;
  }

LABEL_x431C:
  bytes_len_0 = __PAIR64__(v68, v67);
  v316 = v66;
  ((void (*)(void))v63[9].Type)();
  v188 = v_4;
  v_4h.array = v316;
  *(_QWORD *)&v_4h.len = bytes_len_0;
  fmt__ptr_pp_fmtBytes(p, v_4h, verb, v188);
}
