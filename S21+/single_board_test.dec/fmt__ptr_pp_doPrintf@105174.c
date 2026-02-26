// fmt.(*pp).doPrintf
void __gostk fmt__ptr_pp_doPrintf(fmt_pp_0 *p, string format, _slice_interface__0 a)
{
  int num; // r8
  int v4; // r10
  int v5; // r1
  fmt_pp_0 *v6; // r4
  uint8 *str; // r5
  __int32 len; // r6
  int v9; // r0
  unsigned int newArgNum; // r1
  int v11; // r2
  bool v12; // cc
  unsigned int cap; // r9
  signed __int32 v14; // r12
  unsigned int v15; // lr
  void *array; // r3
  fmt_pp_0 *v17; // r1
  uint8 *v18; // r2
  int v19; // r4
  int v20; // r9
  unsigned int v21; // r0
  fmt_fmtFlags *p_fmtFlags; // r1
  int v23; // r1
  bool v24; // cc
  unsigned int v25; // r12
  unsigned int newLen; // lr
  signed __int32 *v27; // r2
  signed __int32 *v28; // r1
  int v29; // r2
  fmt_pp_0 *v30; // r3
  __int32 v31; // r2
  fmt_pp_0 *v32; // r7
  int v33; // r6
  unsigned __int32 newi; // r0
  bool v35; // cc
  uint8 *v36; // r3
  int v37; // r2
  fmt_pp_0 *v38; // r3
  unsigned __int32 v39; // r0
  signed __int32 v40; // r1
  signed __int32 v41; // r4
  void *v42; // r5
  fmt_pp_0 *v43; // r1
  uint8 *v44; // r3
  int wid; // r4
  _BOOL4 found; // r6
  _BOOL4 v47; // r4
  signed __int32 v48; // r5
  _BOOL4 v49; // r2
  bool v50; // cc
  uint8 *v51; // r4
  int v52; // r2
  unsigned __int32 v53; // r0
  signed __int32 v54; // r1
  signed __int32 v55; // r6
  void *v56; // r7
  fmt_pp_0 *v57; // r1
  uint8 *v58; // r3
  _BOOL4 v59; // r5
  signed __int32 v60; // r6
  unsigned __int32 r; // r5
  int size; // r6
  unsigned int v63; // r5
  uint8 **v64; // r8
  uint8 *v65; // r9
  uint8 *v66; // r1
  int v67; // r2
  fmt_pp_0 *v68; // r3
  char *v69; // r5
  unsigned int v70; // r9
  unsigned int v71; // r12
  signed __int32 *v72; // lr
  bool v73; // cc
  signed __int32 *v74; // r1
  int v75; // r2
  fmt_pp_0 *v76; // r3
  fmt_fmtFlags *v77; // r1
  unsigned int v78; // r2
  signed __int32 v79; // r3
  signed __int32 v80; // r6
  _BYTE *v81; // r7
  fmt_pp_0 *v82; // r1
  unsigned int v83; // r0
  bool v84; // cf
  int v85; // r3
  uint8 *v86; // r2
  char *v87; // r2
  int v88; // r0
  int v89; // r3
  reflect_rtype *v90; // r5
  signed __int32 v91; // r6
  int v92; // r7
  void *v93; // r9
  unsigned __int32 v94; // r2
  signed __int32 v95; // r3
  signed __int32 v96; // r4
  void *v97; // r6
  signed __int32 v98; // r0
  fmt_pp_0 *v99; // r1
  unsigned int v100; // r2
  uint8 *v101; // r3
  unsigned int v102; // r0
  uint8 *v103; // r1
  int v104; // r2
  fmt_pp_0 *v105; // r3
  unsigned int v106; // r4
  signed __int32 v107; // r5
  signed __int32 v108; // r6
  void *v109; // r7
  uint8 *v110; // r0
  unsigned int v111; // r0
  unsigned int v112; // r2
  uint8 *v113; // r3
  uint8 *v114; // r1
  fmt_pp_0 *v115; // r3
  uint8 *v116; // r0
  uint8 v117; // r6
  unsigned int v118; // r0
  signed __int32 v119; // r2
  int v120; // r3
  _BYTE *v121; // r4
  fmt_pp_0 *v122; // r1
  uint8 *v123; // r0
  uint8 v124; // r7
  string oldPtr; // [sp+4h] [bp-78h]
  retval_9CD6C oldCapa; // [sp+Ch] [bp-70h]
  int oldCap; // [sp+Ch] [bp-70h]
  retval_104858 et; // [sp+14h] [bp-68h]
  retval_104858 eta; // [sp+14h] [bp-68h]
  runtime_slice numArgs; // [sp+18h] [bp-64h]
  runtime_slice numArgsa; // [sp+18h] [bp-64h]
  runtime_slice numArgsb; // [sp+18h] [bp-64h]
  runtime_slice numArgsc; // [sp+18h] [bp-64h]
  runtime_slice numArgsd; // [sp+18h] [bp-64h]
  runtime_slice numArgse; // [sp+18h] [bp-64h]
  runtime_slice numArgsf; // [sp+18h] [bp-64h]
  runtime_slice numArgsg; // [sp+18h] [bp-64h]
  runtime_slice numArgsh; // [sp+18h] [bp-64h]
  runtime_slice numArgsi; // [sp+18h] [bp-64h]
  runtime_slice numArgsj; // [sp+18h] [bp-64h]
  runtime_slice numArgsk; // [sp+18h] [bp-64h]
  runtime_slice numArgsl; // [sp+18h] [bp-64h]
  retval_104C3C v143; // [sp+1Ch] [bp-60h]
  retval_104C3C v144; // [sp+1Ch] [bp-60h]
  retval_104C3C v145; // [sp+1Ch] [bp-60h]
  int v146; // [sp+38h] [bp-44h]
  int i; // [sp+3Ch] [bp-40h]
  int ia; // [sp+3Ch] [bp-40h]
  unsigned int argNum; // [sp+40h] [bp-3Ch]
  unsigned int argNuma; // [sp+40h] [bp-3Ch]
  int v151; // [sp+48h] [bp-34h]
  int v152; // [sp+4Ch] [bp-30h]
  int v153; // [sp+50h] [bp-2Ch]
  int v154; // [sp+54h] [bp-28h]
  signed __int32 v155; // [sp+54h] [bp-28h]
  signed __int32 v156; // [sp+58h] [bp-24h]
  int v157; // [sp+58h] [bp-24h]
  signed __int32 v158; // [sp+58h] [bp-24h]
  signed __int32 v159; // [sp+58h] [bp-24h]
  int v160; // [sp+58h] [bp-24h]
  int v161; // [sp+58h] [bp-24h]
  signed __int32 v162; // [sp+58h] [bp-24h]
  signed __int32 v163; // [sp+5Ch] [bp-20h]
  signed __int32 v164; // [sp+5Ch] [bp-20h]
  signed __int32 v165; // [sp+5Ch] [bp-20h]
  signed __int32 v166; // [sp+5Ch] [bp-20h]
  signed __int32 v167; // [sp+5Ch] [bp-20h]
  unsigned int v168; // [sp+5Ch] [bp-20h]
  signed __int32 v169; // [sp+5Ch] [bp-20h]
  signed __int32 v170; // [sp+5Ch] [bp-20h]
  int v171; // [sp+5Ch] [bp-20h]
  unsigned int v172; // [sp+68h] [bp-14h]
  char *v173; // [sp+74h] [bp-8h]
  uint8 *v174; // [sp+78h] [bp-4h]

  v5 = *(_DWORD *)(v4 + 8);
  v6 = p;
  p->reordered = 0;
  str = format.str;
  len = format.len;
  v9 = 0;
  newArgNum = 0;
  while ( 2 )
  {
    if ( len <= v9 )
    {
      goto LABEL_x5C1C;
    }

    v6->goodArgNum = 1;
    v11 = v9;
    while ( len > v9 )
    {
      if ( len <= (unsigned int)v9 )
      {
        runtime_panicIndex();
      }

      num = str[v9];
      if ( num == 37 )
      {
        break;
      }

      ++v9;
    }

    argNum = newArgNum;
    if ( v9 > v11 )
    {
      if ( len < (unsigned int)v9 )
      {
        runtime_panicSliceAlen();
      }

      if ( v9 < (unsigned int)v11 )
      {
        runtime_panicSliceB();
      }

      i = v9;
      num = v9 - v11;
      cap = v6->buf.cap;
      v14 = v6->buf.len;
      v15 = v9 - v11 + v14;
      array = v6->buf.array;
      if ( cap < v15 )
      {
        v163 = v6->buf.len;
        numArgs = runtime_growslice(array, num + v14, cap, num, (internal_abi_Type *)&RTYPE_uint8);
        array = numArgs.array;
        v15 = numArgs.len;
        cap = numArgs.cap;
      }

      v156 = v15;
      v174 = (uint8 *)array;
      runtime_memmove();
      v17 = p;
      p->buf.len = v156;
      p->buf.cap = cap;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier2();
        v18 = v174;
        *(_DWORD *)num = v174;
        *(_DWORD *)(num + 4) = v17->buf.array;
        v19 = i;
        v12 = format.len <= i;
      }
      else
      {
        v12 = format.len <= i;
        v18 = v174;
        v19 = i;
      }

      v17->buf.array = v18;
      v9 = v19;
      newArgNum = argNum;
      v6 = p;
      str = format.str;
      len = format.len;
    }
    else
    {
      v12 = len <= v9;
    }

    if ( v12 )
    {
      goto LABEL_x5C1C;
    }

    num = (int)&v6->fmt.fmtFlags.sharpV;
    v20 = v9 + 1;
    v21 = newArgNum;
    p_fmtFlags = &v6->fmt.fmtFlags;
    do
    {
      p_fmtFlags->widPresent = 0;
      p_fmtFlags = (fmt_fmtFlags *)((char *)p_fmtFlags + 1);
    }
    while ( (int)p_fmtFlags <= num );

    v6->fmt.wid = 0;
    v6->fmt.prec = 0;
    while ( 1 )
    {
      if ( len <= v20 )
      {
        v23 = a.len;
        goto LABEL_x54C4;
      }

      if ( len <= (unsigned int)v20 )
      {
        runtime_panicIndex();
      }

      num = str[v20];
      if ( (unsigned __int8)num > 35u )
      {
        break;
      }

      if ( (unsigned __int8)num == 32 )
      {
        v6->fmt.fmtFlags.space = 1;
      }
      else
      {
        if ( (unsigned __int8)num != 35 )
        {
          goto LABEL_x5338;
        }

        v6->fmt.fmtFlags.sharp = 1;
      }

LABEL_x617C:
      ++v20;
    }

    switch ( (unsigned __int8)num )
    {
      case '+':
        v6->fmt.fmtFlags.plus = 1;
        goto LABEL_x617C;

      case '-':
        v6->fmt.fmtFlags.minus = 1;
        goto LABEL_x617C;

      case '0':
        v6->fmt.fmtFlags.zero = 1;
        goto LABEL_x617C;
    }

LABEL_x5338:
    if ( (unsigned __int8)(num - 97) > 25u )
    {
      v23 = a.len;
    }
    else
    {
      v23 = a.len;
      if ( a.len > (int)v21 )
      {
        if ( (unsigned __int8)num == 118 )
        {
          v24 = a.len > v21;
          goto LABEL_x543C;
        }

        if ( (unsigned __int8)num == 119 )
        {
          v25 = v6->wrappedErrs.cap;
          newLen = v6->wrappedErrs.len + 1;
          v27 = v6->wrappedErrs.array;
          if ( v25 < newLen )
          {
            numArgsa = runtime_growslice(v27, newLen, v25, 1, (internal_abi_Type *)&RTYPE_int);
            v28 = (signed __int32 *)numArgsa.array;
            v29 = numArgsa.len;
            v30 = p;
            p->wrappedErrs.cap = numArgsa.cap;
            if ( *(_DWORD *)&runtime_writeBarrier.enabled )
            {
              runtime_gcWriteBarrier2();
              *(_DWORD *)num = v28;
              *(_DWORD *)(num + 4) = v30->wrappedErrs.array;
            }

            v21 = argNum;
            v24 = a.len > argNum;
            v30->wrappedErrs.array = v28;
            v6 = p;
            newLen = v29;
            v27 = v28;
          }
          else
          {
            v24 = a.len > v21;
          }

          v6->wrappedErrs.len = newLen;
          v27[newLen - 1] = v21;

LABEL_x543C:
          v6->fmt.fmtFlags.sharpV = v6->fmt.fmtFlags.sharp;
          v6->fmt.fmtFlags.sharp = 0;
          v6->fmt.fmtFlags.plusV = v6->fmt.fmtFlags.plus;
          v6->fmt.fmtFlags.plus = 0;
        }
        else
        {
          v24 = a.len > v21;
        }

        if ( !v24 )
        {
          runtime_panicIndex();
        }

        fmt__ptr_pp_printArg(v6, a.array[v21], (unsigned __int8)num);
        v31 = format.len;
        v32 = p;
        num = 37;
        v33 = v20 + 1;
        newArgNum = argNum + 1;

LABEL_x51A4:
        v6 = v32;
        str = format.str;
        v9 = v33;
        len = v31;
        continue;
      }
    }

    break;
  }

