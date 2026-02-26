// strconv.ryuFtoaShortest
void __gostk strconv_ryuFtoaShortest(strconv_decimalSlice *d, uint64 mant, int exp, strconv_floatInfo *flt)
{
  int v4; // r10
  int v5; // r1
  unsigned int v6; // r4
  unsigned int v7; // r3
  unsigned int v8; // r0
  int v9; // r6
  int v10; // r2
  int v11; // r6
  uint v12; // r7
  int v13; // r8
  uint v14; // r9
  unsigned int v15; // r12
  _BOOL4 v16; // r6
  bool v17; // nf
  uint32 v18; // r4
  unsigned int v19; // r2
  int v20; // r1
  uint64 v21; // r6
  uint64 upper; // r8
  __int64 v23; // r0
  bool exact; // r2
  unsigned int v25; // r3
  unsigned int v26; // r4
  unsigned int v27; // r5
  unsigned int v28; // r6
  unsigned int resM_high; // r7
  char v30; // r8
  char v31; // r9
  int v32; // r12
  unsigned __int64 v33; // kr18_8
  unsigned int v34; // r12
  unsigned int v35; // r8
  int v36; // r2
  unsigned int v37; // r9
  unsigned int v38; // r4
  unsigned int v39; // r6
  unsigned int v40; // lr
  unsigned int v41; // r1
  int v42; // r8
  unsigned int v43; // r3
  unsigned int v44; // r12
  int v45; // r7
  int v46; // r0
  int v47; // r1
  int v48; // r0
  int v49; // r3
  int v50; // r4
  int v51; // r0
  unsigned int v52; // r5
  int v53; // r1
  int v54; // r2
  bool v55; // zf
  _BOOL4 v56; // r7
  unsigned int v57; // r6
  bool v58; // cf
  uint v59; // r2
  unsigned int v60; // r8
  unsigned __int64 v61; // kr28_8
  int v62; // r8
  unsigned int v63; // r2
  unsigned int v64; // lr
  bool v65; // r1
  _BOOL4 v66; // r2
  unsigned int v67; // r8
  bool v68; // cf
  bool v69; // r1
  unsigned int v70; // lr
  unsigned int v71; // r1
  unsigned int v72; // r0
  unsigned int v73; // r5
  unsigned int v74; // r2
  bool v75; // zf
  unsigned __int64 v76; // kr30_8
  bool v77; // r4
  bool v78; // cf
  unsigned int v79; // r0
  unsigned int v80; // r7
  unsigned int v81; // lr
  __int64 v82; // r4
  __int64 v83; // r0
  unsigned int v84; // r7
  int v85; // r2
  __int64 v86; // r4
  unsigned int v87; // r1
  unsigned int v88; // r2
  unsigned int v89; // r7
  unsigned int v90; // r4
  interface__0 m; // [sp+4h] [bp-B8h]
  uint64 lower; // [sp+8h] [bp-B4h]
  retval_B0914 centrala; // [sp+10h] [bp-ACh]
  retval_B0914 centralb; // [sp+10h] [bp-ACh]
  retval_B0914 centralc; // [sp+10h] [bp-ACh]
  uint64 central; // [sp+10h] [bp-ACh]
  retval_B0A3C central_4; // [sp+14h] [bp-A8h]
  retval_B0A3C central_4a; // [sp+14h] [bp-A8h]
  retval_B0A3C central_4b; // [sp+14h] [bp-A8h]
  bool du0; // [sp+26h] [bp-96h]
  bool du0a; // [sp+26h] [bp-96h]
  bool dl0a; // [sp+27h] [bp-95h]
  bool dl0b; // [sp+27h] [bp-95h]
  bool dl0; // [sp+27h] [bp-95h]
  bool dc0a; // [sp+28h] [bp-94h]
  bool dc0b; // [sp+28h] [bp-94h]
  bool dc0; // [sp+28h] [bp-94h]
  char v108; // [sp+29h] [bp-93h]
  char v109; // [sp+2Ah] [bp-92h]
  char v110; // [sp+2Bh] [bp-91h]
  int v111; // [sp+2Ch] [bp-90h]
  uint64 v112; // [sp+30h] [bp-8Ch]
  int q; // [sp+38h] [bp-84h]
  uint64 v114; // [sp+3Ch] [bp-80h]
  unsigned int fracu; // [sp+48h] [bp-74h]
  unsigned int fracc_low4; // [sp+4Ch] [bp-70h]
  unsigned int fracc; // [sp+50h] [bp-6Ch]
  unsigned int fracc_4; // [sp+54h] [bp-68h]
  int e2; // [sp+58h] [bp-64h]
  unsigned int v120; // [sp+5Ch] [bp-60h]
  int v121; // [sp+60h] [bp-5Ch]
  unsigned __int64 v122; // [sp+60h] [bp-5Ch]
  unsigned int v123; // [sp+64h] [bp-58h]
  uint32 dl32; // [sp+68h] [bp-54h]
  uint64 dl_low4_0a; // [sp+6Ch] [bp-50h]
  unsigned int dl_low4_0; // [sp+6Ch] [bp-50h]
  unsigned int v127; // [sp+70h] [bp-4Ch]
  uint32 dc32; // [sp+74h] [bp-48h]
  uint64 dc_low4_0b; // [sp+78h] [bp-44h]
  unsigned int dc_low4_0; // [sp+78h] [bp-44h]
  unsigned int dc_low4_0a; // [sp+78h] [bp-44h]
  unsigned int v132; // [sp+7Ch] [bp-40h]
  uint64 v133; // [sp+80h] [bp-3Ch]
  unsigned int v134; // [sp+88h] [bp-34h]
  unsigned int v135; // [sp+8Ch] [bp-30h]
  unsigned int v136; // [sp+90h] [bp-2Ch]
  unsigned int v137; // [sp+94h] [bp-28h]
  int v138; // [sp+98h] [bp-24h]
  int v139; // [sp+9Ch] [bp-20h]
  int v140; // [sp+A0h] [bp-1Ch]
  unsigned int v141; // [sp+A4h] [bp-18h]
  unsigned int v142; // [sp+A8h] [bp-14h]
  unsigned int v143; // [sp+ACh] [bp-10h]
  int v144; // [sp+B0h] [bp-Ch]
  uint extra; // [sp+B4h] [bp-8h]
  int v146; // [sp+B8h] [bp-4h]

  v5 = *(_DWORD *)(v4 + 8);
  if ( (_DWORD)mant == 0 && HIDWORD(mant) == 0 )
  {
    d->nd = 0;
    d->dp = 0;
    return;
  }

  if ( exp <= 0 )
  {
    v6 = -exp;
    if ( -exp <= (int)((__clz(__rbit32(HIDWORD(mant))) & ~((int)(((unsigned int)mant >> 1) - mant) >> 31))
                     + __clz(__rbit32(mant))) )
    {
      v7 = HIDWORD(mant) >> v6;
      v8 = (unsigned int)mant >> v6;
      v9 = HIDWORD(mant) >> (-32 - exp);
      v10 = HIDWORD(mant) << (exp + 32);
      if ( v6 >= 256 )
      {
        v7 = 0;
        v8 = 0;
      }

      if ( (unsigned int)(-32 - exp) >= 256 )
      {
        v9 = 0;
      }

      if ( (unsigned int)(exp + 32) >= 256 )
      {
        v10 = 0;
      }

      LODWORD(lower) = v8 | v10 | v9;
      HIDWORD(lower) = v7;
      strconv_ryuDigits(d, lower, __PAIR64__(v7, lower), __PAIR64__(v7, lower), 1, 0);
      return;
    }
  }

  v11 = 1 << flt->mantbits;
  v12 = flt->mantbits - 32;
  v13 = 1 << v12;
  v14 = 32 - flt->mantbits;
  v15 = 1u >> v14;
  if ( flt->mantbits >= 256 )
  {
    v11 = 0;
  }

  v16 = mant != v11;
  v17 = (signed int)(-224 - flt->mantbits) < 0;
  if ( v14 >= 256 )
  {
    v15 = 0;
  }

  v17 = (signed int)(flt->mantbits - 288) < 0;
  if ( v12 >= 256 )
  {
    v13 = 0;
  }

  if ( HIDWORD(mant) != (v13 | v15) || v16 || exp == flt->bias - flt->mantbits + 1 )
  {
    v18 = 2 * mant;
    v19 = (__int64)mant >> 31;
    v20 = exp - 1;
    v21 = 2 * mant - 1;
    upper = 2 * mant + 1;
  }
  else
  {
    v18 = 4 * mant;
    v19 = (__int64)mant >> 30;
    v20 = exp - 2;
    v21 = 4 * mant - 1;
    upper = 4 * mant + 2;
  }

  if ( !v20 )
  {
    strconv_ryuDigits(d, v21, __PAIR64__(v19, v18), upper, 1, 0);
    return;
  }

  e2 = v20;
  v133 = __PAIR64__(v19, v18);
  v114 = v21;
  v112 = upper;
  v146 = -78913 * v20;
  v111 = (-78913 * v20) >> 18;
  q = v111 + 1;
  if ( flt == &strconv_float32info )
  {
    centrala = strconv_mult64bitPow10(v21, v20, v111 + 1);
    dl32 = centrala.resM;
    dl0a = centrala.exact;
    centralb = strconv_mult64bitPow10(v18, e2, q);
    dc32 = centralb.resM;
    dc0a = centralb.exact;
    centralc = strconv_mult64bitPow10(upper, e2, q);
    v23 = *(_QWORD *)&centralc.resM;
    exact = centralc.exact;
    v25 = 0;
    v26 = dl32;
    v27 = 0;
    v28 = dc32;
    resM_high = 0;
    v30 = dc0a;
    v31 = dl0a;
  }
  else
  {
    central_4 = strconv_mult128bitPow10(v21, v20, v111 + 1);
    dl_low4_0a = central_4.resM;
    dl0b = central_4.exact;
    central_4a = strconv_mult128bitPow10(v133, e2, q);
    dc_low4_0b = central_4a.resM;
    dc0b = central_4a.exact;
    central_4b = strconv_mult128bitPow10(upper, e2, q);
    v23 = __PAIR64__(central_4b.resE, central_4b.resM);
    exact = central_4b.exact;
    v26 = dl_low4_0a;
    v27 = HIDWORD(dc_low4_0b);
    v28 = dc_low4_0b;
    resM_high = HIDWORD(central_4b.resM);
    v30 = dc0b;
    v31 = dl0b;
    v25 = HIDWORD(dl_low4_0a);
  }

  if ( v23 >= 0 )
  {
    m._type = (internal_abi_Type *)&RTYPE_string;
    m.data = &sNotEnoughSigni_0;
    runtime_gopanic(m);
  }

  if ( q > 55 )
  {
    exact = 0;
    v30 = 0;
    v31 = 0;
  }

  v120 = HIDWORD(v23);
  v123 = resM_high;
  dc_low4_0 = v28;
  v127 = v25;
  dl_low4_0 = v26;
  if ( (unsigned int)(v111 + 25) < 24 )
  {
    v121 = v23;
    du0 = exact;
    v132 = v27;
    v32 = -1 - v111;
    v33 = v114;
    if ( HIDWORD(v114) != 0 || (_DWORD)v114 != 0 )
    {
      v110 = v30;
      LODWORD(v23) = -1 - v111;
      while ( v32 > 0 )
      {
        LODWORD(v82) = (unsigned int)v33 / 5;
        HIDWORD(v82) = HIDWORD(v33) / 5 + 1;
        v83 = 858993459LL * (HIDWORD(v33) % 5) + v82 + ((unsigned int)v33 % 5 + HIDWORD(v33) % 5) / 5;
        if ( 5 * (_DWORD)v83 != (_DWORD)v33 || HIDWORD(v33) != (unsigned __int64)(5 * v83) >> 32 )
        {
          HIDWORD(v23) = v120;
          v25 = v127;
          v26 = dl_low4_0;
          v27 = v132;
          v28 = dc_low4_0;
          v30 = v110;
          v32 = -1 - v111;
          goto LABEL_xB00DC;
        }

        --v32;
        v25 = v127;
        v26 = dl_low4_0;
        v27 = v132;
        v28 = dc_low4_0;
        v30 = v110;
        v80 = HIDWORD(v83);
        v81 = v83;
        LODWORD(v23) = -1 - v111;
        HIDWORD(v23) = v120;
        v33 = __PAIR64__(v80, v81);
      }

      v32 = v23;
    }

    v31 = 1;

LABEL_xB00DC:
    v84 = HIDWORD(v133);
    LODWORD(v23) = v133;
    if ( (_DWORD)v133 != 0 || HIDWORD(v133) != 0 )
    {
      v109 = v31;
      v85 = v32;
      while ( v32 > 0 )
      {
        LODWORD(v86) = (unsigned int)v23 / 5;
        HIDWORD(v86) = v84 / 5 + 1;
        v87 = (858993459LL * (v84 % 5) + v86 + (unsigned __int64)(((unsigned int)v23 % 5 + v84 % 5) / 5)) >> 32;
        v88 = 858993459 * (v84 % 5) + (unsigned int)v23 / 5 + ((unsigned int)v23 % 5 + v84 % 5) / 5;
        if ( (5 * v88 != (_DWORD)v23) | (v84 != (5 * __PAIR64__(v87, v88)) >> 32) )
        {
          HIDWORD(v23) = v120;
          v25 = v127;
          v26 = dl_low4_0;
          v27 = v132;
          v28 = dc_low4_0;
          v31 = v109;
          v32 = -1 - v111;
          goto LABEL_xB01F8;
        }

        --v32;
        v25 = v127;
        v26 = dl_low4_0;
        v27 = v132;
        v28 = dc_low4_0;
        v31 = v109;
        v84 = v87;
        v23 = __PAIR64__(v120, v88);
        v85 = -1 - v111;
      }

      v32 = v85;
    }

    v30 = 1;

LABEL_xB01F8:
    v89 = HIDWORD(v112);
    LODWORD(v23) = v112;
    if ( HIDWORD(v112) != 0 || (_DWORD)v112 != 0 )
    {
      v108 = v30;
      while ( v32 > 0 )
      {
        v90 = 858993459 * (v89 % 5) + (unsigned int)v23 / 5 + ((unsigned int)v23 % 5 + v89 % 5) / 5;
        if ( (5 * v90 != (_DWORD)v23)
           | (v89 != (5
                    * (858993459LL * (v89 % 5)
                     + __PAIR64__(v89 / 5 + 1, (unsigned int)v23 / 5)
                     + ((unsigned int)v23 % 5 + v89 % 5) / 5)) >> 32) )
        {
          HIDWORD(v23) = v120;
          v25 = v127;
          v26 = dl_low4_0;
          v27 = v132;
          v28 = dc_low4_0;
          v30 = v108;
          LOBYTE(v23) = du0;
          goto LABEL_xB022C;
        }

        --v32;
        v25 = v127;
        v27 = v132;
        v28 = dc_low4_0;
        v30 = v108;
        v89 = (858993459LL * (v89 % 5)
             + __PAIR64__(v89 / 5 + 1, (unsigned int)v23 / 5)
             + ((unsigned int)v23 % 5 + v89 % 5) / 5) >> 32;
        v23 = __PAIR64__(v120, v90);
        v26 = dl_low4_0;
      }
    }

    LOBYTE(v23) = 1;

LABEL_xB022C:
    resM_high = v123;
    exact = v23;
    LODWORD(v23) = v121;
  }

  du0a = exact;
  dl0 = v31;
  dc0 = v30;
  v34 = -HIDWORD(v23);
  extra = v34;
  v144 = 1 << -BYTE4(v23);
  v35 = -32 - HIDWORD(v23);
  v36 = 1 << (-32 - BYTE4(v23));
  v37 = v25 >> (-32 - BYTE4(v23));
  v38 = v26 >> -BYTE4(v23);
  v143 = v28 >> -BYTE4(v23);
  v39 = v27 >> (-32 - BYTE4(v23));
  v142 = HIDWORD(v23) + 32;
  v141 = 1u >> (BYTE4(v23) + 32);
  v140 = v25 << (BYTE4(v23) + 32);
  v139 = v27 << (BYTE4(v23) + 32);
  v40 = (unsigned int)v23 >> -BYTE4(v23);
  v138 = resM_high << (BYTE4(v23) + 32);
  v41 = resM_high >> (-32 - BYTE4(v23));
  v137 = v25 >> v34;
  v136 = v27 >> v34;
  v135 = resM_high >> v34;
  if ( v35 >= 256 )
  {
    v36 = 0;
    v37 = 0;
    v39 = 0;
    v41 = 0;
  }

  v134 = v41;
  v42 = v144;
  if ( v34 >= 256 )
  {
    v42 = 0;
    v38 = 0;
  }

  v43 = v143;
  if ( v34 >= 256 )
  {
    v43 = 0;
    v40 = 0;
  }

  fracc_low4 = dl_low4_0 & (v42 - 1);
  fracc = dc_low4_0 & (v42 - 1);
  fracu = v23 & (v42 - 1);
  v44 = v141;
  if ( v142 >= 256 )
  {
    v44 = 0;
  }

  v45 = v140;
  if ( v142 >= 256 )
  {
    v45 = 0;
  }

  v46 = v139;
  if ( v142 >= 256 )
  {
    v46 = 0;
  }

  v47 = v138;
  if ( v142 >= 256 )
  {
    v47 = 0;
  }

  v48 = v43 | v46;
  v49 = v37 | v38 | v45;
  v50 = v127 & ((__PAIR64__(v44 | v36, v42) - 1) >> 32);
  v51 = v39 | v48;
  v52 = v27 & ((__PAIR64__(v44 | v36, v42) - 1) >> 32);
  v53 = v134 | v47 | v40;
  v54 = v123 & ((__PAIR64__(v44 | v36, v42) - 1) >> 32);
  v55 = !du0a;
  if ( du0a )
  {
    v56 = v54 == 0 && fracu != 0 || v54 != 0;
    v55 = !du0a;
  }
  else
  {
    v56 = 1;
  }

  if ( v55 )
  {
    v59 = extra;
    v58 = extra >= 256;
    goto LABEL_xAFD98;
  }

  if ( fracu != 0 || v54 != 0 )
  {
    v59 = extra;
    v58 = extra >= 256;

LABEL_xAFD98:
    v57 = v59;
    goto LABEL_xAFDA0;
  }

  v56 = (mant & 1) == 0;
  v57 = extra;
  v58 = extra >= 256;

LABEL_xAFDA0:
  v60 = v135;
  if ( v58 )
  {
    v60 = 0;
  }

  if ( !v56 )
  {
    v61 = __PAIR64__(v60, v53) - 1;
    v60 = (__PAIR64__(v60, v53) - 1) >> 32;
    v53 = v61;
  }

  v122 = __PAIR64__(v60, v53);
  if ( dc0 )
  {
    v62 = 1 << (-33 - v120);
    v63 = 1u >> (v120 + 33);
    v64 = 1 << (-1 - v120);
    if ( v120 + 33 >= 256 )
    {
      v63 = 0;
    }

    if ( -33 - v120 >= 256 )
    {
      v62 = 0;
    }

    v65 = (v62 | v63) == v52;
    v66 = (v62 | v63) < v52;
    if ( -1 - v120 >= 256 )
    {
      v64 = 0;
    }

    v67 = fracc;
    if ( v65 && v64 < fracc || v66 )
    {
      v68 = v57 >= 256;
      v69 = 1;
    }

    else if ( v64 == fracc && v65 )
    {
      v69 = (v51 & 1) != 0;
      v68 = v57 >= 256;
    }
    else
    {
      v68 = v57 >= 256;
      v69 = 0;
    }
  }
  else
  {
    dc_low4_0a = v51;
    fracc_4 = v52;
    v70 = v52 >> (-33 - v120);
    v71 = v52 << (v120 + 33);
    v72 = fracc >> (-1 - v120);
    v73 = v52 >> (-1 - v120);
    if ( -1 - v120 >= 256 )
    {
      v73 = 0;
      v72 = 0;
    }

    if ( -33 - v120 >= 256 )
    {
      v70 = 0;
    }

    if ( v120 + 33 >= 256 )
    {
      v71 = 0;
    }

    v69 = (v70 | v71 | v72) == 1 && v73 == 0;
    v68 = v57 >= 256;
    v51 = dc_low4_0a;
    v52 = fracc_4;
    v67 = fracc;
  }

  v74 = v137;
  if ( v68 )
  {
    v74 = 0;
  }

  if ( dl0 && fracc_low4 == 0 && v50 == 0 && (mant & 1) == 0 )
  {
    v75 = !dc0;
  }
  else
  {
    v76 = __PAIR64__(v74, v49) + 1;
    v74 = (__PAIR64__(v74, v49) + 1) >> 32;
    v49 = v76;
    v75 = !dc0;
  }

  if ( v75 )
  {
    v78 = v57 >= 256;
    v77 = 0;
  }
  else
  {
    v77 = v52 == 0 && v67 == 0;
    v78 = v57 >= 256;
  }

  LODWORD(central) = v51;
  v79 = v136;
  if ( v78 )
  {
    v79 = 0;
  }

  HIDWORD(central) = v79;
  strconv_ryuDigits(d, __PAIR64__(v74, v49), central, v122, v77, v69);
  d->dp = d->dp - (v146 >> 18) - 1;
}
