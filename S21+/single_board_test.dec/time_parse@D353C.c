// time.parse
retval_D353C __gostk time_parse(string layout, string value, time_Location *defaultLocation, time_Location *local)
{
  int v4; // r10
  int v5; // r1
  __int32 v6; // r3
  int v7; // r4
  uint8 *v8; // r5
  int v9; // r6
  int v10; // r7
  uint8 *v11; // r8
  int v12; // r9
  int v13; // r12
  char v14; // lr
  __int32 len; // r1
  uint8 *str; // r2
  void *tab; // r3
  uint8 *v18; // r4
  uintptr v19; // r5
  uint8 *v20; // r1
  int v21; // r9
  int v22; // r12
  int v23; // lr
  uintptr v24; // r8
  char v25; // r6
  char v26; // r7
  int v27; // r3
  uint8 *v28; // r6
  __int32 v29; // r1
  uint8 *v30; // r7
  internal_abi_ITab *v31; // r0
  int v32; // r1
  int v33; // r2
  int v34; // r3
  int v35; // r4
  char *v36; // r5
  int v37; // r7
  int v38; // r1
  int v39; // r1
  int v40; // r6
  unsigned int v41; // r6
  int m; // r1
  int v43; // r2
  uint8 *v44; // r3
  int j; // r7
  int v46; // r1
  int v47; // r3
  int v48; // r5
  int v49; // r1
  uint8 *v50; // r2
  int v51; // r6
  int v52; // r6
  void *data; // r0
  int r0; // r2
  __int32 v55; // r3
  int v56; // r4
  internal_abi_ITab *v57; // r4
  uint8 *v58; // r5
  uint8 *v59; // r6
  int i; // r2
  int v61; // r1
  uint8 *v62; // r2
  int v63; // r2
  unsigned int v64; // r0
  int v65; // r1
  uint8 *v66; // r1
  __int32 v67; // r2
  time_ParseError *p_time_ParseError; // r0
  uint8 *v69; // r2
  uint8 *v70; // r3
  void *v71; // r2
  int v72; // r3
  uint8 *v73; // r1
  __int32 v74; // r2
  time_ParseError *v75; // r0
  uint8 *v76; // r2
  uint8 *v77; // r3
  void *v78; // r2
  uint8 *v79; // r1
  __int32 v80; // r2
  time_ParseError *v81; // r0
  uint8 *v82; // r2
  uint8 *v83; // r3
  void *v84; // r2
  int32 v85; // r3
  uint8 *v86; // r1
  __int32 v87; // r2
  time_ParseError *v88; // r0
  uint8 *v89; // r2
  uint8 *v90; // r3
  void *v91; // r2
  int64 ext; // kr38_8
  int v93; // r1
  time_Location *v94; // r0
  uintptr v95; // r0
  int v96; // r0
  int64 v97; // kr48_8
  int v98; // r1
  uintptr v99; // r0
  int str_low; // r2
  time_Location *v101; // r0
  __int32 v102; // r2
  uint8 *v103; // r0
  time_Location *v104; // r0
  int v105; // r0
  string v106; // r0
  string v107; // kr58_8
  uint8 *v108; // r2
  __int32 v109; // r3
  time_ParseError *v110; // r0
  uint8 *v111; // r2
  uint8 *v112; // r3
  uint8 *v113; // r2
  uint8 *v114; // r3
  void *v115; // r2
  uint8 *v116; // r0
  __int32 v117; // r2
  uint8 *v118; // r3
  __int32 v119; // r4
  time_ParseError *v120; // r0
  uint8 *v121; // r2
  uint8 *v122; // r3
  uint8 *v123; // r4
  uint8 *v124; // r5
  void *v125; // r2
  uint8 *v126; // r1
  __int32 v127; // r3
  uint8 *v128; // r4
  unsigned __int32 v129; // r5
  time_ParseError *v130; // r0
  uint8 *v131; // r2
  uint8 *v132; // r3
  uint8 *v133; // r4
  uint8 *v134; // r5
  void *v135; // r2
  string v136; // kr60_8
  uint8 *v137; // r2
  __int32 v138; // r3
  uint8 *v139; // r4
  uintptr v140; // r5
  time_ParseError *v141; // r0
  uint8 *v142; // r2
  uint8 *v143; // r3
  uint8 *v144; // r4
  uint8 *v145; // r5
  uint8 *v146; // r6
  void *v147; // r2
  int v148; // r7
  int k; // r8
  unsigned __int8 v150; // r9
  internal_abi_ITab *v151; // r6
  unsigned int v152; // r6
  time_parseNanoseconds_go_shape_string_::_param1 layoutb; // [sp+4h] [bp-18Ch]
  time_atoi_go_shape_string_::_param1 layoutc; // [sp+4h] [bp-18Ch]
  time_atoi_go_shape_string_::_param1 layoutd; // [sp+4h] [bp-18Ch]
  time_atoi_go_shape_string_::_param1 layoute; // [sp+4h] [bp-18Ch]
  uint8 *layouta; // [sp+4h] [bp-18Ch]
  time_parseNanoseconds_go_shape_string_::_param1 layoutf; // [sp+4h] [bp-18Ch]
  time_parseNanoseconds_go_shape_string_::_param1 layoutg; // [sp+4h] [bp-18Ch]
  uint8 *layout_4; // [sp+8h] [bp-188h]
  string layout_4a; // [sp+8h] [bp-188h]
  retval_DFF58 val; // [sp+Ch] [bp-184h]
  _BYTE vala[24]; // [sp+Ch] [bp-184h]
  retval_DFF58 valb; // [sp+Ch] [bp-184h]
  __int32 valc; // [sp+Ch] [bp-184h]
  retval_D30F8 val_4g; // [sp+10h] [bp-180h]
  retval_D30F8 val_4h; // [sp+10h] [bp-180h]
  retval_D30F8 val_4i; // [sp+10h] [bp-180h]
  retval_E16A4 val_4j; // [sp+10h] [bp-180h]
  retval_D30F8 val_4; // [sp+10h] [bp-180h]
  retval_D30F8 val_4k; // [sp+10h] [bp-180h]
  retval_D30F8 val_4a; // [sp+10h] [bp-180h]
  retval_D30F8 val_4b; // [sp+10h] [bp-180h]
  retval_D30F8 val_4c; // [sp+10h] [bp-180h]
  retval_DA6CC val_4d; // [sp+10h] [bp-180h]
  retval_E16A4 val_4e; // [sp+10h] [bp-180h]
  retval_E16A4 val_4f; // [sp+10h] [bp-180h]
  retval_CF5F4 a2_4a; // [sp+18h] [bp-178h]
  retval_CF5F4 a2_4b; // [sp+18h] [bp-178h]
  retval_CF5F4 a2_4c; // [sp+18h] [bp-178h]
  retval_CF5F4 a2_4d; // [sp+18h] [bp-178h]
  string a2_4; // [sp+18h] [bp-178h]
  string a2_4e; // [sp+18h] [bp-178h]
  bool pmSet; // [sp+3Ah] [bp-156h]
  bool amSet; // [sp+3Bh] [bp-155h]
  __int32 v186; // [sp+3Ch] [bp-154h]
  __int32 v187; // [sp+40h] [bp-150h]
  __int32 v188; // [sp+44h] [bp-14Ch]
  __int32 v189; // [sp+48h] [bp-148h]
  __int32 v190; // [sp+4Ch] [bp-144h]
  __int32 v191; // [sp+50h] [bp-140h]
  __int32 v192; // [sp+54h] [bp-13Ch]
  __int32 v193; // [sp+58h] [bp-138h]
  __int32 v194; // [sp+5Ch] [bp-134h]
  __int32 v195; // [sp+60h] [bp-130h]
  __int32 v196; // [sp+64h] [bp-12Ch]
  int v197; // [sp+68h] [bp-128h]
  int zoneOffset; // [sp+6Ch] [bp-124h]
  __int32 zoneName_len; // [sp+70h] [bp-120h]
  int year; // [sp+74h] [bp-11Ch]
  int yday; // [sp+78h] [bp-118h]
  unsigned __int32 hold_len; // [sp+80h] [bp-110h]
  __int32 suffix_len; // [sp+84h] [bp-10Ch]
  __int32 stdstr_len; // [sp+88h] [bp-108h]
  int std; // [sp+8Ch] [bp-104h]
  int sec; // [sp+90h] [bp-100h]
  int value_len_2; // [sp+94h] [bp-FCh]
  __int32 v208; // [sp+9Ch] [bp-F4h]
  int v209; // [sp+A0h] [bp-F0h]
  uint8 *nsec; // [sp+A4h] [bp-ECh]
  int ndigit; // [sp+A8h] [bp-E8h]
  unsigned int n; // [sp+ACh] [bp-E4h]
  int month; // [sp+B0h] [bp-E0h]
  int mm; // [sp+B4h] [bp-DCh]
  int min; // [sp+B8h] [bp-D8h]
  int v216; // [sp+C4h] [bp-CCh]
  int hr; // [sp+C8h] [bp-C8h]
  int hour; // [sp+CCh] [bp-C4h]
  int day; // [sp+D4h] [bp-BCh]
  unsigned __int32 v220; // [sp+D8h] [bp-B8h]
  int err_4; // [sp+E0h] [bp-B0h]
  unsigned __int32 layout_len_1; // [sp+E4h] [bp-ACh]
  __int32 layout_len_1a; // [sp+E4h] [bp-ACh]
  __int32 avalue_len_0; // [sp+E8h] [bp-A8h]
  uint8 *v225; // [sp+ECh] [bp-A4h]
  uint8 *v226; // [sp+F0h] [bp-A0h]
  uint8 *v227; // [sp+F4h] [bp-9Ch]
  uint8 *v228; // [sp+F8h] [bp-98h]
  uint8 *v229; // [sp+FCh] [bp-94h]
  uint8 *v230; // [sp+100h] [bp-90h]
  uint8 *v231; // [sp+104h] [bp-8Ch]
  uint8 *v232; // [sp+108h] [bp-88h]
  uint8 *v233; // [sp+10Ch] [bp-84h]
  uint8 *v234; // [sp+110h] [bp-80h]
  uint8 *v235; // [sp+114h] [bp-7Ch]
  uint8 *hold_str_0; // [sp+118h] [bp-78h]
  time_Location *z; // [sp+11Ch] [bp-74h]
  time_Time t_0; // [sp+124h] [bp-6Ch] BYREF
  time_Time t; // [sp+138h] [bp-58h] BYREF
  uint8 *suffix_str; // [sp+14Ch] [bp-44h]
  uint8 *stdstr_str; // [sp+150h] [bp-40h]
  string v242; // [sp+154h] [bp-3Ch]
  string rangeErrString; // [sp+15Ch] [bp-34h]
  string s; // [sp+164h] [bp-2Ch]
  uint8 *v245; // [sp+16Ch] [bp-24h]
  string name; // [sp+170h] [bp-20h]
  string sign; // [sp+178h] [bp-18h] BYREF
  retval_D353C result; // [sp+1ACh] [bp+1Ch] BYREF

  v5 = *(_DWORD *)(v4 + 8);
  ((void (__fastcall *)(_DWORD, retval_D353C *))loc_8ECBC)(0, &result);
  v6 = 0;
  v7 = 0;
  v8 = nullptr;
  v9 = -1;
  v10 = -1;
  v11 = nullptr;
  v12 = -1;
  v13 = 0;
  v14 = 0;
  amSet = 0;
  hour = 0;
  month = -1;
  sec = 0;
  rangeErrString.str = nullptr;
  z = nullptr;
  avalue_len_0 = value.len;
  sign.str = value.str;
  len = layout.len;
  str = layout.str;
  while ( 1 )
  {
    zoneName_len = v6;
    hold_str_0 = v8;
    layout_len_1 = len;
    name.len = (__int32)str;
    pmSet = v14;
    year = v7;
    zoneOffset = v10;
    yday = v9;
    day = v12;
    min = v13;
    nsec = v11;
    val = time_nextStdChunk((string)__PAIR64__(len, (unsigned int)str));
    if ( layout_len_1 < layout_len_1 - val.suffix.len )
    {
      runtime_panicSliceAlen();
    }

    if ( val.prefix.len > layout_len_1 - val.suffix.len )
    {
      runtime_panicSliceB();
    }

    std = val.std;
    layout_len_1a = layout_len_1 - val.suffix.len;
    suffix_len = val.suffix.len;
    suffix_str = val.suffix.str;
    v208 = val.prefix.len;
    rangeErrString.len = (__int32)val.prefix.str;
    *(retval_D3230 *)&vala[8] = time_skip((string)__PAIR64__(avalue_len_0, (unsigned int)sign.str), val.prefix);
    tab = *(void **)&vala[16];
    v18 = *(uint8 **)&vala[8];
    sign.str = *(uint8 **)&vala[8];
    v19 = *(_DWORD *)&vala[12];
    hold_len = *(_DWORD *)&vala[12];
    if ( *(_DWORD *)&vala[16] )
    {
      if ( value.len )
      {
        name.str = (uint8 *)runtime_mallocgc(value.len, nullptr, 0);
        runtime_memmove();
        v117 = value.len;
        if ( value.len > (unsigned int)-(int)name.str )
        {
          runtime_panicunsafestringlen();
        }

        v19 = *(_DWORD *)&vala[12];
        v116 = name.str;
      }
      else
      {
        v116 = nullptr;
        v117 = 0;
      }

      v196 = v117;
      v235 = v116;
      if ( v19 )
      {
        name.str = (uint8 *)runtime_mallocgc(v19, nullptr, 0);
        runtime_memmove();
        if ( *(_DWORD *)&vala[12] > (unsigned int)-(int)name.str )
        {
          runtime_panicunsafestringlen();
        }

        v118 = name.str;
        v119 = *(_DWORD *)&vala[12];
      }
      else
      {
        v118 = nullptr;
        v119 = 0;
      }

      v195 = v119;
      v234 = v118;
      v120 = (time_ParseError *)runtime_newobject((internal_abi_Type *)&RTYPE_time_ParseError);
      v120->Layout.len = layout.len;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier4();
        v121 = layout.str;
        *(_DWORD *)v11 = layout.str;
        v122 = v235;
        *((_DWORD *)v11 + 1) = v235;
        v123 = (uint8 *)rangeErrString.len;
        *((_DWORD *)v11 + 2) = rangeErrString.len;
        v124 = v234;
        *((_DWORD *)v11 + 3) = v234;
      }
      else
      {
        v121 = layout.str;
        v122 = v235;
        v123 = (uint8 *)rangeErrString.len;
        v124 = v234;
      }

      v120->Layout.str = v121;
      v120->Value.len = v196;
      v120->Value.str = v122;
      v120->LayoutElem.len = v208;
      v120->LayoutElem.str = v123;
      v120->ValueElem.len = v195;
      v120->ValueElem.str = v124;
      v120->Message.len = 0;
      v120->Message.str = nullptr;
      ((void (__fastcall *)(_DWORD, retval_D353C *, time_ParseError *))loc_8ECBC)(0, &result, v120);
      result._r1.tab = (internal_abi_ITab *)"`]-";
      result._r1.data = v125;
      return result;
    }

    if ( !std )
    {
      break;
    }

    stdstr_len = layout_len_1a - v208;
    stdstr_str = (uint8 *)((v208 & ((v208 - layout_len_1a) >> 31)) + name.len);
    if ( (unsigned __int16)std > 262u )
    {
      if ( (unsigned __int16)std > 524u )
      {
        if ( (unsigned __int16)std <= 528u )
        {
          if ( (unsigned __int16)std <= 526u )
          {
            val_4a = time_getnum(*(string *)&vala[8], std == 526);
            if ( val_4a._r0 <= 12u )
            {
              v49 = 0;
              v50 = rangeErrString.str;
            }
            else
            {
              v49 = 4;
              v50 = (uint8 *)"hour";
            }

LABEL_x4348:
            tab = val_4a._r2.tab;
            v21 = v49;
            v22 = year;
            v23 = month;
            hour = val_4a._r0;
            v25 = pmSet;
            v26 = amSet;
            v24 = val_4a._r1.len;
            v20 = val_4a._r1.str;
            rangeErrString.str = v50;
            v19 = hold_len;
            goto LABEL_x47F0;
          }

          val_4c = time_getnum(*(string *)&vala[8], std == 528);
          if ( val_4c._r0 < 60u )
          {
            v61 = 0;
            v62 = rangeErrString.str;
          }
          else
          {
            v61 = 6;
            v62 = (uint8 *)"minute";
          }

          tab = val_4c._r2.tab;
          v21 = v61;
          v22 = year;
          v23 = month;
          min = val_4c._r0;
          v25 = pmSet;
          v26 = amSet;
          v24 = val_4c._r1.len;
          v20 = val_4c._r1.str;
          rangeErrString.str = v62;
          v19 = hold_len;
        }

        else if ( (unsigned __int16)std <= 530u )
        {
          val_4b = time_getnum(*(string *)&vala[8], std == 530);
          data = val_4b._r2.tab;
          v20 = val_4b._r1.str;
          r0 = val_4b._r0;
          v55 = val_4b._r1.len;
          if ( val_4b._r2.tab )
          {
            v19 = hold_len;
            v21 = 0;
            v22 = year;
            v23 = month;
            sec = val_4b._r0;
            v25 = pmSet;
            v26 = amSet;
            v24 = val_4b._r1.len;
            tab = val_4b._r2.tab;
            goto LABEL_x47F0;
          }

          if ( val_4b._r0 >= 60u )
          {
            v19 = hold_len;
            v21 = 6;
            v22 = year;
            v23 = month;
            sec = val_4b._r0;
            v25 = pmSet;
            v26 = amSet;
            v24 = val_4b._r1.len;
            rangeErrString.str = (uint8 *)"second";
            tab = nullptr;
            goto LABEL_x47F0;
          }

          if ( val_4b._r1.len < 2 )
          {
            v57 = nullptr;
            v58 = v11;
            v59 = rangeErrString.str;
          }
          else
          {
            v56 = *val_4b._r1.str;
            if ( v56 == 46 || v56 == 44 )
            {
              if ( (unsigned __int8)(val_4b._r1.str[1] - 48) <= 9u )
              {
                err_4 = val_4b._r0;
                value_len_2 = val_4b._r1.len;
                v242.len = (__int32)val_4b._r1.str;
                valb = time_nextStdChunk((string)__PAIR64__(suffix_len, (unsigned int)suffix_str));
                if ( LOWORD(valb.std) == 34 || LOWORD(valb.std) == 35 )
                {
                  v19 = hold_len;
                  v21 = 0;
                  v22 = year;
                  v23 = month;
                  sec = err_4;
                  v25 = pmSet;
                  v26 = amSet;
                  v24 = value_len_2;
                  v20 = (uint8 *)v242.len;
                  tab = nullptr;
                  goto LABEL_x47F0;
                }

                for ( i = 2; i < value_len_2 && (unsigned __int8)(*(_BYTE *)(v242.len + i) - 48) <= 9u; ++i )
                {
                  ;
                }

                n = i;
                layoutf.str = (uint8 *)&time__dict_parseNanoseconds_string_;
                layoutf.len = v242.len;
                val_4e = time_parseNanoseconds_go_shape_string_(layoutf, value_len_2);
                if ( n > value_len_2 )
                {
                  runtime_panicSliceB();
                }

                v55 = value_len_2 - n;
                v58 = val_4e.rangeErrString.str;
                v59 = (uint8 *)val_4e.rangeErrString.len;
                data = val_4e.err.data;
                v57 = val_4e.err.tab;
                v20 = (uint8 *)(v242.len + (n & ((int)(n - value_len_2) >> 31)));
                r0 = err_4;
              }
              else
              {
                v57 = nullptr;
                v58 = v11;
                v59 = rangeErrString.str;
              }
            }
            else
            {
              v57 = nullptr;
              v58 = v11;
              v59 = rangeErrString.str;
            }
          }

          v21 = (int)v57;
          v22 = year;
          v23 = month;
          sec = r0;
          v26 = amSet;
          v24 = v55;
          rangeErrString.str = v59;
          nsec = v58;
          tab = data;
          v19 = hold_len;
          v25 = pmSet;
        }

        else if ( (unsigned __int16)std == 533 )
        {
          if ( *(int *)&vala[12] < 2 )
          {
            goto LABEL_x4468;
          }

          v51 = (unsigned __int8)**(_BYTE **)&vala[8];
          v20 = (uint8 *)(*(_DWORD *)&vala[8] + (((2 - *(_DWORD *)&vala[12]) >> 31) & 2));
          if ( v51 == 65 && *(_BYTE *)(*(_DWORD *)&vala[8] + 1) == 77 )
          {
            v25 = pmSet;
            v26 = 1;
          }

          else if ( v51 == 80 && *(_BYTE *)(*(_DWORD *)&vala[8] + 1) == 77 )
          {
            v25 = 1;
            v26 = amSet;
          }
          else
          {
            tab = time_errBad.tab;
            v25 = pmSet;
            v26 = amSet;
          }

          v24 = *(_DWORD *)&vala[12] - 2;
          v21 = 0;
          v22 = year;
          v23 = month;
        }
        else
        {
          if ( (unsigned __int16)std != 534 )
          {
            goto LABEL_x3D78;
          }

          if ( *(int *)&vala[12] < 2 )
          {
            goto LABEL_x4468;
          }

          v52 = (unsigned __int8)**(_BYTE **)&vala[8];
          v20 = (uint8 *)(*(_DWORD *)&vala[8] + (((2 - *(_DWORD *)&vala[12]) >> 31) & 2));
          if ( v52 == 97 && *(_BYTE *)(*(_DWORD *)&vala[8] + 1) == 109 )
          {
            v25 = pmSet;
            v26 = 1;
          }

          else if ( v52 == 112 && *(_BYTE *)(*(_DWORD *)&vala[8] + 1) == 109 )
          {
            v25 = 1;
            v26 = amSet;
          }
          else
          {
            tab = time_errBad.tab;
            v25 = pmSet;
            v26 = amSet;
          }

          v24 = *(_DWORD *)&vala[12] - 2;
          v21 = 0;
          v22 = year;
          v23 = month;
        }
      }

      else if ( (unsigned __int16)std > 267u )
      {
        if ( (unsigned __int16)std == 275 )
        {
          if ( *(int *)&vala[12] >= 4 && (unsigned __int8)(**(_BYTE **)&vala[8] - 48) <= 9u )
          {
            layoutc.str = (uint8 *)"|X7";
            layoutc.len = *(_DWORD *)&vala[8];
            *(_QWORD *)&vala[4] = (unsigned __int64)time_atoi_go_shape_string_(layoutc).err;
            tab = *(void **)&vala[8];
            v21 = 0;
            v22 = *(_DWORD *)&vala[4];
            v23 = month;
            v25 = pmSet;
            v26 = amSet;
            v24 = *(_DWORD *)&vala[12] - 4;
            v20 = &sign.str[((4 - *(_DWORD *)&vala[12]) >> 31) & 4];
            v19 = *(_DWORD *)&vala[12];
            goto LABEL_x47F0;
          }

          goto LABEL_x4468;
        }

        if ( (unsigned __int16)std != 276 )
        {
          if ( (unsigned __int16)std != 524 )
          {
            goto LABEL_x3D78;
          }

          val_4a = time_getnum(*(string *)&vala[8], 0);
          if ( val_4a._r0 < 24u )
          {
            v49 = 0;
            v50 = rangeErrString.str;
          }
          else
          {
            v49 = 4;
            v50 = (uint8 *)"hour";
          }

          goto LABEL_x4348;
        }

        if ( *(int *)&vala[12] < 2 )
        {
          goto LABEL_x4468;
        }

        layoutd.str = (uint8 *)"|X7";
        layoutd.len = *(_DWORD *)&vala[8];
        *(_QWORD *)&vala[4] = (unsigned __int64)time_atoi_go_shape_string_(layoutd).err;
        v20 = &sign.str[((2 - *(_DWORD *)&vala[12]) >> 31) & 2];
        if ( *(_DWORD *)&vala[8] )
        {
          v21 = 0;
          v22 = *(_DWORD *)&vala[4];
          v23 = month;
          v25 = pmSet;
          v26 = amSet;
          v24 = *(_DWORD *)&vala[12] - 2;
          tab = *(void **)&vala[8];
          v19 = *(_DWORD *)&vala[12];
        }
        else
        {
          if ( *(int *)&vala[4] < 69 )
          {
            v48 = *(_DWORD *)&vala[4] + 2000;
          }
          else
          {
            v48 = *(_DWORD *)&vala[4] + 1900;
          }

          v21 = 0;
          v22 = v48;
          v23 = month;
          v25 = pmSet;
          v26 = amSet;
          v24 = *(_DWORD *)&vala[12] - 2;
          tab = nullptr;
          v19 = *(_DWORD *)&vala[12];
        }
      }

      else if ( (unsigned __int16)std <= 265u )
      {
        if ( std == 264 )
        {
          if ( *(_DWORD *)&vala[12] )
          {
            if ( **(_BYTE **)&vala[8] == 32 )
            {
              v46 = *(_DWORD *)&vala[8] + (((1 - *(_DWORD *)&vala[12]) >> 31) & 1);
              v47 = *(_DWORD *)&vala[12] - 1;
            }
            else
            {
              v47 = *(_DWORD *)&vala[12];
              v46 = *(_DWORD *)&vala[8];
            }
          }
          else
          {
            v47 = 0;
            v46 = *(_DWORD *)&vala[8];
          }
        }
        else
        {
          v47 = *(_DWORD *)&vala[12];
          v46 = *(_DWORD *)&vala[8];
        }

        val_4k = time_getnum((string)__PAIR64__(v47, v46), std == 265);
        tab = val_4k._r2.tab;
        v22 = year;
        v23 = month;
        day = val_4k._r0;
        v25 = pmSet;
        v26 = amSet;
        v24 = val_4k._r1.len;
        v20 = val_4k._r1.str;
        v19 = hold_len;
        v21 = 0;
      }
      else
      {
        for ( j = 0; j < 2; ++j )
        {
          if ( std == 266 )
          {
            if ( v19 )
            {
              if ( *v18 == 32 )
              {
                v18 += ((int)(1 - v19--) >> 31) & 1;
              }
            }
          }
        }

        v148 = 0;
        for ( k = 0; ; k = v150 + 10 * k )
        {
          if ( v148 >= 3 )
          {
            goto LABEL_x5E24;
          }

          if ( v148 >= (int)v19 )
          {
            break;
          }

          v150 = v18[v148] - 48;
          if ( v150 > 9u )
          {
            break;
          }

          ++v148;
        }

        if ( !v148 )
        {
LABEL_x5E38:
          v151 = time_errBad.tab;
          k = 0;
          goto LABEL_x5E64;
        }

LABEL_x5E24:
        if ( std == 267 && v148 != 3 )
        {
          goto LABEL_x5E38;
        }

        if ( v148 > v19 )
        {
          runtime_panicSliceB();
        }

        v19 -= v148;
        v18 += v148 & ((signed __int32)-v19 >> 31);
        v151 = nullptr;

LABEL_x5E64:
        v21 = 0;
        v22 = year;
        v23 = month;
        yday = k;
        v26 = amSet;
        v24 = v19;
        v20 = v18;
        tab = v151;
        v19 = *(_DWORD *)&vala[12];
        v25 = pmSet;
      }
    }
    else
    {
      if ( (unsigned __int16)std > 35u )
      {
        if ( (unsigned __int16)std > 258u )
        {
          if ( (unsigned __int16)std <= 260u )
          {
            val_4 = time_getnum(*(string *)&vala[8], std == 260);
            if ( val_4._r2.tab )
            {
              v43 = 0;
              v44 = rangeErrString.str;
            }

            else if ( (unsigned int)(val_4._r0 - 1) <= 11 )
            {
              v43 = 0;
              v44 = rangeErrString.str;
            }
            else
            {
              v43 = 5;
              v44 = (uint8 *)"month";
            }

            v21 = v43;
            v22 = year;
            v23 = val_4._r0;
            v25 = pmSet;
            v26 = amSet;
            v24 = val_4._r1.len;
            v20 = val_4._r1.str;
            rangeErrString.str = v44;
            tab = val_4._r2.tab;
            v19 = hold_len;
          }

          else if ( (unsigned __int16)std == 261 )
          {
            a2_4d = time_lookup(time_longDayNames, *(string *)&vala[8]);
            tab = a2_4d._r2.tab;
            v21 = 0;
            v22 = year;
            v23 = month;
            v25 = pmSet;
            v26 = amSet;
            v24 = a2_4d._r1.len;
            v20 = a2_4d._r1.str;
            v19 = hold_len;
          }
          else
          {
            if ( (unsigned __int16)std != 262 )
            {
              goto LABEL_x3D78;
            }

            a2_4c = time_lookup(time_shortDayNames, *(string *)&vala[8]);
            tab = a2_4c._r2.tab;
            v21 = 0;
            v22 = year;
            v23 = month;
            v25 = pmSet;
            v26 = amSet;
            v24 = a2_4c._r1.len;
            v20 = a2_4c._r1.str;
            v19 = hold_len;
          }
        }

        else if ( (unsigned __int16)std == 257 )
        {
          a2_4b = time_lookup(time_longMonthNames, *(string *)&vala[8]);
          tab = a2_4b._r2.tab;
          v21 = 0;
          v22 = year;
          v23 = a2_4b._r0 + 1;
          v25 = pmSet;
          v26 = amSet;
          v24 = a2_4b._r1.len;
          v20 = a2_4b._r1.str;
          v19 = hold_len;
        }
        else
        {
          if ( (unsigned __int16)std != 258 )
          {
            goto LABEL_x3D78;
          }

          a2_4a = time_lookup(time_shortMonthNames, *(string *)&vala[8]);
          tab = a2_4a._r2.tab;
          v21 = 0;
          v22 = year;
          v23 = a2_4a._r0 + 1;
          v25 = pmSet;
          v26 = amSet;
          v24 = a2_4a._r1.len;
          v20 = a2_4a._r1.str;
          v19 = hold_len;
        }

        goto LABEL_x47F0;
      }

      if ( (unsigned __int16)std <= 28u )
      {
        if ( (unsigned __int16)std == 23 )
        {
          if ( *(int *)&vala[12] >= 3
            && **(_BYTE **)&vala[8] == 85
            && *(_BYTE *)(*(_DWORD *)&vala[8] + 1) == 84
            && *(_BYTE *)(*(_DWORD *)&vala[8] + 2) == 67 )
          {
            v20 = (uint8 *)(*(_DWORD *)&vala[8] + (((3 - *(_DWORD *)&vala[12]) >> 31) & 3));
            v21 = 0;
            v22 = year;
            v23 = month;
            z = time_UTC;
            v24 = *(_DWORD *)&vala[12] - 3;
            v25 = pmSet;
            v26 = amSet;
          }
          else
          {
            *(retval_D5FB8 *)vala = time_parseTimeZone(*(string *)&vala[8]);
            if ( vala[4] )
            {
              if ( *(_DWORD *)vala > *(_DWORD *)&vala[12] )
              {
                runtime_panicSliceAlen();
              }

              v21 = 0;
              v22 = year;
              v23 = month;
              v25 = pmSet;
              v26 = amSet;
              zoneName_len = *(_DWORD *)vala;
              hold_str_0 = sign.str;
              v24 = *(_DWORD *)&vala[12] - *(_DWORD *)vala;
              v20 = &sign.str[*(_DWORD *)vala & ((*(_DWORD *)vala - *(_DWORD *)&vala[12]) >> 31)];
              tab = nullptr;
              v19 = *(_DWORD *)&vala[12];
            }
            else
            {
              tab = time_errBad.tab;
              v19 = *(_DWORD *)&vala[12];
              v21 = 0;
              v22 = year;
              v23 = month;
              v25 = pmSet;
              v26 = amSet;
              v24 = *(_DWORD *)&vala[12];
              v20 = sign.str;
            }
          }

          goto LABEL_x47F0;
        }

        if ( (unsigned __int16)std < 24u )
        {
          goto LABEL_x3D78;
        }

        if ( *(_DWORD *)&vala[12] && **(_BYTE **)&vala[8] == 90 )
        {
          v20 = (uint8 *)(*(_DWORD *)&vala[8] + (((1 - *(_DWORD *)&vala[12]) >> 31) & 1));
          v21 = 0;
          v22 = year;
          v23 = month;
          z = time_UTC;
          v24 = *(_DWORD *)&vala[12] - 1;
          v25 = pmSet;
          v26 = amSet;
          goto LABEL_x47F0;
        }

LABEL_x38A4:
        switch ( std )
        {
          case 27:
          case 32:
            if ( *(int *)&vala[12] < 6 || *(_BYTE *)(*(_DWORD *)&vala[8] + 3) != 58 )
            {
              goto LABEL_x4468;
            }

            v27 = *(_DWORD *)&vala[8] + 1;
            v28 = (uint8 *)(*(_DWORD *)&vala[8] + 4);
            v29 = (((6 - *(_DWORD *)&vala[12]) >> 31) & 6) + *(_DWORD *)&vala[8];
            v24 = *(_DWORD *)&vala[12] - 6;
            v30 = (uint8 *)"00";
            break;

          case 31:
          case 26:
            if ( *(int *)&vala[12] < 3 )
            {
              goto LABEL_x4468;
            }

            v27 = *(_DWORD *)&vala[8] + 1;
            v29 = *(_DWORD *)&vala[8] + (((3 - *(_DWORD *)&vala[12]) >> 31) & 3);
            v24 = *(_DWORD *)&vala[12] - 3;
            v30 = (uint8 *)"00";
            v28 = (uint8 *)"00";
            break;

          case 28:
          case 33:
            if ( *(int *)&vala[12] < 9
              || *(_BYTE *)(*(_DWORD *)&vala[8] + 3) != 58
              || *(_BYTE *)(*(_DWORD *)&vala[8] + 6) != 58 )
            {
              goto LABEL_x4468;
            }

            v27 = *(_DWORD *)&vala[8] + 1;
            v28 = (uint8 *)(*(_DWORD *)&vala[8] + 4);
            v30 = (uint8 *)(*(_DWORD *)&vala[8] + 7);
            v29 = (((9 - *(_DWORD *)&vala[12]) >> 31) & 9) + *(_DWORD *)&vala[8];
            v24 = *(_DWORD *)&vala[12] - 9;
            break;

          case 25:
          case 30:
            if ( *(int *)&vala[12] < 7 )
            {
              goto LABEL_x4468;
            }

            v27 = *(_DWORD *)&vala[8] + 1;
            v28 = (uint8 *)(*(_DWORD *)&vala[8] + 3);
            v30 = (uint8 *)(*(_DWORD *)&vala[8] + 5);
            v29 = (((7 - *(_DWORD *)&vala[12]) >> 31) & 7) + *(_DWORD *)&vala[8];
            v24 = *(_DWORD *)&vala[12] - 7;
            break;

          default:
            if ( *(int *)&vala[12] < 5 )
            {
              goto LABEL_x4468;
            }

            v27 = *(_DWORD *)&vala[8] + 1;
            v28 = (uint8 *)(*(_DWORD *)&vala[8] + 3);
            v29 = (((5 - *(_DWORD *)&vala[12]) >> 31) & 5) + *(_DWORD *)&vala[8];
            v24 = *(_DWORD *)&vala[12] - 5;
            v30 = (uint8 *)"00";
            break;
        }

        v242.str = v30;
        s.str = v28;
        name.len = v29;
        val_4g = time_getnum((string)((unsigned int)v27 | 0x200000000LL), 1);
        v31 = val_4g._r2.tab;
        v32 = val_4g._r0;
        hr = val_4g._r0;
        if ( val_4g._r2.tab )
        {
          v33 = 0;
        }
        else
        {
          val_4h = time_getnum((string)((unsigned int)s.str | 0x200000000LL), 1);
          v33 = val_4h._r0;
          v31 = val_4h._r2.tab;
          v32 = hr;
        }

        if ( v31 )
        {
          v34 = 0;
        }
        else
        {
          mm = v33;
          val_4i = time_getnum((string)((unsigned int)v242.str | 0x200000000LL), 1);
          v33 = mm;
          v34 = val_4i._r0;
          v31 = val_4i._r2.tab;
          v32 = hr;
        }

        if ( v32 <= 24 )
        {
          v35 = 0;
          v36 = (char *)rangeErrString.str;
        }
        else
        {
          v35 = 21;
          v36 = "time zone offset hour";
        }

        if ( v33 > 60 )
        {
          v35 = 23;
          v36 = "time zone offset minute";
        }

        if ( v34 > 60 )
        {
          v35 = 23;
          v36 = "time zone offset second";
        }

        v37 = *sign.str;
        v38 = v34 + 60 * (v33 + 60 * v32);
        if ( v37 != 43 )
        {
          if ( v37 == 45 )
          {
            v38 = -v38;
          }
          else
          {
            v31 = time_errBad.tab;
          }
        }

        v21 = v35;
        v22 = year;
        v23 = month;
        v25 = pmSet;
        v26 = amSet;
        zoneOffset = v38;
        v20 = (uint8 *)name.len;
        rangeErrString.str = (uint8 *)v36;
        tab = v31;
        v19 = hold_len;
        goto LABEL_x47F0;
      }

      if ( (unsigned __int16)std <= 33u )
      {
        goto LABEL_x38A4;
      }

      if ( (unsigned __int16)std == 34 )
      {
        v39 = HIWORD(std) & 0xFFF;
        if ( *(int *)&vala[12] >= v39 + 1 )
        {
          v197 = HIWORD(std) & 0xFFF;
          ndigit = v39 + 1;
          layoutb.str = (uint8 *)&time__dict_parseNanoseconds_string_;
          layoutb.len = *(_DWORD *)&vala[8];
          val_4j = time_parseNanoseconds_go_shape_string_(layoutb, *(int *)&vala[12]);
          tab = val_4j.err.data;
          v21 = (int)val_4j.err.tab;
          v22 = year;
          v23 = month;
          v25 = pmSet;
          v26 = amSet;
          rangeErrString.str = (uint8 *)val_4j.rangeErrString.len;
          nsec = val_4j.rangeErrString.str;
          v19 = hold_len;
          v24 = hold_len - v197 - 1;
          v20 = &sign.str[ndigit & ((int)(1 - (hold_len - v197)) >> 31)];
          goto LABEL_x47F0;
        }

LABEL_x4468:
        tab = time_errBad.tab;
        v21 = 0;
        v22 = year;
        v23 = month;
        v25 = pmSet;
        v26 = amSet;
        v24 = *(_DWORD *)&vala[12];
        v20 = *(uint8 **)&vala[8];
        goto LABEL_x47F0;
      }

      if ( (unsigned __int16)std != 35
        || *(int *)&vala[12] < 2
        || (v40 = (unsigned __int8)**(_BYTE **)&vala[8], v40 != 46) && v40 != 44
        || (v41 = *(unsigned __int8 *)(*(_DWORD *)&vala[8] + 1), v41 < 48)
        || v41 > 57 )
      {
LABEL_x3D78:
        v21 = 0;
        v22 = year;
        v23 = month;
        v25 = pmSet;
        v26 = amSet;
        v24 = *(_DWORD *)&vala[12];
        v20 = *(uint8 **)&vala[8];
        goto LABEL_x47F0;
      }

      for ( m = 0; ; ++m )
      {
        v216 = m;
        if ( *(int *)&vala[12] <= m + 1 )
        {
          break;
        }

        if ( *(_DWORD *)&vala[12] <= (unsigned int)(m + 1) )
        {
          runtime_panicIndex();
        }

        v152 = *(unsigned __int8 *)(*(_DWORD *)&vala[8] + m + 1);
        if ( v152 < 48 || v152 > 57 )
        {
          break;
        }
      }

      v220 = m + 1;
      layoutg.str = (uint8 *)&time__dict_parseNanoseconds_string_;
      layoutg.len = *(_DWORD *)&vala[8];
      val_4f = time_parseNanoseconds_go_shape_string_(layoutg, *(int *)&vala[12]);
      if ( hold_len < v220 )
      {
        runtime_panicSliceB();
      }

      v21 = (int)val_4f.err.tab;
      v19 = hold_len;
      v22 = year;
      v23 = month;
      v25 = pmSet;
      v26 = amSet;
      v20 = &sign.str[v220 & ((int)(1 - (hold_len - v216)) >> 31)];
      rangeErrString.str = (uint8 *)val_4f.rangeErrString.len;
      nsec = val_4f.rangeErrString.str;
      tab = val_4f.err.data;
      v24 = hold_len - v216 - 1;
    }

LABEL_x47F0:
    if ( v21 )
    {
      a2_4e.str = (uint8 *)" out of range";
      a2_4e.len = 13;
      v136 = runtime_concatstring3(
               nullptr,
               (string)(*(unsigned int *)"\x01\x89" | 0x200000000LL),
               (string)__PAIR64__(v21, (unsigned int)rangeErrString.str),
               a2_4e);
      s.len = (__int32)v136.str;
      if ( value.len )
      {
        name.str = (uint8 *)runtime_mallocgc(value.len, nullptr, 0);
        runtime_memmove();
        if ( value.len > (unsigned int)-(int)name.str )
        {
          runtime_panicunsafestringlen();
        }

        v137 = name.str;
        v138 = value.len;
      }
      else
      {
        v137 = nullptr;
        v138 = 0;
      }

      v193 = v138;
      v232 = v137;
      if ( v24 )
      {
        name.str = (uint8 *)runtime_mallocgc(v24, nullptr, 0);
        runtime_memmove();
        if ( v24 > -(int)name.str )
        {
          runtime_panicunsafestringlen();
        }

        v139 = name.str;
        v140 = v24;
      }
      else
      {
        v139 = nullptr;
        v140 = 0;
      }

      v231 = v139;
      v192 = v140;
      v141 = (time_ParseError *)runtime_newobject((internal_abi_Type *)&RTYPE_time_ParseError);
      v141->Layout.len = layout.len;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier5();
        v142 = layout.str;
        *(_DWORD *)v24 = layout.str;
        v143 = v232;
        *(_DWORD *)(v24 + 4) = v232;
        v144 = stdstr_str;
        *(_DWORD *)(v24 + 8) = stdstr_str;
        v145 = v231;
        *(_DWORD *)(v24 + 12) = v231;
        v146 = (uint8 *)s.len;
        *(_DWORD *)(v24 + 16) = s.len;
      }
      else
      {
        v142 = layout.str;
        v143 = v232;
        v144 = stdstr_str;
        v145 = v231;
        v146 = (uint8 *)s.len;
      }

      v141->Layout.str = v142;
      v141->Value.len = v193;
      v141->Value.str = v143;
      v141->LayoutElem.len = stdstr_len;
      v141->LayoutElem.str = v144;
      v141->ValueElem.len = v192;
      v141->ValueElem.str = v145;
      v141->Message.len = v136.len;
      v141->Message.str = v146;
      ((void (__fastcall *)(_DWORD, retval_D353C *, time_ParseError *))loc_8ECBC)(0, &result, v141);
      result._r1.tab = (internal_abi_ITab *)"`]-";
      result._r1.data = v147;
      return result;
    }

    if ( tab )
    {
      if ( value.len )
      {
        name.str = (uint8 *)runtime_mallocgc(value.len, nullptr, 0);
        runtime_memmove();
        v126 = name.str;
        if ( value.len > (unsigned int)-(int)name.str )
        {
          runtime_panicunsafestringlen();
        }

        v19 = hold_len;
        v127 = value.len;
      }
      else
      {
        v126 = nullptr;
        v127 = 0;
      }

      v191 = v127;
      v230 = v126;
      if ( v19 )
      {
        name.str = (uint8 *)runtime_mallocgc(v19, nullptr, 0);
        runtime_memmove();
        if ( hold_len > -(int)name.str )
        {
          runtime_panicunsafestringlen();
        }

        v128 = name.str;
        v129 = hold_len;
      }
      else
      {
        v128 = nullptr;
        v129 = 0;
      }

      v190 = v129;
      v229 = v128;
      v130 = (time_ParseError *)runtime_newobject((internal_abi_Type *)&RTYPE_time_ParseError);
      v130->Layout.len = layout.len;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier4();
        v131 = layout.str;
        *(_DWORD *)v24 = layout.str;
        v132 = v230;
        *(_DWORD *)(v24 + 4) = v230;
        v133 = stdstr_str;
        *(_DWORD *)(v24 + 8) = stdstr_str;
        v134 = v229;
        *(_DWORD *)(v24 + 12) = v229;
      }
      else
      {
        v131 = layout.str;
        v132 = v230;
        v133 = stdstr_str;
        v134 = v229;
      }

      v130->Layout.str = v131;
      v130->Value.len = v191;
      v130->Value.str = v132;
      v130->LayoutElem.len = stdstr_len;
      v130->LayoutElem.str = v133;
      v130->ValueElem.len = v190;
      v130->ValueElem.str = v134;
      v130->Message.len = 0;
      v130->Message.str = nullptr;
      ((void (__fastcall *)(_DWORD, retval_D353C *, time_ParseError *))loc_8ECBC)(0, &result, v130);
      result._r1.tab = (internal_abi_ITab *)"`]-";
      result._r1.data = v135;
      return result;
    }

    str = suffix_str;
    v6 = zoneName_len;
    v7 = v22;
    v8 = hold_str_0;
    v13 = min;
    amSet = v26;
    month = v23;
    avalue_len_0 = v24;
    sign.str = v20;
    len = suffix_len;
    v10 = zoneOffset;
    v11 = nsec;
    v12 = day;
    v14 = v25;
    v9 = yday;
  }

  if ( !*(_DWORD *)&vala[12] )
  {
    if ( pmSet )
    {
      v63 = hour;
      if ( hour < 12 )
      {
        v63 = hour + 12;

LABEL_x4854:
        if ( (year & 3) != 0 )
        {
          v64 = 0;
          v65 = 0;
        }

        else if ( year == 100 * (year / 100) && year != 400 * (year / 400) )
        {
          v64 = 0;
          v65 = 0;
        }

        else if ( v9 == 60 )
        {
          v9 = 60;
          v64 = 2;
          v65 = 29;
        }
        else
        {
          if ( v9 > 60 )
          {
            --v9;
          }

          v64 = 0;
          v65 = 0;
        }

        if ( (unsigned int)(v9 - 1) <= 364 )
        {
          if ( !v64 )
          {
            v72 = (int)(((unsigned __int64)(-2078209981LL * (v9 - 1)) >> 32) + v9 - 1) >> 4;
            v64 = v72 + 1;
            if ( (unsigned int)(v72 + 1) >= 13 )
            {
              runtime_panicIndex();
            }

            if ( v9 > time_daysBefore[v64] )
            {
              v64 = v72 + 2;
            }

            if ( v64 - 1 >= 13 )
            {
              runtime_panicIndex();
            }

            v65 = v9 - time_daysBefore[v64 - 1];
          }

          if ( month < 0 || v64 == month )
          {
            if ( v12 < 0 || v65 == v12 )
            {
              if ( v65 <= 0 )
              {
                goto LABEL_x4D5C;
              }

              if ( v64 != 2 || (year & 3) != 0 || year == 100 * (year / 100) && year != 400 * (year / 400) )
              {
                if ( v64 >= 13 )
                {
                  runtime_panicIndex();
                }

                v85 = time_daysBefore[v64] - time_daysBefore[v64 - 1];
              }
              else
              {
                v85 = 29;
              }

              if ( v85 >= v65 )
              {
                if ( z )
                {
                  time_Date(year, v64, v65, v63, min, sec, (int)v11, z);
                  v105 = ((int (*)(void))loc_8F0AC)();
                  ((void (__fastcall *)(int, __int32 *, retval_D353C *))loc_8F0AC)(v105, &sign.len, &result);
                  result._r1.tab = nullptr;
                  result._r1.data = nullptr;
                }

                else if ( v10 == -1 )
                {
                  if ( zoneName_len )
                  {
                    time_Date(year, v64, v65, v63, min, sec, (int)v11, time_UTC);
                    ((void (*)(void))loc_8F0AC)();
                    if ( (t_0.wall & -9223372036854775808LL) == 0LL )
                    {
                      ext = t_0.ext;
                    }
                    else
                    {
                      ext = __PAIR64__(
                              (unsigned int)((__int64)t_0.wall >> 31) >> 31,
                              (LODWORD(t_0.wall) >> 30) & 1 | (2 * ((__int64)t_0.wall >> 31)))
                          + 59453308800LL;
                    }

                    a2_4 = (string)time__ptr_Location_lookupName(
                                     local,
                                     (string)__PAIR64__(zoneName_len, (unsigned int)hold_str_0),
                                     ext - 62135596800LL);
                    v93 = (int)a2_4.str;
                    if ( LOBYTE(a2_4.len) )
                    {
                      time__ptr_Time_addSec(&t_0, -(__int64)(int)a2_4.str);
                      v94 = local;
                      if ( local == &time_utcLoc )
                      {
                        v94 = nullptr;
                      }

                      if ( (t_0.wall & -9223372036854775808LL) != 0LL )
                      {
                        t_0.ext = __PAIR64__(
                                    (unsigned int)((__int64)t_0.wall >> 31) >> 31,
                                    (LODWORD(t_0.wall) >> 30) & 1 | (2 * ((__int64)t_0.wall >> 31)))
                                + 59453308800LL;
                        t_0.wall = t_0.wall & 0x3FFFFFFF;
                      }
                    }
                    else
                    {
                      v95 = zoneName_len;
                      if ( zoneName_len > 3 && *hold_str_0 == 71 && hold_str_0[1] == 77 && hold_str_0[2] == 84 )
                      {
                        layoute.str = (uint8 *)"|X7";
                        layoute.len = (__int32)(hold_str_0 + 3);
                        v93 = 3600 * (int)time_atoi_go_shape_string_(layoute).err.tab;
                        v95 = zoneName_len;
                      }

                      v209 = v93;
                      name.str = (uint8 *)runtime_mallocgc(v95, nullptr, 0);
                      runtime_memmove();
                      if ( zoneName_len > (unsigned int)-(int)name.str )
                      {
                        runtime_panicunsafestringlen();
                      }

                      v94 = time_FixedZone((string)__PAIR64__(zoneName_len, (unsigned int)name.str), v209);
                      if ( v94 == &time_utcLoc )
                      {
                        v94 = nullptr;
                      }

                      if ( (t_0.wall & -9223372036854775808LL) != 0LL )
                      {
                        t_0.ext = __PAIR64__(
                                    (unsigned int)((__int64)t_0.wall >> 31) >> 31,
                                    (LODWORD(t_0.wall) >> 30) & 1 | (2 * ((__int64)t_0.wall >> 31)))
                                + 59453308800LL;
                        t_0.wall = t_0.wall & 0x3FFFFFFF;
                      }
                    }

                    t_0.loc = v94;
                    ((void (*)(void))loc_8F0AC)();
                    result._r1.tab = nullptr;
                    result._r1.data = nullptr;
                  }
                  else
                  {
                    time_Date(year, v64, v65, v63, min, sec, (int)v11, defaultLocation);
                    v96 = ((int (*)(void))loc_8F0AC)();
                    ((void (__fastcall *)(int, __int32 *, retval_D353C *))loc_8F0AC)(v96, &sign.len, &result);
                    result._r1.tab = nullptr;
                    result._r1.data = nullptr;
                  }
                }
                else
                {
                  time_Date(year, v64, v65, v63, min, sec, (int)v11, time_UTC);
                  ((void (*)(void))loc_8F0AC)();
                  time__ptr_Time_addSec(&t, -(__int64)v10);
                  if ( (t.wall & -9223372036854775808LL) == 0LL )
                  {
                    v97 = t.ext;
                  }
                  else
                  {
                    v97 = __PAIR64__(
                            (unsigned int)((__int64)t.wall >> 31) >> 31,
                            (LODWORD(t.wall) >> 30) & 1 | (2 * ((__int64)t.wall >> 31)))
                        + 59453308800LL;
                  }

                  val_4d = time__ptr_Location_lookup(local, v97 - 62135596800LL);
                  v98 = v10;
                  if ( v10 == val_4d.offset )
                  {
                    v99 = zoneName_len;
                    if ( zoneName_len )
                    {
                      if ( zoneName_len == val_4d.name.len )
                      {
                        layouta = val_4d.name.str;
                        layout_4 = hold_str_0;
                        valc = zoneName_len;
                        runtime_memequal();
                        v98 = v10;
                        str_low = LOBYTE(val_4d.name.str);
                        v99 = zoneName_len;
                      }
                      else
                      {
                        str_low = 0;
                      }
                    }
                    else
                    {
                      str_low = 1;
                    }
                  }
                  else
                  {
                    v99 = zoneName_len;
                    str_low = 0;
                  }

                  if ( str_low )
                  {
                    v101 = local;
                    if ( local == &time_utcLoc )
                    {
                      v101 = nullptr;
                    }

                    if ( (t.wall & -9223372036854775808LL) != 0LL )
                    {
                      t.ext = __PAIR64__(
                                (unsigned int)((__int64)t.wall >> 31) >> 31,
                                (LODWORD(t.wall) >> 30) & 1 | (2 * ((__int64)t.wall >> 31)))
                            + 59453308800LL;
                      t.wall = t.wall & 0x3FFFFFFF;
                    }

                    t.loc = v101;
                    ((void (__gostk *)(uint8 *, uint8 *, __int32))loc_8F0AC)(layouta, layout_4, valc);
                    result._r1.tab = nullptr;
                    result._r1.data = nullptr;
                  }
                  else
                  {
                    if ( v99 )
                    {
                      name.str = (uint8 *)runtime_mallocgc(v99, nullptr, 0);
                      runtime_memmove();
                      v102 = zoneName_len;
                      if ( zoneName_len > (unsigned int)-(int)name.str )
                      {
                        runtime_panicunsafestringlen();
                      }

                      v98 = v10;
                      v103 = name.str;
                    }
                    else
                    {
                      v102 = 0;
                      v103 = nullptr;
                    }

                    v104 = time_FixedZone((string)__PAIR64__(v102, (unsigned int)v103), v98);
                    if ( v104 == &time_utcLoc )
                    {
                      v104 = nullptr;
                    }

                    if ( (t.wall & -9223372036854775808LL) != 0LL )
                    {
                      t.ext = __PAIR64__(
                                (unsigned int)((__int64)t.wall >> 31) >> 31,
                                (LODWORD(t.wall) >> 30) & 1 | (2 * ((__int64)t.wall >> 31)))
                            + 59453308800LL;
                      t.wall = t.wall & 0x3FFFFFFF;
                    }

                    t.loc = v104;
                    ((void (*)(void))loc_8F0AC)();
                    result._r1.tab = nullptr;
                    result._r1.data = nullptr;
                  }
                }
              }
              else
              {
LABEL_x4D5C:
                if ( value.len )
                {
                  name.str = (uint8 *)runtime_mallocgc(value.len, nullptr, 0);
                  runtime_memmove();
                  v86 = name.str;
                  v87 = value.len;
                  if ( value.len > (unsigned int)-(int)name.str )
                  {
                    runtime_panicunsafestringlen();
                  }
                }
                else
                {
                  v86 = nullptr;
                  v87 = 0;
                }

                v186 = v87;
                v225 = v86;
                v88 = (time_ParseError *)runtime_newobject((internal_abi_Type *)&RTYPE_time_ParseError);
                v88->Layout.len = layout.len;
                if ( *(_DWORD *)&runtime_writeBarrier.enabled )
                {
                  runtime_gcWriteBarrier2();
                  v89 = layout.str;
                  MEMORY[0x64] = layout.str;
                  v90 = v225;
                  MEMORY[0x68] = v225;
                }
                else
                {
                  v89 = layout.str;
                  v90 = v225;
                }

                v88->Layout.str = v89;
                v88->Value.len = v186;
                v88->Value.str = v90;
                v88->LayoutElem.len = 0;
                v88->LayoutElem.str = nullptr;
                v88->ValueElem.len = 0;
                v88->ValueElem.str = nullptr;
                v88->Message.len = 18;
                v88->Message.str = (uint8 *)": day out of range";
                ((void (__fastcall *)(_DWORD, retval_D353C *, time_ParseError *))loc_8ECBC)(0, &result, v88);
                result._r1.tab = (internal_abi_ITab *)"`]-";
                result._r1.data = v91;
              }
            }
            else
            {
              if ( value.len )
              {
                name.str = (uint8 *)runtime_mallocgc(value.len, nullptr, 0);
                runtime_memmove();
                v79 = name.str;
                v80 = value.len;
                if ( value.len > (unsigned int)-(int)name.str )
                {
                  runtime_panicunsafestringlen();
                }
              }
              else
              {
                v79 = nullptr;
                v80 = 0;
              }

              v187 = v80;
              v226 = v79;
              v81 = (time_ParseError *)runtime_newobject((internal_abi_Type *)&RTYPE_time_ParseError);
              v81->Layout.len = layout.len;
              if ( *(_DWORD *)&runtime_writeBarrier.enabled )
              {
                runtime_gcWriteBarrier2();
                v82 = layout.str;
                MEMORY[0x64] = layout.str;
                v83 = v226;
                MEMORY[0x68] = v226;
              }
              else
              {
                v82 = layout.str;
                v83 = v226;
              }

              v81->Layout.str = v82;
              v81->Value.len = v187;
              v81->Value.str = v83;
              v81->LayoutElem.len = 0;
              v81->LayoutElem.str = nullptr;
              v81->ValueElem.len = 0;
              v81->ValueElem.str = nullptr;
              v81->Message.len = 32;
              v81->Message.str = (uint8 *)": day-of-year does not match day";
              ((void (__fastcall *)(_DWORD, retval_D353C *, time_ParseError *))loc_8ECBC)(0, &result, v81);
              result._r1.tab = (internal_abi_ITab *)"`]-";
              result._r1.data = v84;
            }
          }
          else
          {
            if ( value.len )
            {
              name.str = (uint8 *)runtime_mallocgc(value.len, nullptr, 0);
              runtime_memmove();
              v73 = name.str;
              v74 = value.len;
              if ( value.len > (unsigned int)-(int)name.str )
              {
                runtime_panicunsafestringlen();
              }
            }
            else
            {
              v73 = nullptr;
              v74 = 0;
            }

            v188 = v74;
            v227 = v73;
            v75 = (time_ParseError *)runtime_newobject((internal_abi_Type *)&RTYPE_time_ParseError);
            v75->Layout.len = layout.len;
            if ( *(_DWORD *)&runtime_writeBarrier.enabled )
            {
              runtime_gcWriteBarrier2();
              v76 = layout.str;
              MEMORY[0x64] = layout.str;
              v77 = v227;
              MEMORY[0x68] = v227;
            }
            else
            {
              v76 = layout.str;
              v77 = v227;
            }

            v75->Layout.str = v76;
            v75->Value.len = v188;
            v75->Value.str = v77;
            v75->LayoutElem.len = 0;
            v75->LayoutElem.str = nullptr;
            v75->ValueElem.len = 0;
            v75->ValueElem.str = nullptr;
            v75->Message.len = 34;
            v75->Message.str = (uint8 *)": day-of-year does not match month";
            ((void (__fastcall *)(_DWORD, retval_D353C *, time_ParseError *))loc_8ECBC)(0, &result, v75);
            result._r1.tab = (internal_abi_ITab *)"`]-";
            result._r1.data = v78;
          }
        }
        else
        {
          if ( value.len )
          {
            name.str = (uint8 *)runtime_mallocgc(value.len, nullptr, 0);
            runtime_memmove();
            v66 = name.str;
            v67 = value.len;
            if ( value.len > (unsigned int)-(int)name.str )
            {
              runtime_panicunsafestringlen();
            }
          }
          else
          {
            v66 = nullptr;
            v67 = 0;
          }

          v228 = v66;
          v189 = v67;
          p_time_ParseError = (time_ParseError *)runtime_newobject((internal_abi_Type *)&RTYPE_time_ParseError);
          p_time_ParseError->Layout.len = layout.len;
          if ( *(_DWORD *)&runtime_writeBarrier.enabled )
          {
            runtime_gcWriteBarrier2();
            v69 = layout.str;
            MEMORY[0x64] = layout.str;
            v70 = v228;
            MEMORY[0x68] = v228;
          }
          else
          {
            v69 = layout.str;
            v70 = v228;
          }

          p_time_ParseError->Layout.str = v69;
          p_time_ParseError->Value.len = v189;
          p_time_ParseError->Value.str = v70;
          p_time_ParseError->LayoutElem.len = 0;
          p_time_ParseError->LayoutElem.str = nullptr;
          p_time_ParseError->ValueElem.len = 0;
          p_time_ParseError->ValueElem.str = nullptr;
          p_time_ParseError->Message.len = 26;
          p_time_ParseError->Message.str = (uint8 *)": day-of-year out of range";
          ((void (__fastcall *)(_DWORD, retval_D353C *, time_ParseError *))loc_8ECBC)(0, &result, p_time_ParseError);
          result._r1.tab = (internal_abi_ITab *)"`]-";
          result._r1.data = v71;
        }

        return result;
      }
    }
    else
    {
      v63 = hour;
    }

    if ( amSet && v63 == 12 )
    {
      v63 = 0;
    }

    goto LABEL_x4854;
  }

  v106 = time_quote(*(string *)&vala[8]);
  layout_4a.str = (uint8 *)": extra text: ";
  layout_4a.len = 14;
  v107 = runtime_concatstring2(nullptr, layout_4a, v106);
  v245 = v107.str;
  if ( value.len )
  {
    name.str = (uint8 *)runtime_mallocgc(value.len, nullptr, 0);
    runtime_memmove();
    if ( value.len > (unsigned int)-(int)name.str )
    {
      runtime_panicunsafestringlen();
    }

    v108 = name.str;
    v109 = value.len;
  }
  else
  {
    v108 = nullptr;
    v109 = 0;
  }

  v194 = v109;
  v233 = v108;
  name.str = (uint8 *)runtime_mallocgc(*(uintptr *)&vala[12], nullptr, 0);
  runtime_memmove();
  if ( *(_DWORD *)&vala[12] > (unsigned int)-(int)name.str )
  {
    runtime_panicunsafestringlen();
  }

  v110 = (time_ParseError *)runtime_newobject((internal_abi_Type *)&RTYPE_time_ParseError);
  v110->Layout.len = layout.len;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    v111 = layout.str;
    *(_DWORD *)v11 = layout.str;
    v112 = v233;
    *((_DWORD *)v11 + 1) = v233;
  }
  else
  {
    v111 = layout.str;
    v112 = v233;
  }

  v110->Layout.str = v111;
  v110->Value.len = v194;
  v110->Value.str = v112;
  v110->LayoutElem.len = 0;
  v110->LayoutElem.str = nullptr;
  v110->ValueElem.len = *(_DWORD *)&vala[12];
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    v113 = name.str;
    *(_DWORD *)v11 = name.str;
    v114 = v245;
    *((_DWORD *)v11 + 1) = v245;
  }
  else
  {
    v113 = name.str;
    v114 = v245;
  }

  v110->ValueElem.str = v113;
  v110->Message.len = v107.len;
  v110->Message.str = v114;
  ((void (__fastcall *)(_DWORD, retval_D353C *, time_ParseError *))loc_8ECBC)(0, &result, v110);
  result._r1.tab = (internal_abi_ITab *)"`]-";
  result._r1.data = v115;
  return result;
}