LABEL_x54C4:
  v143 = fmt__ptr_pp_argNumber(v6, v21, (string)__PAIR64__(len, (unsigned int)str), v20, v23);
  newi = v143.newi;
  newArgNum = v143.newArgNum;
  v31 = format.len;
  v35 = format.len <= v143.newi;
  if ( format.len <= v143.newi )
  {
    v36 = format.str;

LABEL_x567C:
    if ( v35 )
    {
      v47 = 0;
      v48 = 0;
      newi = format.len;
    }
    else
    {
      v47 = 0;
      v48 = 0;
      while ( format.len > (int)newi )
      {
        if ( format.len <= newi )
        {
          runtime_panicIndex();
        }

        v117 = v36[newi];
        if ( v117 < 48u || v117 > 57u )
        {
          break;
        }

        if ( (unsigned int)(v48 + 1000000) > 2000000 )
        {
          v47 = 0;
          v48 = 0;
          newi = format.len;
          break;
        }

        ++newi;
        v48 = (unsigned __int8)(v117 - 48) + 10 * v48;
        v47 = 1;
      }
    }

    found = v143.found;
    v32 = p;
    p->fmt.wid = v48;
    p->fmt.fmtFlags.widPresent = v47;
    if ( v143.found && v47 )
    {
      p->goodArgNum = 0;
    }
  }
  else
  {
    if ( format.len <= (unsigned int)v143.newi )
    {
      runtime_panicIndex();
    }

    v36 = format.str;
    if ( format.str[v143.newi] != 42 )
    {
      v35 = format.len <= v143.newi;
      goto LABEL_x567C;
    }

    v154 = v143.newi;
    et = fmt_intFromArg(a, v143.newArgNum);
    v37 = et.newArgNum;
    v38 = p;
    p->fmt.wid = et.num;
    p->fmt.fmtFlags.widPresent = et.isInt;
    if ( !et.isInt )
    {
      v153 = et.newArgNum;
      v39 = p->buf.cap;
      v40 = p->buf.len;
      v41 = v40 + 12;
      v42 = p->buf.array;
      if ( v39 < v40 + 12 )
      {
        v164 = p->buf.len;
        numArgsb = runtime_growslice(v42, v40 + 12, v39, 12, (internal_abi_Type *)&RTYPE_uint8);
        v42 = numArgsb.array;
        v41 = numArgsb.len;
        v39 = numArgsb.cap;
      }

      v165 = v39;
      runtime_memmove();
      v43 = p;
      p->buf.len = v41;
      p->buf.cap = v165;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier2();
        v44 = (uint8 *)v42;
        *(_DWORD *)num = v42;
        *(_DWORD *)(num + 4) = v43->buf.array;
      }
      else
      {
        v44 = (uint8 *)v42;
      }

      v43->buf.array = v44;
      v37 = v153;
      v38 = v43;
    }

    wid = v38->fmt.wid;
    if ( wid < 0 )
    {
      v38->fmt.wid = -wid;
      v38->fmt.fmtFlags.minus = 1;
      v38->fmt.fmtFlags.zero = 0;
    }

    v36 = format.str;
    v32 = p;
    newi = v154 + 1;
    found = 0;
    newArgNum = v37;
    v31 = format.len;
  }

  if ( v31 > (int)(newi + 1) )
  {
    if ( v31 <= newi )
    {
      runtime_panicIndex();
    }

    num = v36[newi];
    if ( num == 46 )
    {
      if ( found )
      {
        v32->goodArgNum = 0;
      }

      v144 = fmt__ptr_pp_argNumber(v32, newArgNum, (string)__PAIR64__(v31, (unsigned int)v36), newi + 1, a.len);
      newi = v144.newi;
      newArgNum = v144.newArgNum;
      v49 = v144.found;
      v50 = format.len <= v144.newi;
      if ( format.len <= v144.newi )
      {
        v51 = format.str;

LABEL_x58C8:
        if ( v50 )
        {
          v59 = 0;
          v60 = 0;
          newi = format.len;
        }
        else
        {
          v59 = 0;
          v60 = 0;
          while ( format.len > (int)newi )
          {
            if ( format.len <= newi )
            {
              runtime_panicIndex();
            }

            v124 = v51[newi];
            num = v124;
            if ( v124 < 48u || v124 > 57u )
            {
              break;
            }

            if ( (unsigned int)(v60 + 1000000) > 2000000 )
            {
              v59 = 0;
              v60 = 0;
              newi = format.len;
              break;
            }

            num = 5 * v60;
            ++newi;
            v60 = (unsigned __int8)(v124 - 48) + 10 * v60;
            v59 = 1;
          }
        }

        v32 = p;
        p->fmt.prec = v60;
        p->fmt.fmtFlags.precPresent = v59;
        if ( !v59 )
        {
          p->fmt.prec = 0;
          p->fmt.fmtFlags.precPresent = 1;
        }
      }
      else
      {
        if ( format.len <= (unsigned int)v144.newi )
        {
          runtime_panicIndex();
        }

        v51 = format.str;
        if ( format.str[v144.newi] != 42 )
        {
          v50 = format.len <= v144.newi;
          goto LABEL_x58C8;
        }

        v152 = v144.newi;
        eta = fmt_intFromArg(a, v144.newArgNum);
        v52 = eta.newArgNum;
        p->fmt.prec = eta.num;
        p->fmt.fmtFlags.precPresent = eta.isInt;
        if ( p->fmt.prec < 0 )
        {
          p->fmt.prec = 0;
          p->fmt.fmtFlags.precPresent = 0;
        }

        if ( !p->fmt.fmtFlags.precPresent )
        {
          v151 = eta.newArgNum;
          v53 = p->buf.cap;
          v54 = p->buf.len;
          v55 = v54 + 11;
          v56 = p->buf.array;
          if ( v53 < v54 + 11 )
          {
            v166 = p->buf.len;
            numArgsc = runtime_growslice(v56, v54 + 11, v53, 11, (internal_abi_Type *)&RTYPE_uint8);
            v56 = numArgsc.array;
            v55 = numArgsc.len;
            v53 = numArgsc.cap;
          }

          v167 = v53;
          runtime_memmove();
          v57 = p;
          p->buf.len = v55;
          p->buf.cap = v167;
          if ( *(_DWORD *)&runtime_writeBarrier.enabled )
          {
            runtime_gcWriteBarrier2();
            v58 = (uint8 *)v56;
            MEMORY[0x2E] = v56;
            MEMORY[0x32] = v57->buf.array;
          }
          else
          {
            v58 = (uint8 *)v56;
          }

          v57->buf.array = v58;
          v52 = v151;
        }

        v51 = format.str;
        v32 = p;
        newi = v152 + 1;
        newArgNum = v52;
        v49 = 0;
      }

      v36 = v51;
      found = v49;
      v31 = format.len;
    }
  }

  if ( !found )
  {
    v145 = fmt__ptr_pp_argNumber(v32, newArgNum, (string)__PAIR64__(v31, (unsigned int)v36), newi, a.len);
    newArgNum = v145.newArgNum;
    newi = v145.newi;
    v31 = format.len;
    v36 = format.str;
    v32 = p;
  }

  v168 = newArgNum;
  if ( v31 > (int)newi )
  {
    if ( v31 <= newi )
    {
      runtime_panicIndex();
    }

    r = v36[newi];
    if ( r >= 128 )
    {
      ia = newi;
      oldPtr.str = &v36[newi & ((int)(newi - v31) >> 31)];
      oldPtr.len = v31 - newi;
      oldCapa = unicode_utf8_DecodeRuneInString(oldPtr);
      r = oldCapa.r;
      newArgNum = v168;
      v31 = format.len;
      v32 = p;
      size = oldCapa.size;
      newi = ia;
    }
    else
    {
      size = 1;
    }

    v33 = size + newi;
    if ( r == 37 )
    {
      v63 = v32->buf.cap;
      v64 = (uint8 **)(v32->buf.len + 1);
      v65 = v32->buf.array;
      if ( v63 < (unsigned int)v64 )
      {
        numArgsd = runtime_growslice(v32->buf.array, (int)v64, v63, 1, (internal_abi_Type *)&RTYPE_uint8);
        v66 = (uint8 *)numArgsd.array;
        v67 = numArgsd.len;
        v68 = p;
        p->buf.cap = numArgsd.cap;
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          runtime_gcWriteBarrier2();
          *v64 = v66;
          v64[1] = v68->buf.array;
        }

        v68->buf.array = v66;
        v32 = p;
        v64 = (uint8 **)v67;
        v65 = v66;
        newArgNum = v168;
        v31 = format.len;
      }

      v32->buf.len = (signed __int32)v64;
      v69 = (char *)v64 - 1;
      num = 37;
      v69[(_DWORD)v65] = 37;
      goto LABEL_x51A4;
    }

    if ( !v32->goodArgNum )
    {
      fmt__ptr_pp_badArgNum(v32, r);
      v31 = format.len;
      v32 = p;
      num = 37;
      newArgNum = v168;
      goto LABEL_x51A4;
    }

    if ( a.len <= (int)newArgNum )
    {
      fmt__ptr_pp_missingArg(v32, r);
      v31 = format.len;
      v32 = p;
      num = 37;
      newArgNum = v168;
      goto LABEL_x51A4;
    }

    if ( r == 119 )
    {
      v70 = v32->wrappedErrs.cap;
      v71 = v32->wrappedErrs.len + 1;
      v72 = v32->wrappedErrs.array;
      if ( v70 < v71 )
      {
        numArgse = runtime_growslice(v72, v71, v70, 1, (internal_abi_Type *)&RTYPE_int);
        v74 = (signed __int32 *)numArgse.array;
        v75 = numArgse.len;
        v76 = p;
        p->wrappedErrs.cap = numArgse.cap;
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          runtime_gcWriteBarrier2();
          *(_DWORD *)a.len = v74;
          *(_DWORD *)(a.len + 4) = v76->wrappedErrs.array;
        }

        v73 = a.len > v168;
        v76->wrappedErrs.array = v74;
        v32 = p;
        v71 = v75;
        v72 = v74;
        newArgNum = v168;
      }
      else
      {
        v73 = a.len > newArgNum;
      }

      v32->wrappedErrs.len = v71;
      v72[v71 - 1] = newArgNum;

