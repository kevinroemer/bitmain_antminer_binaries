// time.Time.appendFormat
// local variable allocation has failed, the output may be wrong!
_slice_uint8 __gostk time_Time_appendFormat(time_Time t, _slice_uint8 b, string layout)
{
  int v3; // r10
  int v4; // r1
  uint8 *str; // r2
  int v6; // r7
  int v7; // r8
  int v8; // r9
  int v9; // r12
  int v10; // lr
  __int32 len; // r1
  int v12; // r1
  unsigned int oldCap; // r0
  unsigned __int64 v14; // r2
  signed __int32 v15; // r5
  signed __int32 v16; // r6
  signed __int32 v17; // r7
  uint8 *v18; // r8
  int v19; // r6
  int v20; // r7
  int v21; // r8
  signed __int32 v22; // r1
  int v23; // r6
  signed __int32 v24; // r7
  unsigned int v25; // r5
  _BYTE *v26; // r0
  unsigned int v27; // r1
  int v28; // r2
  int v29; // r3
  _BYTE *v30; // r4
  int v31; // r4
  int v32; // r3
  int v33; // r1
  int v34; // r4
  signed __int32 v35; // r6
  unsigned int v36; // r5
  unsigned int v37; // r4
  unsigned __int32 v38; // r3
  _BYTE *v39; // r1
  unsigned int v40; // r3
  unsigned int v41; // r4
  int v42; // r1
  string v43; // kr118_8
  unsigned __int32 v44; // r3
  string *v45; // r4
  unsigned int v46; // r4
  char *v47; // r1
  unsigned int v48; // r3
  unsigned int v49; // r4
  int v50; // r1
  unsigned __int32 v51; // r0
  _BYTE *v52; // r1
  unsigned int v53; // r2
  int v54; // r1
  unsigned int v55; // r0
  string *v56; // r3
  string v57; // krC0_8
  unsigned __int32 v58; // r0
  string *v59; // r4
  uint8 *v60; // r0
  unsigned int v61; // r3
  _BYTE *v62; // r1
  unsigned int v63; // r2
  int v64; // r1
  unsigned int v65; // r0
  signed __int32 v66; // r1
  int v67; // r1
  int v68; // r1
  string v69; // krA0_8
  signed __int32 v70; // r4
  uint8 *v71; // r5
  uint8 *v72; // r6
  uint8 v73; // r7
  uint8 v74; // r8
  uint8 v75; // r0
  __int64 v76; // r6
  unsigned int v77; // r2
  unsigned int v78; // kr08_4
  __int64 v79; // r6
  signed __int32 v80; // r4
  signed __int32 v81; // r5
  uint8 *v82; // r6
  __int64 v83; // r6
  unsigned int v84; // r2
  unsigned int v85; // kr0C_4
  __int64 v86; // r6
  string v87; // krE0_8
  int v88; // r4
  char v89; // r6
  char v90; // r7
  unsigned int v91; // r1
  unsigned int v92; // r3
  unsigned int v93; // kr10_4
  unsigned __int64 v94; // kr108_8
  char v95; // r9
  signed __int32 v96; // r4
  unsigned int v97; // r1
  unsigned int v98; // r3
  unsigned int v99; // kr14_4
  unsigned __int64 v100; // kr130_8
  char v101; // r9
  _BYTE layouta[72]; // [sp+4h] [bp-18Ch] BYREF
  _BYTE v103[19]; // [sp+4Ch] [bp-144h] BYREF
  _BYTE v104[33]; // [sp+5Fh] [bp-131h] BYREF
  _BYTE v105[19]; // [sp+80h] [bp-110h] BYREF
  _BYTE v106[33]; // [sp+93h] [bp-FDh] BYREF
  _BYTE v107[19]; // [sp+B4h] [bp-DCh] BYREF
  _BYTE v108[33]; // [sp+C7h] [bp-C9h] BYREF
  _BYTE v109[19]; // [sp+E8h] [bp-A8h] BYREF
  char v110; // [sp+FBh] [bp-95h] BYREF
  __int32 v111; // [sp+FCh] [bp-94h]
  __int32 v112; // [sp+100h] [bp-90h]
  int v113; // [sp+104h] [bp-8Ch]
  int zone; // [sp+108h] [bp-88h]
  int y; // [sp+10Ch] [bp-84h]
  int yday; // [sp+110h] [bp-80h]
  __int32 suffix_len; // [sp+114h] [bp-7Ch]
  int std; // [sp+118h] [bp-78h]
  int sec; // [sp+11Ch] [bp-74h]
  int v120; // [sp+120h] [bp-70h]
  int offset; // [sp+124h] [bp-6Ch]
  int v122; // [sp+128h] [bp-68h]
  int month; // [sp+12Ch] [bp-64h]
  int min; // [sp+130h] [bp-60h]
  int hour; // [sp+134h] [bp-5Ch]
  int day; // [sp+138h] [bp-58h]
  int absoffset; // [sp+13Ch] [bp-54h]
  uint64 abs_low4; // [sp+140h] [bp-50h] OVERLAPPED
  signed __int32 b_len_1; // [sp+148h] [bp-48h]
  signed __int32 b_cap_1; // [sp+14Ch] [bp-44h]
  signed __int32 b_len_0; // [sp+150h] [bp-40h]
  signed __int32 b_cap_0; // [sp+154h] [bp-3Ch]
  uint8 *v133; // [sp+158h] [bp-38h]
  uint8 *v134; // [sp+15Ch] [bp-34h]
  uint8 *v135; // [sp+160h] [bp-30h]
  unsigned int v136; // [sp+164h] [bp-2Ch]
  int v137; // [sp+168h] [bp-28h]
  uint8 *suffix_str; // [sp+17Ch] [bp-14h]
  int v139; // [sp+180h] [bp-10h]
  uint8 *name_str; // [sp+184h] [bp-Ch]
  uint8 *b_array_1; // [sp+188h] [bp-8h]
  uint8 *b_array_0; // [sp+18Ch] [bp-4h]
  _slice_uint8 result; // [sp+1BCh] [bp+2Ch]

  v4 = *(_DWORD *)(v3 + 8);
  ((void (*)(void))loc_8F0AC)();
  *(retval_D79B4 *)&layouta[20] = time_Time_locabs(*(time_Time *)layouta);
  offset = *(_DWORD *)&layouta[28];
  abs_low4 = *(_QWORD *)&layouta[32];
  v122 = *(_DWORD *)&layouta[24];
  name_str = *(uint8 **)&layouta[20];
  str = layout.str;
  v6 = -1;
  v7 = -1;
  v8 = 0;
  v9 = 0;
  v10 = 0;
  min = 0;
  sec = 0;
  b_cap_0 = b.cap;
  b_len_0 = b.len;
  b_array_0 = b.array;
  len = layout.len;
  while ( len )
  {
    yday = v10;
    day = v9;
    month = v8;
    hour = v7;
    y = v6;
    *(retval_DFF58 *)&layouta[8] = time_nextStdChunk((string)__PAIR64__(len, (unsigned int)str));
    v12 = *(_DWORD *)&layouta[16];
    std = *(_DWORD *)&layouta[16];
    suffix_str = *(uint8 **)&layouta[20];
    suffix_len = *(_DWORD *)&layouta[24];
    if ( *(_DWORD *)&layouta[12] )
    {
      v16 = *(_DWORD *)&layouta[12] + b_len_0;
      v17 = b_cap_0;
      if ( b_cap_0 < (unsigned int)(*(_DWORD *)&layouta[12] + b_len_0) )
      {
        v120 = *(_DWORD *)&layouta[12];
        v139 = *(_DWORD *)&layouta[8];
        *(runtime_slice *)&layouta[20] = runtime_growslice(
                                           b_array_0,
                                           *(_DWORD *)&layouta[12] + b_len_0,
                                           b_cap_0,
                                           *(int *)&layouta[12],
                                           (internal_abi_Type *)&RTYPE_uint8);
        v16 = *(_DWORD *)&layouta[24];
        v18 = *(uint8 **)&layouta[20];
        v17 = *(_DWORD *)&layouta[28];
      }
      else
      {
        v18 = b_array_0;
      }

      b_cap_0 = v17;
      b_len_0 = v16;
      b_array_0 = v18;
      runtime_memmove();
      v12 = std;
      oldCap = b_cap_0;
      LODWORD(v14) = b_array_0;
      v15 = b_len_0;
    }
    else
    {
      oldCap = b_cap_0;
      LODWORD(v14) = b_array_0;
      v15 = b_len_0;
    }

    if ( !v12 )
    {
      goto LABEL_x2164;
    }

    b_cap_1 = oldCap;
    b_array_1 = (uint8 *)v14;
    b_len_1 = v15;
    v19 = y;
    if ( y >= 0 )
    {
      v8 = month;
      v9 = day;
      v10 = yday;
    }

    else if ( (v12 & 0x100) != 0 )
    {
      *(retval_E1088 *)&layouta[12] = time_absDate(abs_low4, 1);
      v8 = *(_DWORD *)&layouta[16];
      v9 = *(_DWORD *)&layouta[20];
      v10 = *(_DWORD *)&layouta[24] + 1;
      oldCap = b_cap_1;
      v12 = std;
      LODWORD(v14) = b_array_1;
      v15 = b_len_1;
      v19 = *(_DWORD *)&layouta[12];
    }
    else
    {
      v8 = month;
      v9 = day;
      v10 = yday;
    }

    y = v19;
    yday = v10;
    day = v9;
    month = v8;
    v20 = hour;
    if ( hour >= 0 )
    {
      v21 = min;
    }

    else if ( (v12 & 0x200) != 0 )
    {
      *(_DWORD *)&layouta[16] = runtime_uint64mod(abs_low4, 86400u);
      v12 = std;
      LODWORD(v14) = b_array_1;
      v15 = b_len_1;
      v19 = y;
      v8 = month;
      v9 = day;
      v10 = yday;
      sec = *(_DWORD *)&layouta[16] % 3600 % 60;
      v20 = *(_DWORD *)&layouta[16] / 3600;
      oldCap = b_cap_1;
      v21 = *(_DWORD *)&layouta[16] % 3600 / 60;
    }
    else
    {
      v21 = min;
    }

    hour = v20;
    min = v21;
    if ( (unsigned __int16)v12 > 265u )
    {
      if ( (unsigned __int16)v12 > 525u )
      {
        if ( (unsigned __int16)v12 <= 528u )
        {
          if ( (unsigned __int16)v12 != 526 )
          {
            *(_DWORD *)layouta = v14;
            *(_QWORD *)&layouta[4] = __PAIR64__(oldCap, v15);
            if ( (unsigned __int16)v12 == 527 )
            {
              *(_slice_uint8 *)&layouta[20] = time_appendInt(*(_slice_uint8 *)layouta, v21, 0);
            }
            else
            {
              *(_slice_uint8 *)&layouta[20] = time_appendInt(*(_slice_uint8 *)layouta, v21, 2);
            }

            goto LABEL_x1FA0;
          }

          HIDWORD(v14) = v20 - 12 * (((int)((unsigned __int64)(2863311531LL * v20) >> 32) >> 3) - (v20 >> 31));
          if ( v20 == 12 * (((int)((unsigned __int64)(2863311531LL * v20) >> 32) >> 3) - (v20 >> 31)) )
          {
            HIDWORD(v14) = 12;
          }

          *(_DWORD *)layouta = v14;
          *(_QWORD *)&layouta[4] = __PAIR64__(oldCap, v15);
          *(_slice_uint8 *)&layouta[20] = time_appendInt(*(_slice_uint8 *)layouta, SHIDWORD(v14), 2);
          LODWORD(v14) = *(_DWORD *)&layouta[20];
          oldCap = *(_DWORD *)&layouta[28];
          v8 = month;
          v9 = day;
          v10 = yday;
          v22 = *(_DWORD *)&layouta[24];
        }
        else
        {
          if ( (unsigned __int16)v12 <= 530u )
          {
            *(_DWORD *)layouta = v14;
            *(_QWORD *)&layouta[4] = __PAIR64__(oldCap, v15);
            if ( (unsigned __int16)v12 == 529 )
            {
              *(_slice_uint8 *)&layouta[20] = time_appendInt(*(_slice_uint8 *)layouta, sec, 0);
            }
            else
            {
              *(_slice_uint8 *)&layouta[20] = time_appendInt(*(_slice_uint8 *)layouta, sec, 2);
            }

LABEL_x1FA0:
            LODWORD(v14) = *(_DWORD *)&layouta[20];
            oldCap = *(_DWORD *)&layouta[28];
            v8 = month;
            v9 = day;
            v10 = yday;
            v22 = *(_DWORD *)&layouta[24];
            goto LABEL_xBA8;
          }

          if ( (unsigned __int16)v12 == 533 )
          {
            if ( v20 < 12 )
            {
              v22 = v15 + 2;
              if ( oldCap < v15 + 2 )
              {
                *(runtime_slice *)&layouta[20] = runtime_growslice(
                                                   (void *)v14,
                                                   v15 + 2,
                                                   oldCap,
                                                   2,
                                                   (internal_abi_Type *)&RTYPE_uint8);
                v22 = *(_DWORD *)&layouta[24];
                LODWORD(v14) = *(_DWORD *)&layouta[20];
                oldCap = *(_DWORD *)&layouta[28];
                v15 = b_len_1;
                v8 = month;
                v9 = day;
                v10 = yday;
              }

              *(_BYTE *)(v14 + v15) = 65;
              *(_BYTE *)(v14 + v15 + 1) = 77;
            }
            else
            {
              v22 = v15 + 2;
              if ( oldCap < v15 + 2 )
              {
                *(runtime_slice *)&layouta[20] = runtime_growslice(
                                                   (void *)v14,
                                                   v15 + 2,
                                                   oldCap,
                                                   2,
                                                   (internal_abi_Type *)&RTYPE_uint8);
                v22 = *(_DWORD *)&layouta[24];
                LODWORD(v14) = *(_DWORD *)&layouta[20];
                oldCap = *(_DWORD *)&layouta[28];
                v15 = b_len_1;
                v8 = month;
                v9 = day;
                v10 = yday;
              }

              *(_BYTE *)(v14 + v15) = 80;
              *(_BYTE *)(v14 + v15 + 1) = 77;
            }
          }
          else
          {
            if ( (unsigned __int16)v12 != 534 )
            {
              goto LABEL_x1F64;
            }

            if ( v20 < 12 )
            {
              v22 = v15 + 2;
              if ( oldCap < v15 + 2 )
              {
                *(runtime_slice *)&layouta[20] = runtime_growslice(
                                                   (void *)v14,
                                                   v15 + 2,
                                                   oldCap,
                                                   2,
                                                   (internal_abi_Type *)&RTYPE_uint8);
                v22 = *(_DWORD *)&layouta[24];
                LODWORD(v14) = *(_DWORD *)&layouta[20];
                oldCap = *(_DWORD *)&layouta[28];
                v15 = b_len_1;
                v8 = month;
                v9 = day;
                v10 = yday;
              }

              *(_BYTE *)(v14 + v15) = 97;
              *(_BYTE *)(v14 + v15 + 1) = 109;
            }
            else
            {
              v22 = v15 + 2;
              if ( oldCap < v15 + 2 )
              {
                *(runtime_slice *)&layouta[20] = runtime_growslice(
                                                   (void *)v14,
                                                   v15 + 2,
                                                   oldCap,
                                                   2,
                                                   (internal_abi_Type *)&RTYPE_uint8);
                v22 = *(_DWORD *)&layouta[24];
                LODWORD(v14) = *(_DWORD *)&layouta[20];
                oldCap = *(_DWORD *)&layouta[28];
                v15 = b_len_1;
                v8 = month;
                v9 = day;
                v10 = yday;
              }

              *(_BYTE *)(v14 + v15) = 112;
              *(_BYTE *)(v14 + v15 + 1) = 109;
            }
          }
        }
      }

      else if ( (unsigned __int16)v12 > 275u )
      {
        switch ( (unsigned __int16)v12 )
        {
          case 276u:
            if ( v19 >= 0 )
            {
              v68 = v19;
            }
            else
            {
              v68 = -v19;
            }

            *(_DWORD *)layouta = v14;
            *(_QWORD *)&layouta[4] = __PAIR64__(oldCap, v15);
            *(_slice_uint8 *)&layouta[20] = time_appendInt(*(_slice_uint8 *)layouta, v68 % 100, 2);
            LODWORD(v14) = *(_DWORD *)&layouta[20];
            oldCap = *(_DWORD *)&layouta[28];
            v8 = month;
            v9 = day;
            v10 = yday;
            v22 = *(_DWORD *)&layouta[24];
            break;

          case 524u:
            *(_DWORD *)layouta = v14;
            *(_QWORD *)&layouta[4] = __PAIR64__(oldCap, v15);
            *(_slice_uint8 *)&layouta[20] = time_appendInt(*(_slice_uint8 *)layouta, v20, 2);
            LODWORD(v14) = *(_DWORD *)&layouta[20];
            oldCap = *(_DWORD *)&layouta[28];
            v8 = month;
            v9 = day;
            v10 = yday;
            v22 = *(_DWORD *)&layouta[24];
            break;

          case 525u:
            HIDWORD(v14) = v20 - 12 * (((int)((unsigned __int64)(2863311531LL * v20) >> 32) >> 3) - (v20 >> 31));
            if ( v20 == 12 * (((int)((unsigned __int64)(2863311531LL * v20) >> 32) >> 3) - (v20 >> 31)) )
            {
              HIDWORD(v14) = 12;
            }

            *(_DWORD *)layouta = v14;
            *(_QWORD *)&layouta[4] = __PAIR64__(oldCap, v15);
            *(_slice_uint8 *)&layouta[20] = time_appendInt(*(_slice_uint8 *)layouta, SHIDWORD(v14), 0);
            LODWORD(v14) = *(_DWORD *)&layouta[20];
            oldCap = *(_DWORD *)&layouta[28];
            v8 = month;
            v9 = day;
            v10 = yday;
            v22 = *(_DWORD *)&layouta[24];
            break;

          default:
            goto LABEL_x1F64;
        }
      }
      else
      {
        if ( (unsigned __int16)v12 != 266 )
        {
          if ( (unsigned __int16)v12 == 267 )
          {
            *(_DWORD *)layouta = v14;
            *(_QWORD *)&layouta[4] = __PAIR64__(oldCap, v15);
            *(_slice_uint8 *)&layouta[20] = time_appendInt(*(_slice_uint8 *)layouta, v10, 3);
            LODWORD(v14) = *(_DWORD *)&layouta[20];
            oldCap = *(_DWORD *)&layouta[28];
            v8 = month;
            v9 = day;
            v10 = yday;
            v22 = *(_DWORD *)&layouta[24];
            goto LABEL_xBA8;
          }

          if ( (unsigned __int16)v12 == 275 )
          {
            *(_DWORD *)layouta = v14;
            *(_QWORD *)&layouta[4] = __PAIR64__(oldCap, v15);
            *(_slice_uint8 *)&layouta[20] = time_appendInt(*(_slice_uint8 *)layouta, v19, 4);
            LODWORD(v14) = *(_DWORD *)&layouta[20];
            oldCap = *(_DWORD *)&layouta[28];
            v8 = month;
            v9 = day;
            v10 = yday;
            v22 = *(_DWORD *)&layouta[24];
            goto LABEL_xBA8;
          }

          goto LABEL_x1F64;
        }

        if ( v10 >= 100 )
        {
          v67 = v15;
        }
        else
        {
          v67 = v15 + 1;
          if ( oldCap < v15 + 1 )
          {
            *(runtime_slice *)&layouta[20] = runtime_growslice(
                                               (void *)v14,
                                               v15 + 1,
                                               oldCap,
                                               1,
                                               (internal_abi_Type *)&RTYPE_uint8);
            v67 = *(_DWORD *)&layouta[24];
            LODWORD(v14) = *(_DWORD *)&layouta[20];
            oldCap = *(_DWORD *)&layouta[28];
            v10 = yday;
          }

          *(_BYTE *)(v14 + v67 - 1) = 32;
          if ( v10 < 10 )
          {
            if ( oldCap < ++v67 )
            {
              *(runtime_slice *)&layouta[20] = runtime_growslice(
                                                 (void *)v14,
                                                 v67,
                                                 oldCap,
                                                 1,
                                                 (internal_abi_Type *)&RTYPE_uint8);
              v67 = *(_DWORD *)&layouta[24];
              LODWORD(v14) = *(_DWORD *)&layouta[20];
              oldCap = *(_DWORD *)&layouta[28];
              v10 = yday;
            }

            *(_BYTE *)(v14 + v67 - 1) = 32;
          }
        }

        *(_DWORD *)layouta = v14;
        *(_QWORD *)&layouta[4] = __PAIR64__(oldCap, v67);
        *(_slice_uint8 *)&layouta[20] = time_appendInt(*(_slice_uint8 *)layouta, v10, 0);
        LODWORD(v14) = *(_DWORD *)&layouta[20];
        oldCap = *(_DWORD *)&layouta[28];
        v8 = month;
        v9 = day;
        v10 = yday;
        v22 = *(_DWORD *)&layouta[24];
      }
    }

    else if ( (unsigned __int16)v12 > 259u )
    {
      if ( (unsigned __int16)v12 > 262u )
      {
        if ( (unsigned __int16)v12 == 263 )
        {
          *(_DWORD *)layouta = v14;
          *(_QWORD *)&layouta[4] = __PAIR64__(oldCap, v15);
          *(_slice_uint8 *)&layouta[20] = time_appendInt(*(_slice_uint8 *)layouta, v9, 0);
          LODWORD(v14) = *(_DWORD *)&layouta[20];
          oldCap = *(_DWORD *)&layouta[28];
          v8 = month;
          v9 = day;
          v10 = yday;
          v22 = *(_DWORD *)&layouta[24];
        }

        else if ( (unsigned __int16)v12 == 264 )
        {
          if ( v9 >= 10 )
          {
            v66 = v15;
          }
          else
          {
            v66 = v15 + 1;
            if ( oldCap < v15 + 1 )
            {
              *(runtime_slice *)&layouta[20] = runtime_growslice(
                                                 (void *)v14,
                                                 v15 + 1,
                                                 oldCap,
                                                 1,
                                                 (internal_abi_Type *)&RTYPE_uint8);
              v66 = *(_DWORD *)&layouta[24];
              LODWORD(v14) = *(_DWORD *)&layouta[20];
              oldCap = *(_DWORD *)&layouta[28];
              v9 = day;
            }

            *(_BYTE *)(v14 + v66 - 1) = 32;
          }

          *(_DWORD *)layouta = v14;
          *(_QWORD *)&layouta[4] = __PAIR64__(oldCap, v66);
          *(_slice_uint8 *)&layouta[20] = time_appendInt(*(_slice_uint8 *)layouta, v9, 0);
          LODWORD(v14) = *(_DWORD *)&layouta[20];
          oldCap = *(_DWORD *)&layouta[28];
          v8 = month;
          v9 = day;
          v10 = yday;
          v22 = *(_DWORD *)&layouta[24];
        }
        else
        {
          *(_DWORD *)layouta = v14;
          *(_QWORD *)&layouta[4] = __PAIR64__(oldCap, v15);
          *(_slice_uint8 *)&layouta[20] = time_appendInt(*(_slice_uint8 *)layouta, v9, 2);
          LODWORD(v14) = *(_DWORD *)&layouta[20];
          oldCap = *(_DWORD *)&layouta[28];
          v8 = month;
          v9 = day;
          v10 = yday;
          v22 = *(_DWORD *)&layouta[24];
        }
      }

      else if ( (unsigned __int16)v12 == 260 )
      {
        *(_DWORD *)layouta = v14;
        *(_QWORD *)&layouta[4] = __PAIR64__(oldCap, v15);
        *(_slice_uint8 *)&layouta[20] = time_appendInt(*(_slice_uint8 *)layouta, v8, 2);
        LODWORD(v14) = *(_DWORD *)&layouta[20];
        oldCap = *(_DWORD *)&layouta[28];
        v8 = month;
        v9 = day;
        v10 = yday;
        v22 = *(_DWORD *)&layouta[24];
      }

      else if ( (unsigned __int16)v12 == 261 )
      {
        v51 = (int)runtime_uint64mod(abs_low4 + 86400, 604800u) / 86400;
        if ( v51 <= 6 )
        {
          if ( time_longDayNames.len <= v51 )
          {
            runtime_panicIndex();
          }

          v56 = &time_longDayNames.array[v51];
          v57 = *v56;
        }
        else
        {
          v52 = v103;
          do
          {
            *v52++ = 0;
          }
          while ( (int)v52 <= (int)v104 );

          v53 = (int)v51 >> 31;
          if ( v51 == 0 && (v51 & 2147483648) == 0 )
          {
            v104[0] = 48;
            v55 = 19;
          }
          else
          {
            v54 = 20;
            while ( v53 == 0 && v51 != 0 || v53 != 0 )
            {
              HIDWORD(v83) = v53 / 10;
              v84 = v53 % 10;
              LODWORD(v83) = v51 / 10;
              v85 = v51 % 10 + 6 * v84;
              ++HIDWORD(v83);
              v86 = v83 + 429496729LL * v84;
              if ( (unsigned int)(v54 - 1) >= 20 )
              {
                runtime_panicIndex();
              }

              v53 = (v86 + (unsigned __int64)(v85 / 10)) >> 32;
              v103[v54 - 1] = v51 - 10 * (v86 + v85 / 10) + 48;
              v51 = v86 + v85 / 10;
              --v54;
            }

            v55 = v54;
          }

          if ( v55 > 20 )
          {
            runtime_panicSliceB();
          }

          *(_DWORD *)&layouta[4] = "%!Weekday(";
          *(_DWORD *)&layouta[8] = 10;
          *(_DWORD *)&layouta[12] = &v103[v55 & ((int)(v55 - 20) >> 31)];
          *(_DWORD *)&layouta[16] = 20 - v55;
          v57 = runtime_concatstring3(
                  (runtime_tmpBuf *)&layouta[40],
                  *(string *)&layouta[4],
                  *(string *)&layouta[12],
                  (string)(*(unsigned int *)asc_D267C | 0x100000000LL));
        }

        v80 = v57.len + b_len_1;
        v81 = b_cap_1;
        if ( b_cap_1 < (unsigned int)(v57.len + b_len_1) )
        {
          v111 = v57.len;
          v133 = v57.str;
          *(runtime_slice *)&layouta[20] = runtime_growslice(
                                             b_array_1,
                                             v57.len + b_len_1,
                                             b_cap_1,
                                             v57.len,
                                             (internal_abi_Type *)&RTYPE_uint8);
          v80 = *(_DWORD *)&layouta[24];
          v82 = *(uint8 **)&layouta[20];
          v81 = *(_DWORD *)&layouta[28];
        }
        else
        {
          v82 = b_array_1;
        }

        b_cap_0 = v81;
        b_len_0 = v80;
        b_array_0 = v82;
        runtime_memmove();
        v8 = month;
        v9 = day;
        v10 = yday;
        oldCap = b_cap_0;
        v22 = b_len_0;
        LODWORD(v14) = b_array_0;
      }
      else
      {
        v58 = (int)runtime_uint64mod(abs_low4 + 86400, 604800u) / 86400;
        if ( v58 > 6 )
        {
          v62 = v105;
          do
          {
            *v62++ = 0;
          }
          while ( (int)v62 <= (int)v106 );

          v63 = (int)v58 >> 31;
          if ( v58 == 0 && (v58 & 2147483648) == 0 )
          {
            v106[0] = 48;
            v65 = 19;
          }
          else
          {
            v64 = 20;
            while ( v63 == 0 && v58 != 0 || v63 != 0 )
            {
              HIDWORD(v76) = v63 / 10;
              v77 = v63 % 10;
              LODWORD(v76) = v58 / 10;
              v78 = v58 % 10 + 6 * v77;
              ++HIDWORD(v76);
              v79 = 429496729LL * v77 + v76;
              if ( (unsigned int)(v64 - 1) >= 20 )
              {
                runtime_panicIndex();
              }

              v63 = (v79 + (unsigned __int64)(v78 / 10)) >> 32;
              v105[v64 - 1] = v58 - 10 * (v79 + v78 / 10) + 48;
              v58 = v79 + v78 / 10;
              --v64;
            }

            v65 = v64;
          }

          if ( v65 > 20 )
          {
            runtime_panicSliceB();
          }

          *(_DWORD *)&layouta[4] = "%!Weekday(";
          *(_DWORD *)&layouta[8] = 10;
          *(_DWORD *)&layouta[12] = &v105[v65 & ((int)(v65 - 20) >> 31)];
          *(_DWORD *)&layouta[16] = 20 - v65;
          v69 = runtime_concatstring3(
                  (runtime_tmpBuf *)&v104[1],
                  *(string *)&layouta[4],
                  *(string *)&layouta[12],
                  (string)(*(unsigned int *)asc_D267C | 0x100000000LL));
          v61 = v69.len;
          v60 = v69.str;
        }
        else
        {
          if ( time_longDayNames.len <= v58 )
          {
            runtime_panicIndex();
          }

          v59 = &time_longDayNames.array[v58];
          v60 = v59->str;
          v61 = v59->len;
        }

        if ( v61 < 3 )
        {
          runtime_panicSliceAlen();
        }

        LODWORD(v14) = b_len_1;
        HIDWORD(v14) = b_len_1 + 3;
        v70 = b_cap_1;
        if ( b_cap_1 < (unsigned int)(b_len_1 + 3) )
        {
          v134 = v60;
          *(runtime_slice *)&layouta[20] = runtime_growslice(
                                             b_array_1,
                                             b_len_1 + 3,
                                             b_cap_1,
                                             3,
                                             (internal_abi_Type *)&RTYPE_uint8);
          v71 = *(uint8 **)&layouta[20];
          v70 = *(_DWORD *)&layouta[28];
          v60 = v134;
          v14 = __PAIR64__(*(unsigned int *)&layouta[24], b_len_1);
        }
        else
        {
          v71 = b_array_1;
        }

        v72 = &v71[v14];
        v73 = *v60;
        v74 = v60[1];
        v75 = v60[2];
        v71[v14] = v73;
        v72[1] = v74;
        v72[2] = v75;
        v8 = month;
        v9 = day;
        v10 = yday;
        oldCap = v70;
        v22 = HIDWORD(v14);
        LODWORD(v14) = v71;
      }
    }

    else if ( (unsigned __int16)v12 > 35u )
    {
      switch ( (unsigned __int16)v12 )
      {
        case 257u:
          v38 = v8 - 1;
          if ( (unsigned int)(v8 - 1) <= 11 )
          {
            if ( time_longMonthNames.len <= v38 )
            {
              runtime_panicIndex();
            }

            v43 = time_longMonthNames.array[v38];
          }
          else
          {
            v39 = v107;
            do
            {
              *v39++ = 0;
            }
            while ( (int)v39 <= (int)v108 );

            v40 = v8 >> 31;
            if ( v8 == 0 && v8 >= 0 )
            {
              v108[0] = 48;
              v42 = 19;
            }
            else
            {
              v41 = 20;
              while ( v40 == 0 && v8 != 0 || v40 != 0 )
              {
                --v41;
                v97 = v40 / 10;
                v98 = v40 % 10;
                v99 = v8 % 10u + 6 * v98;
                v100 = __PAIR64__(v97 + 1, v8 / 10u) + 429496729LL * v98;
                v101 = v8 - 10 * (v8 / 10u - 103 * v98 + v99 / 10);
                if ( v41 >= 20 )
                {
                  runtime_panicIndex();
                }

                v40 = (v100 + v99 / 10) >> 32;
                v107[v41] = v101 + 48;
                v8 = v100 + v99 / 10;
              }

              v42 = v41;
            }

            *(_DWORD *)&layouta[12] = &v107[v42 & ((v42 - 20) >> 31)];
            *(_DWORD *)&layouta[16] = 20 - v42;
            v43 = runtime_concatstring3(
                    (runtime_tmpBuf *)&v106[1],
                    (string)(*(unsigned int *)"Y\x960\x00Έ0" | 0x800000000LL),
                    *(string *)&layouta[12],
                    (string)(*(unsigned int *)"Έ0" | 0x100000000LL));
            oldCap = b_cap_1;
            LODWORD(v14) = b_array_1;
            v15 = b_len_1;
          }

          v96 = v43.len + v15;
          if ( oldCap < v43.len + v15 )
          {
            v112 = v43.len;
            v135 = v43.str;
            *(runtime_slice *)&layouta[20] = runtime_growslice(
                                               (void *)v14,
                                               v43.len + v15,
                                               oldCap,
                                               v43.len,
                                               (internal_abi_Type *)&RTYPE_uint8);
            v96 = *(_DWORD *)&layouta[24];
            LODWORD(v14) = *(_DWORD *)&layouta[20];
            oldCap = *(_DWORD *)&layouta[28];
          }

          b_cap_0 = oldCap;
          b_len_0 = v96;
          b_array_0 = (uint8 *)v14;
          runtime_memmove();
          v8 = month;
          v9 = day;
          v10 = yday;
          oldCap = b_cap_0;
          v22 = b_len_0;
          LODWORD(v14) = b_array_0;
          break;

        case 258u:
          v44 = v8 - 1;
          if ( (unsigned int)(v8 - 1) > 11 )
          {
            v47 = v109;
            do
            {
              *v47++ = 0;
            }
            while ( (int)v47 <= (int)&v110 );

            v48 = v8 >> 31;
            if ( v8 == 0 && v8 >= 0 )
            {
              v110 = 48;
              v50 = 19;
            }
            else
            {
              v49 = 20;
              while ( v48 == 0 && v8 != 0 || v48 != 0 )
              {
                --v49;
                v91 = v48 / 10;
                v92 = v48 % 10;
                v93 = v8 % 10u + 6 * v92;
                v94 = 429496729LL * v92 + __PAIR64__(v91 + 1, v8 / 10u);
                v95 = v8 - 10 * (-103 * v92 + v8 / 10u + v93 / 10);
                if ( v49 >= 20 )
                {
                  runtime_panicIndex();
                }

                v48 = (v94 + v93 / 10) >> 32;
                v109[v49] = v95 + 48;
                v8 = v94 + v93 / 10;
              }

              v50 = v49;
            }

            *(_DWORD *)&layouta[4] = "%!Month(";
            *(_DWORD *)&layouta[8] = 8;
            *(_DWORD *)&layouta[12] = &v109[v50 & ((v50 - 20) >> 31)];
            *(_DWORD *)&layouta[16] = 20 - v50;
            v87 = runtime_concatstring3(
                    (runtime_tmpBuf *)&v108[1],
                    *(string *)&layouta[4],
                    *(string *)&layouta[12],
                    (string)(*(unsigned int *)asc_D267C | 0x100000000LL));
            v46 = v87.len;
            oldCap = b_cap_1;
            v14 = __PAIR64__((unsigned int)v87.str, (unsigned int)b_array_1);
            v15 = b_len_1;
            v8 = month;
            v9 = day;
            v10 = yday;
          }
          else
          {
            if ( time_longMonthNames.len <= v44 )
            {
              runtime_panicIndex();
            }

            v45 = &time_longMonthNames.array[v44];
            HIDWORD(v14) = v45->str;
            v46 = v45->len;
          }

          if ( v46 < 3 )
          {
            runtime_panicSliceAlen();
          }

          v22 = v15 + 3;
          if ( oldCap < v15 + 3 )
          {
            v136 = HIDWORD(v14);
            *(runtime_slice *)&layouta[20] = runtime_growslice(
                                               (void *)v14,
                                               v15 + 3,
                                               oldCap,
                                               3,
                                               (internal_abi_Type *)&RTYPE_uint8);
            v22 = *(_DWORD *)&layouta[24];
            v14 = __PAIR64__(v136, *(unsigned int *)&layouta[20]);
            oldCap = *(_DWORD *)&layouta[28];
            v15 = b_len_1;
            v8 = month;
            v9 = day;
            v10 = yday;
          }

          v88 = v14 + v15;
          v89 = *(_BYTE *)HIDWORD(v14);
          v90 = *(_BYTE *)(HIDWORD(v14) + 1);
          BYTE4(v14) = *(_BYTE *)(HIDWORD(v14) + 2);
          *(_BYTE *)(v14 + v15) = v89;
          *(_BYTE *)(v88 + 1) = v90;
          *(_BYTE *)(v88 + 2) = BYTE4(v14);
          break;

        case 259u:
          *(_DWORD *)layouta = v14;
          *(_QWORD *)&layouta[4] = __PAIR64__(oldCap, v15);
          *(_slice_uint8 *)&layouta[20] = time_appendInt(*(_slice_uint8 *)layouta, v8, 0);
          LODWORD(v14) = *(_DWORD *)&layouta[20];
          oldCap = *(_DWORD *)&layouta[28];
          v8 = month;
          v9 = day;
          v10 = yday;
          v22 = *(_DWORD *)&layouta[24];
          break;

        default:
          goto LABEL_x1F64;
      }
    }

    else if ( (unsigned __int16)v12 == 23 )
    {
      if ( v122 )
      {
        HIDWORD(v14) = v122 + v15;
        if ( oldCap < v122 + v15 )
        {
          *(runtime_slice *)&layouta[20] = runtime_growslice(
                                             (void *)v14,
                                             v122 + v15,
                                             oldCap,
                                             v122,
                                             (internal_abi_Type *)&RTYPE_uint8);
          v14 = *(_QWORD *)&layouta[20];
          oldCap = *(_DWORD *)&layouta[28];
        }

        b_cap_0 = oldCap;
        b_len_0 = HIDWORD(v14);
        b_array_0 = (uint8 *)v14;
        runtime_memmove();
        v8 = month;
        v9 = day;
        v10 = yday;
        oldCap = b_cap_0;
        v22 = b_len_0;
        LODWORD(v14) = b_array_0;
      }
      else
      {
        v33 = offset;
        v34 = (unsigned __int64)(2290649225LL * offset) >> 32;
        v35 = offset / 60;
        if ( offset / 60 >= 0 )
        {
          v37 = v15 + 1;
          if ( oldCap < v15 + 1 )
          {
            v113 = offset / 60;
            *(runtime_slice *)&layouta[20] = runtime_growslice(
                                               (void *)v14,
                                               v15 + 1,
                                               oldCap,
                                               1,
                                               (internal_abi_Type *)&RTYPE_uint8);
            v37 = *(_DWORD *)&layouta[24];
            LODWORD(v14) = *(_DWORD *)&layouta[20];
            oldCap = *(_DWORD *)&layouta[28];
            v35 = v113;
          }

          *(_BYTE *)(v14 + v37 - 1) = 43;
        }
        else
        {
          v36 = v15 + 1;
          if ( oldCap < v36 )
          {
            b_cap_0 = (unsigned __int64)(2290649225LL * offset) >> 32;
            *(runtime_slice *)&layouta[20] = runtime_growslice(
                                               (void *)v14,
                                               v36,
                                               oldCap,
                                               1,
                                               (internal_abi_Type *)&RTYPE_uint8);
            v36 = *(_DWORD *)&layouta[24];
            LODWORD(v14) = *(_DWORD *)&layouta[20];
            oldCap = *(_DWORD *)&layouta[28];
            v33 = offset;
            v34 = b_cap_0;
          }

          *(_BYTE *)(v14 + v36 - 1) = 45;
          v35 = (v33 >> 31) - (v34 >> 5);
          v37 = v36;
        }

        b_cap_0 = v35;
        *(_DWORD *)layouta = v14;
        *(_QWORD *)&layouta[4] = __PAIR64__(oldCap, v37);
        b_len_0 = v35 / 60;
        *(_slice_uint8 *)&layouta[20] = time_appendInt(*(_slice_uint8 *)layouta, v35 / 60, 2);
        *(_QWORD *)layouta = *(_QWORD *)&layouta[20];
        *(_DWORD *)&layouta[8] = *(_DWORD *)&layouta[28];
        *(_slice_uint8 *)&layouta[20] = time_appendInt(*(_slice_uint8 *)layouta, b_cap_0 - 60 * b_len_0, 2);
        LODWORD(v14) = *(_DWORD *)&layouta[20];
        oldCap = *(_DWORD *)&layouta[28];
        v8 = month;
        v9 = day;
        v10 = yday;
        v22 = *(_DWORD *)&layouta[24];
      }
    }
    else
    {
      if ( (unsigned int)(unsigned __int16)v12 - 24 > 9 )
      {
        if ( (unsigned __int16)v12 >= 34u )
        {
          v31 = v12;
          ((void (*)(void))loc_8F0AC)();
          *(_DWORD *)layouta = v32;
          *(_QWORD *)&layouta[4] = __PAIR64__(b_cap_1, v15);
          *(_slice_uint8 *)&layouta[20] = time_appendNano(*(_slice_uint8 *)layouta, v137 & 0x3FFFFFFF, v31);
          LODWORD(v14) = *(_DWORD *)&layouta[20];
          oldCap = *(_DWORD *)&layouta[28];
          v8 = month;
          v9 = day;
          v10 = yday;
          v22 = *(_DWORD *)&layouta[24];
          goto LABEL_xBA8;
        }

LABEL_x1F64:
        v22 = b_len_1;
        goto LABEL_xBA8;
      }

      HIDWORD(v14) = offset;
      if ( offset || v12 != 24 && v12 != 27 && v12 != 25 && v12 != 26 && v12 != 28 )
      {
        v23 = (unsigned __int64)(2290649225LL * offset) >> 32;
        v24 = offset / 60;
        if ( offset / 60 >= 0 )
        {
          v25 = v15 + 1;
          if ( oldCap < v25 )
          {
            zone = offset / 60;
            *(runtime_slice *)&layouta[20] = runtime_growslice(
                                               (void *)v14,
                                               v25,
                                               oldCap,
                                               1,
                                               (internal_abi_Type *)&RTYPE_uint8);
            v25 = *(_DWORD *)&layouta[24];
            v14 = __PAIR64__(offset, *(unsigned int *)&layouta[20]);
            oldCap = *(_DWORD *)&layouta[28];
            v24 = zone;
          }

          *(_BYTE *)(v14 + v25 - 1) = 43;
        }
        else
        {
          v25 = v15 + 1;
          if ( oldCap < v25 )
          {
            b_cap_0 = (unsigned __int64)(2290649225LL * offset) >> 32;
            *(runtime_slice *)&layouta[20] = runtime_growslice(
                                               (void *)v14,
                                               v25,
                                               oldCap,
                                               1,
                                               (internal_abi_Type *)&RTYPE_uint8);
            v25 = *(_DWORD *)&layouta[24];
            v14 = __PAIR64__(offset, *(unsigned int *)&layouta[20]);
            oldCap = *(_DWORD *)&layouta[28];
            v23 = b_cap_0;
          }

          *(_BYTE *)(v14 + v25 - 1) = 45;
          v24 = (SHIDWORD(v14) >> 31) - (v23 >> 5);
          HIDWORD(v14) = -HIDWORD(v14);
        }

        b_cap_0 = v24;
        absoffset = HIDWORD(v14);
        *(_DWORD *)layouta = v14;
        *(_QWORD *)&layouta[4] = __PAIR64__(oldCap, v25);
        b_len_0 = v24 / 60;
        *(_slice_uint8 *)&layouta[20] = time_appendInt(*(_slice_uint8 *)layouta, v24 / 60, 2);
        v26 = *(_BYTE **)&layouta[20];
        v27 = *(_DWORD *)&layouta[28];
        v28 = *(_DWORD *)&layouta[24];
        v29 = std;
        if ( std == 27 || std == 32 || std == 28 || std == 33 )
        {
          v28 = *(_DWORD *)&layouta[24] + 1;
          if ( *(_DWORD *)&layouta[28] < (unsigned int)(*(_DWORD *)&layouta[24] + 1) )
          {
            *(runtime_slice *)&layouta[20] = runtime_growslice(
                                               *(void **)&layouta[20],
                                               *(_DWORD *)&layouta[24] + 1,
                                               *(int *)&layouta[28],
                                               1,
                                               (internal_abi_Type *)&RTYPE_uint8);
            v28 = *(_DWORD *)&layouta[24];
            v26 = *(_BYTE **)&layouta[20];
            v27 = *(_DWORD *)&layouta[28];
            v29 = std;
          }

          v26[v28 - 1] = 58;
        }

        if ( v29 != 31 && v29 != 26 )
        {
          *(_DWORD *)layouta = v26;
          *(_QWORD *)&layouta[4] = __PAIR64__(v27, v28);
          *(_slice_uint8 *)&layouta[20] = time_appendInt(*(_slice_uint8 *)layouta, b_cap_0 - 60 * b_len_0, 2);
          v28 = *(_DWORD *)&layouta[24];
          v26 = *(_BYTE **)&layouta[20];
          v27 = *(_DWORD *)&layouta[28];
          v29 = std;
        }

        if ( v29 == 25 || v29 == 30 )
        {
LABEL_x1178:
          *(_DWORD *)layouta = v26;
          *(_QWORD *)&layouta[4] = __PAIR64__(v27, v28);
          *(_slice_uint8 *)&layouta[20] = time_appendInt(*(_slice_uint8 *)layouta, absoffset % 60, 2);
          v28 = *(_DWORD *)&layouta[24];
          v26 = *(_BYTE **)&layouta[20];
          v27 = *(_DWORD *)&layouta[28];
        }

        else if ( v29 == 33 || v29 == 28 )
        {
          if ( v27 < ++v28 )
          {
            *(runtime_slice *)&layouta[20] = runtime_growslice(v26, v28, v27, 1, (internal_abi_Type *)&RTYPE_uint8);
            v28 = *(_DWORD *)&layouta[24];
            v26 = *(_BYTE **)&layouta[20];
            v27 = *(_DWORD *)&layouta[28];
          }

          v26[v28 - 1] = 58;
          goto LABEL_x1178;
        }

        v8 = month;
        v9 = day;
        v10 = yday;
        v30 = v26;
        oldCap = v27;
        v22 = v28;
        LODWORD(v14) = v30;
        goto LABEL_xBA8;
      }

      v22 = v15 + 1;
      if ( oldCap < v15 + 1 )
      {
        *(runtime_slice *)&layouta[20] = runtime_growslice(
                                           (void *)v14,
                                           v15 + 1,
                                           oldCap,
                                           1,
                                           (internal_abi_Type *)&RTYPE_uint8);
        v22 = *(_DWORD *)&layouta[24];
        LODWORD(v14) = *(_DWORD *)&layouta[20];
        oldCap = *(_DWORD *)&layouta[28];
        v8 = month;
        v9 = day;
        v10 = yday;
      }

      *(_BYTE *)(v14 + v22 - 1) = 90;
    }

LABEL_xBA8:
    v6 = y;
    v7 = hour;
    b_cap_0 = oldCap;
    b_len_0 = v22;
    b_array_0 = (uint8 *)v14;
    len = suffix_len;
    str = suffix_str;
  }

  v15 = b_len_0;
  oldCap = b_cap_0;
  LODWORD(v14) = b_array_0;

LABEL_x2164:
  result.array = (uint8 *)v14;
  result.len = v15;
  result.cap = oldCap;
  return result;
}
