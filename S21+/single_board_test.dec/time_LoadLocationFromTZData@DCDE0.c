// time.LoadLocationFromTZData
retval_DCDE0 __gostk time_LoadLocationFromTZData(string name, _slice_uint8 data)
{
  int v2; // r10
  int v3; // r1
  int v4; // r0
  uint8 *v5; // r1
  uint8 *array; // r5
  uint8 *v7; // r6
  int v8; // r0
  uint8 *v9; // r8
  uint8 *v10; // r9
  int v11; // r7
  int v12; // r0
  int v13; // r2
  bool v14; // r3
  int i; // r1
  int v16; // r9
  int v17; // r7
  uint8 *v18; // r8
  uint8 *v19; // r9
  bool v20; // cc
  int v21; // r7
  unsigned __int32 v22; // r1
  uint8 *v23; // r9
  int j; // r1
  int v25; // r1
  unsigned __int32 v26; // r8
  signed __int32 v27; // r12
  uint8 *v28; // lr
  uint8 *v29; // r2
  int v30; // r7
  uint8 *v31; // r12
  signed __int32 v32; // lr
  signed __int32 v33; // r8
  uint8 *v34; // r9
  uint8 *v35; // r12
  int v36; // r8
  signed __int32 v37; // lr
  signed __int32 v38; // r9
  uint8 *v39; // r3
  int v40; // r1
  unsigned __int32 v41; // r0
  uint8 *v42; // r0
  int v43; // r1
  uint8 *v44; // r12
  int v45; // r0
  uint8 *v46; // r3
  signed __int32 v47; // r12
  uint8 *v48; // r1
  signed __int32 len; // r3
  uint8 *v50; // r0
  string v51; // kr00_8
  time_zone *v52; // r0
  int v53; // r1
  int k; // r2
  int v55; // r3
  int v56; // r6
  uint8 *v57; // r7
  uint8 *v58; // r4
  uint8 *v59; // r6
  char *v60; // r6
  int v61; // r9
  int v62; // r7
  uint8 *v63; // r8
  uint8 *v64; // r12
  int v65; // r7
  uint8 *v66; // r8
  uint8 *v67; // r12
  bool v68; // zf
  uint8 v69; // r7
  int v70; // r1
  uint8 *v71; // r1
  int v72; // r0
  time_zone *v73; // r2
  time_zoneTrans *v74; // r0
  int v75; // r1
  signed __int32 v76; // r2
  int v77; // r3
  int v78; // r4
  uint8 *v79; // r5
  unsigned int v80; // r6
  int v81; // r7
  int m; // r8
  uint8 *v83; // r12
  uint8 *v84; // r7
  int v85; // lr
  uint64 v86; // kr08_8
  time_zoneTrans *v87; // r9
  uint8 v88; // r12
  int v89; // r2
  int v90; // r3
  char *v91; // r3
  time_Location *p_time_Location; // r0
  time_zone *v93; // r1
  time_zoneTrans *v94; // r2
  uint8 *v95; // r3
  uint8 *v96; // r4
  int64 v97; // r0
  time_zoneTrans *v98; // r2
  unsigned int v99; // r3
  signed int ii; // r4
  time_zoneTrans *v101; // r6
  int when; // r7
  int *when_high; // r8
  unsigned int v104; // r9
  int v105; // r5
  time_Location *v106; // r4
  unsigned __int32 index; // r6
  int v108; // r6
  int offset; // r7
  unsigned int v110; // r8
  __int32 v111; // r9
  time_Location *v112; // r12
  time_zone *v113; // r2
  signed __int32 v114; // r3
  int jj; // r0
  time_zoneTrans *v116; // r1
  int v117; // r0
  int v118; // r1
  int v119; // r5
  int isDST; // lr
  int v121; // r1
  int v122; // r0
  time_Location *v123; // r1
  time_zone *p_time_zone; // r0
  uint8 *v125; // r1
  time_Location *v126; // r2
  signed __int32 v127; // r1
  int v128; // r9
  int v129; // r7
  uint8 *v130; // r8
  uint8 *v131; // r9
  int64 buf; // [sp+4h] [bp-104h]
  uint8 *bufa; // [sp+4h] [bp-104h]
  retval_DCBD0 ptr; // [sp+8h] [bp-100h]
  int64 cap; // [sp+Ch] [bp-FCh]
  string num; // [sp+10h] [bp-F8h]
  unsigned __int8 numa; // [sp+10h] [bp-F8h]
  runtime_slice v138; // [sp+18h] [bp-F0h]
  retval_DAC30 v139; // [sp+1Ch] [bp-ECh]
  int v140; // [sp+40h] [bp-C8h]
  int v141; // [sp+44h] [bp-C4h]
  int v142; // [sp+48h] [bp-C0h]
  uint8 **v143; // [sp+4Ch] [bp-BCh]
  int v144; // [sp+50h] [bp-B8h]
  signed __int32 v145; // [sp+54h] [bp-B4h]
  int v146; // [sp+58h] [bp-B0h]
  signed __int32 v147; // [sp+5Ch] [bp-ACh]
  signed __int32 tx_len; // [sp+60h] [bp-A8h]
  unsigned int tx_lena; // [sp+60h] [bp-A8h]
  signed __int32 v150; // [sp+64h] [bp-A4h]
  int zones_len; // [sp+74h] [bp-94h]
  int n[6]; // [sp+7Ch] [bp-8Ch] BYREF
  _DWORD *v153; // [sp+94h] [bp-74h]
  int v154; // [sp+98h] [bp-70h]
  __int32 v155; // [sp+9Ch] [bp-6Ch]
  int v156; // [sp+A0h] [bp-68h]
  uint8 *v157; // [sp+A4h] [bp-64h]
  _slice_uint8 isutc; // [sp+A8h] [bp-60h]
  uint8 *v159; // [sp+B4h] [bp-54h]
  time_dataIO zonedata; // [sp+B8h] [bp-50h] BYREF
  time_dataIO txtimes; // [sp+C8h] [bp-40h] BYREF
  time_zoneTrans *tx_array_0; // [sp+D8h] [bp-30h]
  uint8 *v163; // [sp+DCh] [bp-2Ch]
  uint8 *name_str_0; // [sp+E0h] [bp-28h]
  time_Location *l; // [sp+E4h] [bp-24h]
  uint8 *str; // [sp+E8h] [bp-20h]
  time_dataIO d; // [sp+ECh] [bp-1Ch] BYREF
  time_zoneTrans *tx_array; // [sp+FCh] [bp-Ch]
  char *v169; // [sp+100h] [bp-8h]
  time_zone *v170; // [sp+104h] [bp-4h]
  retval_DCDE0 result; // [sp+120h] [bp+18h]

  v3 = *(_DWORD *)(v2 + 8);
  d.p = data;
  d.error = 0;
  if ( data.len >= 4 )
  {
    array = d.p.array;
    v7 = &d.p.array[((4 - d.p.cap) >> 31) & 4];
    d.p.len = data.len - 4;
    d.p.cap -= 4;
    d.p.array = v7;
    v4 = 4;
    v5 = array;
  }
  else
  {
    memset(&d, 0, 12);
    d.error = 1;
    v4 = 0;
    v5 = nullptr;
  }

  if ( v4 == 4 && *v5 == 84 && v5[1] == 90 && v5[2] == 105 && v5[3] == 102 )
  {
    if ( d.p.len >= 16 )
    {
      v9 = d.p.array;
      v10 = &d.p.array[((16 - d.p.cap) >> 31) & 0x10];
      d.p.len -= 16;
      d.p.cap -= 16;
      d.p.array = v10;
      v8 = 16;
    }
    else
    {
      memset(&d, 0, 12);
      d.error = 1;
      v8 = 0;
      v9 = nullptr;
    }

    if ( v8 == 16 )
    {
      v11 = *v9;
      if ( *v9 )
      {
        if ( v11 == 50 )
        {
          v12 = 2;
        }
        else
        {
          if ( v11 != 51 )
          {
            result._r0 = nullptr;
            result._r1 = time_errBadData;
            return result;
          }

          v12 = 3;
        }
      }
      else
      {
        v12 = 1;
      }

      ((void (__fastcall *)(_DWORD, int *, int))loc_8ECB8)(0, n, v12);
      for ( i = 0; i < 6; ++i )
      {
        if ( d.p.len >= 4 )
        {
          v18 = d.p.array;
          v19 = &d.p.array[((4 - d.p.cap) >> 31) & 4];
          d.p.len -= 4;
          d.p.cap -= 4;
          d.p.array = v19;
          v17 = 4;
        }
        else
        {
          memset(&d, 0, 12);
          d.error = 1;
          v17 = 0;
          v18 = nullptr;
        }

        if ( v17 < 4 )
        {
LABEL_xD068:
          d.error = 1;
          result._r0 = nullptr;
          result._r1 = time_errBadData;
          return result;
        }

        v16 = v18[1];
        n[i] = _byteswap_ulong(*(_DWORD *)v18);
      }

      v20 = v13 <= 1;
      if ( v13 > 1 )
      {
        v21 = 5 * n[3] + 6 * n[4] + n[5] + 8 * n[2] + n[1] + n[0];
        v22 = v21 + 20;
        if ( d.p.len >= v21 + 20 )
        {
          if ( d.p.cap < v22 )
          {
            runtime_panicSliceAcap();
          }

          v23 = &d.p.array[v22 & ((20 - (d.p.cap - v21)) >> 31)];
          d.p.len = d.p.len - v21 - 20;
          d.p.cap = d.p.cap - v21 - 20;
          d.p.array = v23;
        }
        else
        {
          memset(&d, 0, 12);
          d.error = 1;
        }

        for ( j = 0; j < 6; ++j )
        {
          if ( d.p.len >= 4 )
          {
            v130 = d.p.array;
            v131 = &d.p.array[((4 - d.p.cap) >> 31) & 4];
            d.p.len -= 4;
            d.p.cap -= 4;
            d.p.array = v131;
            v129 = 4;
          }
          else
          {
            memset(&d, 0, 12);
            d.error = 1;
            v129 = 0;
            v130 = nullptr;
          }

          if ( v129 < 4 )
          {
            goto LABEL_xD068;
          }

          v128 = v130[1];
          n[j] = _byteswap_ulong(*(_DWORD *)v130);
        }

        v20 = v13 <= 1;
      }

      if ( v20 )
      {
        v25 = 4;
      }
      else
      {
        v25 = 8;
      }

      v156 = v13;
      v26 = v25 * n[3];
      if ( d.p.len >= v25 * n[3] )
      {
        v27 = d.p.cap;
        if ( d.p.cap < v26 )
        {
          runtime_panicSliceAcap();
        }

        v28 = d.p.array;
        v29 = &d.p.array[v26 & ((n[3] * v25 - d.p.cap) >> 31)];
        d.p.len -= n[3] * v25;
        d.p.cap -= n[3] * v25;
        d.p.array = v29;
      }
      else
      {
        memset(&d, 0, 12);
        d.error = 1;
        v27 = 0;
        v26 = 0;
        v28 = nullptr;
      }

      txtimes.p.array = v28;
      txtimes.p.len = v26;
      txtimes.p.cap = v27;
      txtimes.error = v14;
      v30 = n[3];
      if ( d.p.len >= n[3] )
      {
        if ( d.p.cap < (unsigned int)n[3] )
        {
          runtime_panicSliceAcap();
        }

        v31 = d.p.array;
        d.p.len -= n[3];
        d.p.cap -= n[3];
        d.p.array += n[3] & (-d.p.cap >> 31);
      }
      else
      {
        memset(&d, 0, 12);
        d.error = 1;
        v30 = 0;
        v31 = nullptr;
      }

      v144 = v30;
      v159 = v31;
      if ( d.p.len >= 6 * n[4] )
      {
        v32 = d.p.cap;
        if ( d.p.cap < (unsigned int)(6 * n[4]) )
        {
          runtime_panicSliceAcap();
        }

        v35 = d.p.array;
        d.p.len -= 6 * n[4];
        d.p.cap -= 6 * n[4];
        d.p.array += ((6 * n[4] - v32) >> 31) & (6 * n[4]);
        v33 = 6 * n[4];
        v34 = v35;
      }
      else
      {
        memset(&d, 0, 12);
        d.error = 1;
        v32 = 0;
        v33 = 0;
        v34 = nullptr;
      }

      zonedata.p.array = v34;
      zonedata.p.len = v33;
      zonedata.p.cap = v32;
      zonedata.error = v14;
      v36 = n[5];
      if ( d.p.len >= n[5] )
      {
        v37 = d.p.cap;
        if ( d.p.cap < (unsigned int)n[5] )
        {
          runtime_panicSliceAcap();
        }

        v39 = d.p.array;
        d.p.len -= n[5];
        d.p.cap -= n[5];
        d.p.array += n[5] & ((n[5] - v37) >> 31);
        v38 = (signed __int32)v39;
      }
      else
      {
        memset(&d, 0, 12);
        d.error = 1;
        v36 = 0;
        v37 = 0;
        v38 = 0;
      }

      isutc.cap = v38;
      v40 = v25 + 4;
      v41 = v40 * n[2];
      if ( d.p.len >= v40 * n[2] )
      {
        if ( d.p.cap < v41 )
        {
          runtime_panicSliceAcap();
        }

        v42 = &d.p.array[v41 & ((n[2] * v40 - d.p.cap) >> 31)];
        d.p.len -= n[2] * v40;
        d.p.cap -= n[2] * v40;
        d.p.array = v42;
      }
      else
      {
        memset(&d, 0, 12);
        d.error = 1;
      }

      v43 = n[1];
      if ( d.p.len >= n[1] )
      {
        if ( d.p.cap < (unsigned int)n[1] )
        {
          runtime_panicSliceAcap();
        }

        v44 = d.p.array;
        d.p.len -= n[1];
        d.p.cap -= n[1];
        d.p.array += n[1] & (-d.p.cap >> 31);
      }
      else
      {
        memset(&d, 0, 12);
        d.error = 1;
        v43 = 0;
        v44 = nullptr;
      }

      isutc.len = (signed __int32)v44;
      v142 = v43;
      v45 = n[0];
      if ( d.p.len >= n[0] )
      {
        v47 = d.p.cap;
        if ( d.p.cap < (unsigned int)n[0] )
        {
          runtime_panicSliceAcap();
        }

        v48 = d.p.array;
        d.p.len -= n[0];
        d.p.cap -= n[0];
        d.p.array += n[0] & ((n[0] - v47) >> 31);
        v46 = v48;
      }
      else
      {
        memset(&d, 0, 12);
        d.error = 1;
        v45 = 0;
        v46 = nullptr;
      }

      isutc.array = v46;
      if ( d.error )
      {
        result._r0 = nullptr;
        result._r1 = time_errBadData;
      }
      else
      {
        v145 = v37;
        v143 = (uint8 **)v36;
        v141 = v45;
        len = d.p.len;
        v50 = d.p.array;
        memset(&d, 0, 12);
        if ( len <= 2 )
        {
          v51 = 0;
        }

        else if ( *v50 == 10 )
        {
          if ( v50[len - 1] == 10 )
          {
            num = runtime_slicebytetostring(nullptr, v50 + 1, len - 2);
            v51 = num;
          }
          else
          {
            v51 = 0;
          }
        }
        else
        {
          v51 = 0;
        }

        str = v51.str;
        if ( n[4] )
        {
          zones_len = n[4];
          v155 = v51.len;
          v52 = (time_zone *)runtime_makeslice((internal_abi_Type *)&RTYPE_time_zone, n[4], n[4]);
          v170 = v52;
          v53 = zones_len;
          for ( k = 0; k < v53; k = v55 )
          {
            if ( zonedata.p.len >= 4 )
            {
              v58 = zonedata.p.array;
              v59 = &zonedata.p.array[((4 - zonedata.p.cap) >> 31) & 4];
              zonedata.p.len -= 4;
              zonedata.p.cap -= 4;
              zonedata.p.array = v59;
              v56 = 4;
              v57 = v58;
            }
            else
            {
              memset(&zonedata, 0, 12);
              zonedata.error = 1;
              v56 = 0;
              v57 = nullptr;
            }

            if ( v56 < 4 )
            {
              goto LABEL_xD87C;
            }

            v60 = (char *)&v52[k];
            v61 = v57[1];
            *((_DWORD *)v60 + 2) = _byteswap_ulong(*(_DWORD *)v57);
            if ( zonedata.p.len )
            {
              v63 = zonedata.p.array;
              v64 = &zonedata.p.array[((1 - zonedata.p.cap) >> 31) & 1];
              --zonedata.p.len;
              --zonedata.p.cap;
              zonedata.p.array = v64;
              v62 = 1;
            }
            else
            {
              memset(&zonedata, 0, 12);
              zonedata.error = 1;
              v62 = 0;
              v63 = nullptr;
            }

            if ( !v62 )
            {
LABEL_xD87C:
              zonedata.error = 1;
              result._r0 = nullptr;
              result._r1 = time_errBadData;
              return result;
            }

            v60[12] = *v63 != 0;
            if ( zonedata.p.len )
            {
              v66 = zonedata.p.array;
              v67 = &zonedata.p.array[((1 - zonedata.p.cap) >> 31) & 1];
              --zonedata.p.len;
              --zonedata.p.cap;
              zonedata.p.array = v67;
              v65 = 1;
            }
            else
            {
              memset(&zonedata, 0, 12);
              zonedata.error = 1;
              v65 = 0;
              v66 = nullptr;
            }

            v68 = v65 == 0;
            if ( v65 )
            {
              v69 = *v66;
            }
            else
            {
              zonedata.error = 1;
              v69 = 0;
            }

            if ( v68 || (int)v143 <= v69 )
            {
              result._r0 = nullptr;
              result._r1 = time_errBadData;
              return result;
            }

            v154 = k;
            v169 = (char *)&v52[k];
            v163 = (uint8 *)(isutc.cap + (v69 & ((v69 - v145) >> 31)));
            internal_bytealg_IndexByte();
            v70 = num.len;
            if ( num.len == -1 )
            {
              v70 = (int)v143 - v69;
            }

            else if ( num.len > v145 - (unsigned int)v69 )
            {
              runtime_panicSliceAcap();
            }

            num = runtime_slicebytetostring(nullptr, v163, v70);
            v71 = num.str;
            *((_DWORD *)v169 + 1) = num.len;
            if ( *(_DWORD *)&runtime_writeBarrier.enabled )
            {
              runtime_gcWriteBarrier2();
              *v143 = v71;
              v72 = v154;
              v73 = v170;
              v143[1] = v170[v154].name.str;
            }
            else
            {
              v72 = v154;
              v73 = v170;
            }

            v73[v72].name.str = v71;
            v55 = v72 + 1;
            v53 = zones_len;
            v52 = v73;
          }

          v74 = (time_zoneTrans *)runtime_makeslice((internal_abi_Type *)&RTYPE_time_zoneTrans, n[3], n[3]);
          tx_array = v74;
          v75 = n[3];
          tx_len = n[3];
          v76 = isutc.len;
          v77 = v142;
          v78 = zones_len;
          v79 = v159;
          v80 = v144;
          v81 = v156;
          for ( m = 0; m < v75; ++m )
          {
            if ( v81 > 1 )
            {
              v153 = (_DWORD *)m;
              ptr = time__ptr_dataIO_big8(&txtimes);
              if ( !ptr.ok )
              {
                result._r0 = nullptr;
                result._r1 = time_errBadData;
                return result;
              }

              v86 = ptr.n;
              v74 = tx_array;
              v75 = tx_len;
              v76 = isutc.len;
              v77 = v142;
              v78 = zones_len;
              v79 = v159;
              v80 = v144;
              v81 = v156;
              m = (int)v153;
            }
            else
            {
              if ( txtimes.p.len >= 4 )
              {
                v83 = txtimes.p.array;
                v84 = &txtimes.p.array[((4 - txtimes.p.cap) >> 31) & 4];
                txtimes.p.len -= 4;
                txtimes.p.cap -= 4;
                txtimes.p.array = v84;
                v140 = 4;
                v157 = v83;
                v81 = v156;
              }
              else
              {
                memset(&txtimes, 0, 12);
                txtimes.error = 1;
                v140 = 0;
                v157 = nullptr;
              }

              if ( v140 < 4 )
              {
                txtimes.error = 1;
                result._r0 = nullptr;
                result._r1 = time_errBadData;
                return result;
              }

              v85 = v157[1];
              v86 = (int)_byteswap_ulong(*(_DWORD *)v157);
            }

            v87 = &v74[m];
            v87->when = v86;
            if ( m >= v80 )
            {
              runtime_panicIndex();
            }

            v88 = v79[m];
            if ( v88 >= v78 )
            {
              result._r0 = nullptr;
              result._r1 = time_errBadData;
              return result;
            }

            v87->index = v88;
            if ( m < v77 )
            {
              v87->isstd = *(_BYTE *)(v76 + m) != 0;
            }

            if ( m < v141 )
            {
              v87->isutc = isutc.array[m] != 0;
            }
          }

          if ( v75 )
          {
            v89 = v75;
          }
          else
          {
            v138 = runtime_growslice(v74, 1, 0, 1, (internal_abi_Type *)&RTYPE_time_zoneTrans);
            v74 = (time_zoneTrans *)v138.array;
            v89 = v138.len;
            v75 = v138.cap;
            v90 = 12 * v138.len - 12;
            *(_DWORD *)((char *)v138.array + v90) = 0;
            v91 = (char *)v138.array + v90;
            *((_DWORD *)v91 + 1) = -2147483648;
            v91[8] = 0;
            v91[9] = 0;
            v91[10] = 0;
          }

          v150 = v75;
          tx_lena = v89;
          tx_array_0 = v74;
          p_time_Location = (time_Location *)runtime_newobject((internal_abi_Type *)&RTYPE_time_Location);
          p_time_Location->zone.len = zones_len;
          p_time_Location->zone.cap = zones_len;
          if ( *(_DWORD *)&runtime_writeBarrier.enabled )
          {
            runtime_gcWriteBarrier4();
            v93 = v170;
            *(_DWORD *)m = v170;
            v94 = tx_array_0;
            *(_DWORD *)(m + 4) = tx_array_0;
            v95 = name.str;
            *(_DWORD *)(m + 8) = name.str;
            v96 = str;
            *(_DWORD *)(m + 12) = str;
          }
          else
          {
            v93 = v170;
            v94 = tx_array_0;
            v95 = name.str;
            v96 = str;
          }

          l = p_time_Location;
          p_time_Location->zone.array = v93;
          p_time_Location->tx.len = tx_lena;
          p_time_Location->tx.cap = v150;
          p_time_Location->tx.array = v94;
          p_time_Location->name.len = name.len;
          p_time_Location->name.str = v95;
          p_time_Location->extend.len = v155;
          p_time_Location->extend.str = v96;
          buf = time_now().sec;
          v97 = buf;
          v98 = tx_array_0;
          v99 = tx_lena;
          for ( ii = 0; ii < (int)tx_lena; ++ii )
          {
            v101 = &tx_array_0[ii];
            when = v101->when;
            when_high = (int *)HIDWORD(v101->when);
            if ( (int)when_high < SHIDWORD(buf)
              || LODWORD(v101->when) <= (unsigned int)buf && when_high == (int *)HIDWORD(buf) )
            {
              v104 = ii + 1;
              v105 = 12 * ii;
              if ( tx_lena == ii + 1 )
              {
                goto LABEL_xDD10;
              }

              if ( tx_lena <= ii + 1 )
              {
                runtime_panicIndex();
              }

              v156 = 12 * ii;
              if ( *(_DWORD *)((char *)&tx_array_0[1].when + v105) > (unsigned int)buf
                && *(_DWORD *)((char *)&tx_array_0[1].when + v105 + 4) == HIDWORD(buf)
                || *(_DWORD *)((char *)&tx_array_0[1].when + v105 + 4) > SHIDWORD(buf) )
              {
                v105 = v156;

LABEL_xDD10:
                v106 = l;
                LODWORD(l->cacheStart) = when;
                HIDWORD(v106->cacheStart) = when_high;
                v106->cacheEnd = 9223372036854775807LL;
                index = v101->index;
                if ( index >= v106->zone.len )
                {
                  v127 = v106->zone.len;
                  runtime_panicIndex();
                }

                v108 = (int)&v106->zone.array[index];
                if ( *(_DWORD *)&runtime_writeBarrier.enabled )
                {
                  runtime_gcWriteBarrier2();
                  *when_high = v108;
                  when_high[1] = (int)v106->cacheZone;
                }

                v106->cacheZone = (_ptr_time_zone)v108;
                if ( (int)v99 > (int)v104 )
                {
                  if ( v99 <= v104 )
                  {
                    runtime_panicIndex();
                  }

                  v116 = (time_zoneTrans *)((char *)v98 + v105 + 12);
                  v117 = v116->when;
                  v118 = HIDWORD(v116->when);
                  LODWORD(v106->cacheEnd) = v117;
                  HIDWORD(v106->cacheEnd) = v118;
                }

                else if ( v106->extend.len )
                {
                  LODWORD(cap) = v106->cacheStart;
                  HIDWORD(cap) = when_high;
                  v139 = time_tzset(v106->extend, cap, v97);
                  if ( BYTE5(v139.end) )
                  {
                    name_str_0 = v139.name.str;
                    offset = v139.offset;
                    v110 = BYTE4(v139.end);
                    v111 = v139.name.len;
                    v112 = l;
                    LODWORD(l->cacheStart) = *(&v139.offset + 1);
                    *(int64 *)((char *)&v112->cacheStart + 4) = v139.start;
                    HIDWORD(v112->cacheEnd) = v139.end;
                    v113 = v112->zone.array;
                    v114 = v112->zone.len;
                    v147 = v114;
                    for ( jj = 0; jj < v114; ++jj )
                    {
                      v119 = v113->offset;
                      isDST = v113->isDST;
                      if ( v113->name.len == v111 )
                      {
                        v146 = jj;
                        v170 = v113;
                        *(&v139.ok + 2) = isDST;
                        v156 = v119;
                        bufa = v113->name.str;
                        runtime_memequal();
                        v113 = v170;
                        v114 = v147;
                        v119 = v156;
                        offset = v139.offset;
                        v110 = BYTE4(v139.end);
                        v111 = v139.name.len;
                        v112 = l;
                        isDST = *((unsigned __int8 *)&v139.ok + 2);
                        v121 = numa;
                        jj = v146;
                      }
                      else
                      {
                        v121 = 0;
                      }

                      if ( v121 && v119 == offset && isDST ^ v110 ^ 1 )
                      {
                        goto LABEL_xDF04;
                      }

                      ++v113;
                    }

                    jj = -1;

LABEL_xDF04:
                    if ( jj == -1 )
                    {
                      p_time_zone = (time_zone *)runtime_newobject((internal_abi_Type *)&RTYPE_time_zone);
                      p_time_zone->name.len = v139.name.len;
                      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
                      {
                        runtime_gcWriteBarrier3();
                        v125 = name_str_0;
                        *(_DWORD *)v110 = name_str_0;
                        *(_DWORD *)(v110 + 4) = p_time_zone;
                        v126 = l;
                        *(_DWORD *)(v110 + 8) = l->cacheZone;
                      }
                      else
                      {
                        v125 = name_str_0;
                        v126 = l;
                      }

                      p_time_zone->name.str = v125;
                      p_time_zone->offset = v139.offset;
                      p_time_zone->isDST = BYTE4(v139.end);
                      v126->cacheZone = p_time_zone;
                    }
                    else
                    {
                      if ( (unsigned int)jj >= v112->zone.len )
                      {
                        runtime_panicIndex();
                      }

                      v122 = (int)&v112->zone.array[jj];
                      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
                      {
                        runtime_gcWriteBarrier2();
                        *(_DWORD *)v110 = v122;
                        v123 = l;
                        *(_DWORD *)(v110 + 4) = l->cacheZone;
                        v112 = v123;
                      }

                      v112->cacheZone = (_ptr_time_zone)v122;
                    }
                  }
                }

                break;
              }
            }
          }

          result._r0 = l;
          result._r1.tab = nullptr;
          result._r1.data = nullptr;
        }
        else
        {
          result._r0 = nullptr;
          result._r1 = time_errBadData;
        }
      }
    }
    else
    {
      result._r0 = nullptr;
      result._r1 = time_errBadData;
    }
  }
  else
  {
    result._r0 = nullptr;
    result._r1 = time_errBadData;
  }

  return result;
}