LABEL_x5B58:
      v32->fmt.fmtFlags.sharpV = v32->fmt.fmtFlags.sharp;
      v32->fmt.fmtFlags.sharp = 0;
      v32->fmt.fmtFlags.plusV = v32->fmt.fmtFlags.plus;
      v32->fmt.fmtFlags.plus = 0;
    }
    else
    {
      if ( r == 118 )
      {
        v73 = a.len > newArgNum;
        goto LABEL_x5B58;
      }

      v73 = a.len > newArgNum;
    }

    if ( !v73 )
    {
      runtime_panicIndex();
    }

    fmt__ptr_pp_printArg(v32, a.array[newArgNum], r);
    newArgNum = v168 + 1;
    v31 = format.len;
    v32 = p;
    num = 37;
    goto LABEL_x51A4;
  }

  v118 = v32->buf.cap;
  v119 = v32->buf.len;
  v120 = v119 + 10;
  v121 = v32->buf.array;
  if ( v118 < v119 + 10 )
  {
    v161 = v32->buf.len;
    numArgsl = runtime_growslice(v121, v119 + 10, v118, 10, (internal_abi_Type *)&RTYPE_uint8);
    v121 = numArgsl.array;
    v120 = numArgsl.len;
    v118 = numArgsl.cap;
  }

  v162 = v118;
  v155 = v120;
  runtime_memmove();
  v122 = p;
  p->buf.len = v155;
  p->buf.cap = v162;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    v123 = v121;
    *(_DWORD *)num = v121;
    *(_DWORD *)(num + 4) = v122->buf.array;
  }
  else
  {
    v123 = v121;
  }

  v122->buf.array = v123;
  v6 = v122;
  newArgNum = v168;

LABEL_x5C1C:
  if ( !v6->reordered && a.len > (int)newArgNum )
  {
    argNuma = newArgNum;
    v77 = &v6->fmt.fmtFlags;
    do
    {
      v77->widPresent = 0;
      v77 = (fmt_fmtFlags *)((char *)v77 + 1);
    }
    while ( (int)v77 <= (int)&v6->fmt.fmtFlags.sharpV );

    v6->fmt.wid = 0;
    v6->fmt.prec = 0;
    v78 = v6->buf.cap;
    v79 = v6->buf.len;
    v80 = v79 + 9;
    v81 = v6->buf.array;
    if ( v78 < v79 + 9 )
    {
      v169 = v6->buf.len;
      numArgsf = runtime_growslice(v81, v79 + 9, v78, 9, (internal_abi_Type *)&RTYPE_uint8);
      v81 = numArgsf.array;
      v80 = numArgsf.len;
      v78 = numArgsf.cap;
    }

    v170 = v78;
    oldCap = 9;
    runtime_memmove();
    v82 = p;
    p->buf.len = v80;
    p->buf.cap = v170;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier2();
      v86 = v81;
      *(_DWORD *)num = v81;
      *(_DWORD *)(num + 4) = v82->buf.array;
      v85 = a.len;
      v83 = argNuma;
      v84 = a.len >= argNuma;
    }
    else
    {
      v83 = argNuma;
      v84 = a.len >= argNuma;
      v85 = a.len;
      v86 = v81;
    }

    v82->buf.array = v86;
    if ( !v84 )
    {
      runtime_panicSliceB();
    }

    v87 = (char *)a.array + (((int)(v83 - a.cap) >> 31) & (8 * v83));
    v173 = v87;
    v88 = v85 - v83;
    v171 = v88;
    v89 = 0;
    while ( v89 < v88 )
    {
      v146 = v89;
      v90 = *(reflect_rtype **)&v87[8 * v89];
      v172 = *(_DWORD *)&v87[8 * v89 + 4];
      if ( v89 > 0 )
      {
        v91 = v82->buf.len;
        v92 = v91 + 2;
        num = v82->buf.cap;
        v93 = v82->buf.array;
        if ( num < (unsigned int)(v91 + 2) )
        {
          v157 = v82->buf.len;
          numArgsg = runtime_growslice(v93, v91 + 2, num, 2, (internal_abi_Type *)&RTYPE_uint8);
          v93 = numArgsg.array;
          v92 = numArgsg.len;
          num = numArgsg.cap;
          v82 = p;
          v91 = v157;
        }

        *((_BYTE *)v93 + v91) = 44;
        *((_BYTE *)v93 + v91 + 1) = 32;
        v82->buf.len = v92;
        v82->buf.cap = num;
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          runtime_gcWriteBarrier2();
          *(_DWORD *)num = v93;
          *(_DWORD *)(num + 4) = v82->buf.array;
        }

        v82->buf.array = (uint8 *)v93;
      }

      if ( v90 )
      {
        reflect__ptr_rtype_String(v90);
        v94 = p->buf.cap;
        v95 = p->buf.len;
        v96 = oldCap + v95;
        v97 = p->buf.array;
        if ( v94 < oldCap + v95 )
        {
          v158 = p->buf.len;
          numArgsh = runtime_growslice(v97, oldCap + v95, v94, oldCap, (internal_abi_Type *)&RTYPE_uint8);
          v97 = numArgsh.array;
          v96 = numArgsh.len;
          v94 = numArgsh.cap;
        }

        v159 = v94;
        runtime_memmove();
        v98 = v96;
        v99 = p;
        p->buf.len = v96;
        v100 = v159;
        p->buf.cap = v159;
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          runtime_gcWriteBarrier2();
          v101 = (uint8 *)v97;
          *(_DWORD *)num = v97;
          *(_DWORD *)(num + 4) = v99->buf.array;
        }
        else
        {
          v101 = (uint8 *)v97;
        }

        v99->buf.array = v101;
        v102 = v98 + 1;
        if ( v100 < v102 )
        {
          numArgsi = runtime_growslice(v101, v102, v100, 1, (internal_abi_Type *)&RTYPE_uint8);
          v103 = (uint8 *)numArgsi.array;
          v104 = numArgsi.len;
          v105 = p;
          p->buf.cap = numArgsi.cap;
          if ( *(_DWORD *)&runtime_writeBarrier.enabled )
          {
            runtime_gcWriteBarrier2();
            *(_DWORD *)num = v103;
            *(_DWORD *)(num + 4) = v105->buf.array;
          }

          v105->buf.array = v103;
          v102 = v104;
          v101 = v103;
          v99 = p;
        }

        v99->buf.len = v102;
        v101[v102 - 1] = 61;
        fmt__ptr_pp_printArg(v99, (interface__0)__PAIR64__(v172, (unsigned int)v90), 118);
        v82 = p;
      }
      else
      {
        v106 = v82->buf.cap;
        v107 = v82->buf.len;
        v108 = v107 + 5;
        v109 = v82->buf.array;
        if ( v106 < v107 + 5 )
        {
          v160 = v82->buf.len;
          numArgsj = runtime_growslice(v109, v107 + 5, v106, 5, (internal_abi_Type *)&RTYPE_uint8);
          v109 = numArgsj.array;
          v108 = numArgsj.len;
          v106 = numArgsj.cap;
        }

        oldCap = 5;
        runtime_memmove();
        v82 = p;
        p->buf.len = v108;
        p->buf.cap = v106;
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          runtime_gcWriteBarrier2();
          v110 = (uint8 *)v109;
          *(_DWORD *)num = v109;
          *(_DWORD *)(num + 4) = v82->buf.array;
        }
        else
        {
          v110 = (uint8 *)v109;
        }

        v82->buf.array = v110;
      }

      v89 = v146 + 1;
      v88 = v171;
      v87 = v173;
    }

    v111 = v82->buf.cap;
    v112 = v82->buf.len + 1;
    v113 = v82->buf.array;
    if ( v111 < v112 )
    {
      numArgsk = runtime_growslice(v82->buf.array, v112, v111, 1, (internal_abi_Type *)&RTYPE_uint8);
      v114 = (uint8 *)numArgsk.array;
      v112 = numArgsk.len;
      v115 = p;
      p->buf.cap = numArgsk.cap;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier2();
        *(_DWORD *)num = v114;
        *(_DWORD *)(num + 4) = v115->buf.array;
      }

      v115->buf.array = v114;
      v116 = v114;
      v82 = v115;
      v113 = v116;
    }

    v82->buf.len = v112;
    v113[v112 - 1] = 41;
  }
}
