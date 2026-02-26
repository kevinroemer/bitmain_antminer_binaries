// encoding/asn1.parseField
// local variable allocation has failed, the output may be wrong!
retval_18B670 __gostk encoding_asn1_parseField(
        reflect_Value v,
        _slice_uint8 bytes,
        int initOffset,
        encoding_asn1_fieldParameters params)
{
  int v4; // r10
  int v5; // r1
  reflect_flag flag; // r0
  const internal_abi_ITab *v7; // r1
  _ptr_internal_abi_Type typ; // r2
  internal_abi_ITab *v9; // r0
  void *v10; // r1
  internal_abi_ITab *v12; // r0
  void *data; // r2
  unsigned __int32 v14; // r4
  signed __int32 v15; // r5
  signed __int32 v16; // r7
  uint8 *v17; // r9
  int j; // r0
  string v19; // r0
  internal_abi_Type **v20; // r2
  _DWORD *v21; // r3
  internal_abi_Type *v22; // r1
  void *array; // r3
  uint8 v24; // r0
  signed __int32 v25; // r2
  signed __int32 v26; // r5
  signed __int32 v27; // r1
  uint8 *v28; // r3
  void *v29; // r6
  const char *v30; // r0
  int k; // r0
  unsigned int v32; // r3
  int v33; // r0
  unsigned int v34; // r3
  int v35; // r0
  internal_abi_ITab *v36; // r0
  int v37; // r1
  void *v38; // r2
  uint8 *v39; // r4
  signed __int32 v40; // r5
  internal_abi_ITab *v41; // r6
  char v42; // r7
  int v43; // r3
  signed __int32 v44; // r8
  internal_abi_ITab *v45; // r9
  bool v46; // cc
  int v47; // r0
  internal_abi_ITab *v48; // r1
  void *v49; // r2
  uint8 *v50; // r3
  uint32 stringType; // r4
  signed __int32 v52; // r0
  int v53; // r6
  bool v54; // zf
  uint32 v55; // r1
  int v56; // r2
  int v57; // r7
  unsigned __int32 v58; // r7
  uint32 Hash; // r3
  _DWORD *v60; // r2
  uint8 v61; // r1
  char *v62; // r0
  int v63; // r3
  uint32 v64; // r1
  uint8 *v65; // r4
  internal_abi_ITab *v66; // r5
  void *v67; // r6
  int v68; // r0
  void *v69; // r3
  char v70; // t1
  void *v71; // r3
  int v72; // r0
  void *v73; // r3
  char v74; // t1
  signed __int32 *v75; // r2
  internal_abi_ITab *v76; // r3
  int v77; // r6
  char *v78; // r2
  uintptr v79; // r3
  char v80; // t1
  internal_abi_ITab *v81; // r0
  void *v82; // r1
  math_big_Int **v83; // r2
  char v84; // t1
  reflect_flag v85; // r0
  unsigned int v86; // r1
  int m; // r3
  string ret; // r0
  void *v89; // r3
  internal_abi_ITab *v90; // r2
  int n; // r3
  int ii; // r1
  bool v93; // zf
  int v94; // r2
  reflect_Type_0 v95; // r0
  internal_abi_ITab *v96; // r0
  void *v97; // r1
  bool v98; // r1
  internal_abi_ITab *v99; // r2
  void *v100; // r3
  bool v101; // zf
  internal_abi_ITab *v102; // r1
  void *v103; // r2
  internal_abi_ITab *v104; // r0
  void *v105; // r1
  reflect_Type_0 v106; // r0
  string v107; // r0
  int v108; // r0
  internal_abi_ITab *v109; // r1
  void *v110; // r2
  const internal_abi_Type *Type; // r1
  int v112; // r0
  _BOOL4 v113; // r0
  void *v114; // r0
  int v115; // r3
  int v116; // r0
  int v117; // r1
  internal_abi_ITab *v118; // r2
  void *v119; // r3
  int v120; // r0
  _BOOL4 v121; // r1
  int offset; // r4
  internal_abi_ITab *v123; // r0
  void *v124; // r1
  uint8 *v125; // r3
  uint8 *v126; // r4
  uint8 v127; // r4
  uint8 *v128; // r3
  uint8 *v129; // r4
  int v130; // r5
  void *v131; // r0
  __int32 v132; // r1
  uint8 *v133; // r2
  const char *v134; // r3
  uint8 v135; // r1
  void *v136; // r0
  __int32 len; // r1
  uint8 *str; // r2
  const char *v139; // r3
  _BYTE dst[52]; // [sp+4h] [bp-294h] OVERLAPPED
  string dsta; // [sp+4h] [bp-294h]
  _slice_uint8 dstb; // [sp+4h] [bp-294h]
  _slice_uint8 dstc; // [sp+4h] [bp-294h]
  string dstd; // [sp+4h] [bp-294h]
  string dste; // [sp+4h] [bp-294h]
  _slice_uint8 dstf; // [sp+4h] [bp-294h]
  _slice_uint8 dstg; // [sp+4h] [bp-294h]
  _slice_uint8 dsth; // [sp+4h] [bp-294h]
  _slice_uint8 dsti; // [sp+4h] [bp-294h]
  _slice_uint8 dstj; // [sp+4h] [bp-294h]
  _slice_uint8 dstk; // [sp+4h] [bp-294h]
  string dstl; // [sp+4h] [bp-294h]
  _slice_uint8 dstm; // [sp+4h] [bp-294h]
  string dstn; // [sp+4h] [bp-294h]
  string dstp; // [sp+4h] [bp-294h]
  string dstq; // [sp+4h] [bp-294h]
  _slice_uint8 dstr; // [sp+4h] [bp-294h]
  _slice_uint8 dsts; // [sp+4h] [bp-294h]
  _slice_uint8 dstt; // [sp+4h] [bp-294h]
  _slice_uint8 dstu; // [sp+4h] [bp-294h]
  _slice_uint8 dstv; // [sp+4h] [bp-294h]
  _slice_uint8 dstw; // [sp+4h] [bp-294h]
  _slice_uint8 dstx; // [sp+4h] [bp-294h]
  string dsty; // [sp+4h] [bp-294h]
  _slice_uint8 dstz; // [sp+4h] [bp-294h]
  _slice_uint8 dstba; // [sp+4h] [bp-294h]
  string dstbb; // [sp+4h] [bp-294h]
  string dstbc; // [sp+4h] [bp-294h]
  reflect_Value dstbd; // [sp+4h] [bp-294h]
  _slice_uint8 dstbe; // [sp+4h] [bp-294h]
  _slice_uint8 dstbf; // [sp+4h] [bp-294h]
  string dstbg; // [sp+4h] [bp-294h]
  string dstbh; // [sp+4h] [bp-294h]
  string dstbi; // [sp+4h] [bp-294h]
  string dstbj; // [sp+4h] [bp-294h]
  _slice_uint8 dstbk; // [sp+4h] [bp-294h]
  reflect_Value dstbl; // [sp+4h] [bp-294h]
  string dstbm; // [sp+4h] [bp-294h]
  string dstbn; // [sp+4h] [bp-294h]
  string dstbo; // [sp+4h] [bp-294h]
  string dstbp; // [sp+4h] [bp-294h]
  _DWORD *dst_4a; // [sp+8h] [bp-290h]
  reflect_Type_0 dst_4; // [sp+8h] [bp-290h]
  _DWORD *dst_4b; // [sp+8h] [bp-290h]
  string dst_4c; // [sp+8h] [bp-290h]
  void *dst_4d; // [sp+8h] [bp-290h]
  void *dst_4e; // [sp+8h] [bp-290h]
  void *dst_8a; // [sp+Ch] [bp-28Ch]
  void *dst_8b; // [sp+Ch] [bp-28Ch]
  void *dst_8c; // [sp+Ch] [bp-28Ch]
  void *dst_8d; // [sp+Ch] [bp-28Ch]
  void *dst_8e; // [sp+Ch] [bp-28Ch]
  void *dst_8f; // [sp+Ch] [bp-28Ch]
  void *dst_8g; // [sp+Ch] [bp-28Ch]
  void *dst_8h; // [sp+Ch] [bp-28Ch]
  void *dst_8i; // [sp+Ch] [bp-28Ch]
  void *dst_8j; // [sp+Ch] [bp-28Ch]
  void *dst_8k; // [sp+Ch] [bp-28Ch]
  void *dst_8l; // [sp+Ch] [bp-28Ch]
  reflect_Value dst_8m; // [sp+Ch] [bp-28Ch]
  void *dst_8n; // [sp+Ch] [bp-28Ch]
  int dst_8; // [sp+Ch] [bp-28Ch]
  void *dst_8o; // [sp+Ch] [bp-28Ch]
  void *dst_8p; // [sp+Ch] [bp-28Ch]
  void *dst_8q; // [sp+Ch] [bp-28Ch]
  reflect_Value dst_8r; // [sp+Ch] [bp-28Ch]
  reflect_Value dst_8s; // [sp+Ch] [bp-28Ch]
  _BYTE v208[32]; // [sp+10h] [bp-288h]
  retval_18A120 v209; // [sp+10h] [bp-288h]
  retval_189698 v210; // [sp+10h] [bp-288h]
  retval_18AA28 v211; // [sp+10h] [bp-288h]
  retval_18AB70 v212; // [sp+10h] [bp-288h]
  retval_18A120 v213; // [sp+10h] [bp-288h]
  retval_189A6C v214; // [sp+10h] [bp-288h]
  retval_1898A8 v215; // [sp+10h] [bp-288h]
  retval_18AA28 v216; // [sp+10h] [bp-288h]
  retval_18AB70 v217; // [sp+10h] [bp-288h]
  reflect_Value v218; // [sp+10h] [bp-288h]
  reflect_Type_0 v219; // [sp+10h] [bp-288h]
  retval_1898A8 v220; // [sp+10h] [bp-288h]
  retval_189698 v221; // [sp+10h] [bp-288h]
  reflect_Value v222; // [sp+10h] [bp-288h]
  string v223; // [sp+10h] [bp-288h]
  string v224; // [sp+10h] [bp-288h]
  reflect_Value v225; // [sp+10h] [bp-288h]
  string v226; // [sp+10h] [bp-288h]
  string v227; // [sp+10h] [bp-288h]
  interface__0 v228; // [sp+14h] [bp-284h]
  reflect_Value Slice; // [sp+14h] [bp-284h]
  reflect_Value v230; // [sp+14h] [bp-284h]
  retval_18B280 v231; // [sp+20h] [bp-278h]
  retval_18B670 v232; // [sp+38h] [bp-260h]
  bool v233; // [sp+46h] [bp-252h]
  internal_abi_ITab *tab; // [sp+48h] [bp-250h]
  internal_abi_ITab *cap; // [sp+50h] [bp-248h]
  uint8 *v236; // [sp+54h] [bp-244h]
  uint32 v237; // [sp+58h] [bp-240h]
  int innerOffset; // [sp+60h] [bp-238h]
  uint32 v239; // [sp+68h] [bp-230h]
  int v240; // [sp+6Ch] [bp-22Ch]
  int i; // [sp+70h] [bp-228h]
  internal_abi_ITab *v242; // [sp+88h] [bp-210h]
  internal_abi_ITab *v243; // [sp+8Ch] [bp-20Ch]
  internal_abi_ITab *v244; // [sp+90h] [bp-208h]
  internal_abi_ITab *v245; // [sp+94h] [bp-204h]
  unsigned int v246; // [sp+98h] [bp-200h]
  signed __int32 v247; // [sp+A0h] [bp-1F8h]
  int v248; // [sp+A4h] [bp-1F4h]
  internal_abi_ITab *v249; // [sp+A8h] [bp-1F0h]
  internal_abi_ITab *v250; // [sp+A8h] [bp-1F0h]
  internal_abi_ITab *v251; // [sp+A8h] [bp-1F0h]
  int v252; // [sp+ACh] [bp-1ECh]
  int v253; // [sp+ACh] [bp-1ECh]
  unsigned int v254; // [sp+ACh] [bp-1ECh]
  int v255; // [sp+ACh] [bp-1ECh]
  _ptr_internal_abi_Type x; // [sp+C0h] [bp-1D8h]
  uint8 *v257; // [sp+C4h] [bp-1D4h]
  math_big_Int **v258; // [sp+CCh] [bp-1CCh]
  reflect_Value v259; // [sp+E0h] [bp-1B8h] BYREF
  int v260; // [sp+F4h] [bp-1A4h]
  void *v261; // [sp+128h] [bp-170h]
  void *v262; // [sp+12Ch] [bp-16Ch]
  void *v263; // [sp+130h] [bp-168h]
  void *v264; // [sp+134h] [bp-164h]
  void *v265; // [sp+138h] [bp-160h]
  unsafe_Pointer ptr; // [sp+13Ch] [bp-15Ch]
  internal_abi_Type *v267; // [sp+140h] [bp-158h]
  void *v268; // [sp+144h] [bp-154h]
  string v269; // [sp+148h] [bp-150h]
  string v270; // [sp+150h] [bp-148h]
  string v271; // [sp+158h] [bp-140h]
  string v272; // [sp+160h] [bp-138h]
  _DWORD v273[3]; // [sp+168h] [bp-130h] BYREF
  string v274; // [sp+174h] [bp-124h]
  string v275; // [sp+17Ch] [bp-11Ch]
  string v276; // [sp+184h] [bp-114h]
  string v277; // [sp+18Ch] [bp-10Ch]
  string v278; // [sp+194h] [bp-104h]
  string v279; // [sp+19Ch] [bp-FCh]
  string v280; // [sp+1A4h] [bp-F4h]
  string v281; // [sp+1ACh] [bp-ECh]
  string v282; // [sp+1B4h] [bp-E4h]
  time_Time v283; // [sp+1BCh] [bp-DCh] BYREF
  string v284; // [sp+1D0h] [bp-C8h]
  string v285; // [sp+1D8h] [bp-C0h]
  string v286; // [sp+1E0h] [bp-B8h]
  string v287; // [sp+1E8h] [bp-B0h]
  time_Time v288; // [sp+1F0h] [bp-A8h] BYREF
  string v289; // [sp+204h] [bp-94h]
  string v290; // [sp+20Ch] [bp-8Ch]
  string v291; // [sp+214h] [bp-84h]
  string val; // [sp+21Ch] [bp-7Ch]
  reflect_StructField_0 field; // [sp+224h] [bp-74h] BYREF
  _DWORD v294[10]; // [sp+258h] [bp-40h] BYREF
  const internal_abi_Type *v295; // [sp+280h] [bp-18h] BYREF
  void *v296; // [sp+284h] [bp-14h]
  encoding_asn1_BitString v297; // [sp+288h] [bp-10h] BYREF
  retval_18B670 result; // [sp+2D0h] [bp+38h]
  error_0 v301; // 0:^24.8
  error_0 v302; // 0:^24.8
  reflect_Value dsto; // 0:^4.12
  encoding_asn1_tagAndLength v304; // 0:^B0.16 BYREF

  v5 = *(_DWORD *)(v4 + 8);
  flag = v.flag;
  if ( !v.flag || (v.flag & 0x200) != 0 )
  {
    *(reflect_Type_0 *)&dst[12] = reflect_Value_typeSlow(v);
    typ = *(_ptr_internal_abi_Type *)&dst[16];
    v7 = *(const internal_abi_ITab **)&dst[12];
    flag = v.flag;
  }
  else
  {
    v7 = &go_itab__ptr_reflect_rtype_comma_reflect_Type;
    typ = v.typ_;
  }

  if ( bytes.len == initOffset )
  {
    *(_QWORD *)dst = *(_QWORD *)&v.typ_;
    *(_DWORD *)&dst[8] = flag;
    ((void (*)(void))loc_8F0A4)();
    if ( encoding_asn1_setDefaultValue(*(reflect_Value *)dst, *(encoding_asn1_fieldParameters *)&dst[12]) )
    {
      v9 = nullptr;
      v10 = nullptr;
    }
    else
    {
      val.str = (uint8 *)"sequence truncated";
      val.len = 18;
      dsta.str = (uint8 *)"sequence truncated";
      dsta.len = 18;
      v10 = runtime_convTstring(dsta);
      v9 = (internal_abi_ITab *)"`]-";
    }

    result.offset = initOffset;
    result.err.tab = v9;
    result.err.data = v10;
    return result;
  }

  x = typ;
  tab = (internal_abi_ITab *)v7;
  if ( ((int (__gostk *)(_ptr_internal_abi_Type))v7[5].Type)(typ) == 20
    && ((int (__gostk *)(_ptr_internal_abi_Type))tab[7].Inter)(x) == 0 )
  {
    *(retval_18ADA0 *)&v208[4] = encoding_asn1_parseTagAndLength(bytes, initOffset);
    v12 = *(internal_abi_ITab **)&v208[24];
    data = *(void **)&v208[28];
    if ( *(_DWORD *)&v208[24] )
    {
      return *(retval_18B670 *)&v208[20];
    }

    v14 = *(_DWORD *)&v208[12] + *(_DWORD *)&v208[20];
    if ( *(int *)&v208[20] > *(_DWORD *)&v208[12] + *(_DWORD *)&v208[20] || bytes.len < (int)v14 )
    {
      v291.str = (uint8 *)"data truncated";
      v291.len = 14;
      dstl.str = (uint8 *)"data truncated";
      dstl.len = 14;
      result.offset = *(_DWORD *)&v208[20];
      result.err.tab = (internal_abi_ITab *)"`]-";
      result.err.data = runtime_convTstring(dstl);
      return result;
    }

    v252 = *(_DWORD *)&v208[12] + *(_DWORD *)&v208[20];
    if ( v208[16] )
    {
      v22 = nullptr;
      array = nullptr;
    }

    else if ( *(_DWORD *)&v208[4] )
    {
      v22 = nullptr;
      array = nullptr;
    }
    else
    {
      if ( bytes.cap < v14 )
      {
        runtime_panicSliceAcap();
      }

      if ( *(_DWORD *)&v208[20] > v14 )
      {
        runtime_panicSliceB();
      }

      v15 = bytes.cap - *(_DWORD *)&v208[20];
      v16 = *(_DWORD *)&v208[20] & ((*(_DWORD *)&v208[20] - bytes.cap) >> 31);
      v17 = &bytes.array[v16];
      if ( *(int *)&v208[8] <= 18 )
      {
        if ( *(int *)&v208[8] <= 4 )
        {
          switch ( *(_DWORD *)&v208[8] )
          {
            case 2:
              dstg.array = &bytes.array[v16];
              *(_QWORD *)&dstg.len = __PAIR64__(v15, *(unsigned int *)&v208[12]);
              v210 = encoding_asn1_parseInt64(dstg);
              dst_8e = runtime_convT64(v210.ret);
              v14 = v252;
              v22 = (internal_abi_Type *)&RTYPE_int64;
              data = v210.err.data;
              array = dst_8e;
              v12 = v210.err.tab;
              goto LABEL_xD9E0;

            case 3:
              if ( *(_DWORD *)&v208[12] )
              {
                v24 = bytes.array[v16];
                if ( v24 > 7u
                  || *(_DWORD *)&v208[12] == 1 && v24
                  || (v25 = *(_DWORD *)&v208[12] - 1,
                      (v17[*(_DWORD *)&v208[12] - 1] & (unsigned __int8)((1 << v24) - 1)) != 0) )
                {
                  v286.str = (uint8 *)"invalid padding bits in BIT STRING";
                  v286.len = 34;
                  dstd.str = (uint8 *)"invalid padding bits in BIT STRING";
                  dstd.len = 34;
                  dst_8b = runtime_convTstring(dstd);
                  v26 = 0;
                  v25 = 0;
                  v27 = 0;
                  v28 = nullptr;
                  v29 = dst_8b;
                  v30 = "`]-";
                }
                else
                {
                  v27 = 8 * v25 - v24;
                  v28 = &v17[((1 - v15) >> 31) & 1];
                  v26 = v15 - 1;
                  v30 = nullptr;
                  v29 = nullptr;
                }
              }
              else
              {
                v287.str = (uint8 *)"zero length BIT STRING";
                v287.len = 22;
                dste.str = (uint8 *)"zero length BIT STRING";
                dste.len = 22;
                dst_8c = runtime_convTstring(dste);
                v26 = 0;
                v25 = 0;
                v27 = 0;
                v28 = nullptr;
                v29 = dst_8c;
                v30 = "`]-";
              }

              v262 = v29;
              v242 = (internal_abi_ITab *)v30;
              v297.Bytes.array = v28;
              v297.Bytes.len = v25;
              v297.Bytes.cap = v26;
              v297.BitLength = v27;
              dst_8d = runtime_convT((internal_abi_Type *)&RTYPE_encoding_asn1_BitString, &v297);
              v14 = *(_DWORD *)&v208[12] + *(_DWORD *)&v208[20];
              v22 = (internal_abi_Type *)&RTYPE_encoding_asn1_BitString;
              data = v29;
              array = dst_8d;
              v12 = v242;
              goto LABEL_xD9E0;

            case 4:
              dstf.array = &bytes.array[v16];
              *(_QWORD *)&dstf.len = __PAIR64__(v15, *(unsigned int *)&v208[12]);
              *(_DWORD *)v208 = runtime_convTslice(dstf);
              v14 = *(_DWORD *)&v208[12] + *(_DWORD *)&v208[20];
              v22 = (internal_abi_Type *)&RTYPE__slice_uint8;
              data = *(void **)&v208[28];
              array = *(void **)v208;
              v12 = nullptr;
              goto LABEL_xD9E0;
          }
        }
        else
        {
          switch ( *(_DWORD *)&v208[8] )
          {
            case 6:
              dstc.array = &bytes.array[v16];
              *(_QWORD *)&dstc.len = __PAIR64__(v15, *(unsigned int *)&v208[12]);
              v209 = encoding_asn1_parseObjectIdentifier(dstc);
              v209.s.array = (signed __int32 *)runtime_convTslice((_slice_uint8)v209.s);
              v14 = v252;
              v22 = (internal_abi_Type *)&RTYPE_encoding_asn1_ObjectIdentifier;
              data = v209.err.data;
              array = v209.s.array;
              v12 = v209.err.tab;
              goto LABEL_xD9E0;

            case 12:
              dstb.array = &bytes.array[v16];
              *(_QWORD *)&dstb.len = __PAIR64__(v15, *(unsigned int *)&v208[12]);
              if ( unicode_utf8_Valid(dstb) )
              {
                v19 = runtime_slicebytetostring(nullptr, &bytes.array[v16], *(int *)&v208[12]);
                v20 = nullptr;
                v21 = nullptr;
              }
              else
              {
                dst_4a = runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
                dst_4a[1] = 26;
                *dst_4a = "asn1: invalid UTF-8 string";
                v19.len = 0;
                v20 = go_itab__ptr_errors_errorString_comma_error;
                v21 = dst_4a;
                v19.str = nullptr;
              }

              v243 = (internal_abi_ITab *)v20;
              v263 = v21;
              dst_8a = runtime_convTstring(v19);
              v14 = *(_DWORD *)&v208[12] + *(_DWORD *)&v208[20];
              v22 = (internal_abi_Type *)&RTYPE_string;
              data = v263;
              array = dst_8a;
              v12 = v243;
              goto LABEL_xD9E0;

            case 18:
              for ( j = 0; j < *(int *)&v208[12]; ++j )
              {
                v135 = v17[j];
                if ( (unsigned __int8)(v135 - 48) > 9u && v135 != 32 )
                {
                  v290.str = (uint8 *)"NumericString contains invalid character";
                  v290.len = 40;
                  dstbp.str = (uint8 *)"NumericString contains invalid character";
                  dstbp.len = 40;
                  v136 = runtime_convTstring(dstbp);
                  len = 0;
                  str = nullptr;
                  v139 = "`]-";
                  goto LABEL_xDBB4;
                }
              }

              v227 = runtime_slicebytetostring(nullptr, &bytes.array[v16], *(int *)&v208[12]);
              len = v227.len;
              str = v227.str;
              v139 = nullptr;
              v136 = nullptr;

LABEL_xDBB4:
              v265 = v136;
              v245 = (internal_abi_ITab *)v139;
              array = runtime_convTstring((string)__PAIR64__(len, (unsigned int)str));
              v14 = *(_DWORD *)&v208[12] + *(_DWORD *)&v208[20];
              v12 = v245;
              v22 = (internal_abi_Type *)&RTYPE_string;
              data = v265;
              goto LABEL_xD9E0;
          }
        }

        goto LABEL_xBC38;
      }

      if ( *(int *)&v208[8] <= 22 )
      {
        switch ( *(_DWORD *)&v208[8] )
        {
          case 19:
            dsth.array = &bytes.array[v16];
            *(_QWORD *)&dsth.len = __PAIR64__(v15, *(unsigned int *)&v208[12]);
            v211 = encoding_asn1_parsePrintableString(dsth);
            dst_8g = runtime_convTstring(v211.ret);
            v14 = v252;
            v22 = (internal_abi_Type *)&RTYPE_string;
            data = v211.err.data;
            array = dst_8g;
            v12 = v211.err.tab;
            goto LABEL_xD9E0;

          case 20:
            *(string *)v208 = runtime_slicebytetostring(nullptr, &bytes.array[v16], *(int *)&v208[12]);
            dst_8f = runtime_convTstring(*(string *)v208);
            v14 = *(_DWORD *)&v208[12] + *(_DWORD *)&v208[20];
            v22 = (internal_abi_Type *)&RTYPE_string;
            data = nullptr;
            array = dst_8f;
            v12 = nullptr;
            goto LABEL_xD9E0;

          case 22:
            for ( k = 0; k < *(int *)&v208[12]; ++k )
            {
              if ( v17[k] >= 128u )
              {
                v289.str = (uint8 *)"IA5String contains invalid character";
                v289.len = 36;
                dstbo.str = (uint8 *)"IA5String contains invalid character";
                dstbo.len = 36;
                v131 = runtime_convTstring(dstbo);
                v132 = 0;
                v133 = nullptr;
                v134 = "`]-";
                goto LABEL_xDB00;
              }
            }

            v226 = runtime_slicebytetostring(nullptr, &bytes.array[v16], *(int *)&v208[12]);
            v132 = v226.len;
            v133 = v226.str;
            v134 = nullptr;
            v131 = nullptr;

LABEL_xDB00:
            v264 = v131;
            v244 = (internal_abi_ITab *)v134;
            array = runtime_convTstring((string)__PAIR64__(v132, (unsigned int)v133));
            v14 = *(_DWORD *)&v208[12] + *(_DWORD *)&v208[20];
            v12 = v244;
            v22 = (internal_abi_Type *)&RTYPE_string;
            data = v264;
            goto LABEL_xD9E0;
        }

        goto LABEL_xBC38;
      }

      switch ( *(_DWORD *)&v208[8] )
      {
        case 23:
          ((void (__fastcall *)(_DWORD, reflect_StructField_0 *))loc_8ECBC)(0, &field);
          dstk.array = &bytes.array[v16];
          *(_QWORD *)&dstk.len = __PAIR64__(v15, v34);
          v302 = encoding_asn1_parseUTCTime(dstk).err;
          v35 = ((int (*)(void))loc_8F0AC)();
          ((void (__fastcall *)(int, reflect_StructField_0 *, time_Time *))loc_8F0AC)(v35, &field, &v288);
          dst_8j = runtime_convT((internal_abi_Type *)&RTYPE_time_Time, &v288);
          v14 = v252;
          v22 = (internal_abi_Type *)&RTYPE_time_Time;
          data = v302.data;
          array = dst_8j;
          v12 = v302.tab;
          break;

        case 24:
          ((void (__fastcall *)(_DWORD, reflect_StructField_0 *))loc_8ECBC)(0, &field);
          dstj.array = &bytes.array[v16];
          *(_QWORD *)&dstj.len = __PAIR64__(v15, v32);
          v301 = encoding_asn1_parseGeneralizedTime(dstj).err;
          v33 = ((int (*)(void))loc_8F0AC)();
          ((void (__fastcall *)(int, reflect_StructField_0 *, time_Time *))loc_8F0AC)(v33, &field, &v283);
          dst_8i = runtime_convT((internal_abi_Type *)&RTYPE_time_Time, &v283);
          v14 = v252;
          v22 = (internal_abi_Type *)&RTYPE_time_Time;
          data = v301.data;
          array = dst_8i;
          v12 = v301.tab;
          break;

        case 30:
          dsti.array = &bytes.array[v16];
          *(_QWORD *)&dsti.len = __PAIR64__(v15, *(unsigned int *)&v208[12]);
          v212 = encoding_asn1_parseBMPString(dsti);
          dst_8h = runtime_convTstring(v212._r0);
          v14 = v252;
          v22 = (internal_abi_Type *)&RTYPE_string;
          data = v212._r1.data;
          array = dst_8h;
          v12 = v212._r1.tab;
          break;

        default:
LABEL_xBC38:
          v22 = nullptr;
          array = nullptr;
          break;
      }
    }

LABEL_xD9E0:
    if ( v12 )
    {
      result.offset = v14;
      result.err.tab = v12;
      result.err.data = data;
    }
    else
    {
      if ( v22 )
      {
        v268 = data;
        v130 = v22->Kind_ & 0x1F;
        if ( (v22->Kind_ & 0x20) == 0 )
        {
          v130 |= 128u;
        }

        v225.typ_ = v22;
        *(_QWORD *)&v225.ptr = __PAIR64__(v130, (unsigned int)array);
        reflect_Value_Set(v, v225);
        v12 = nullptr;
        data = v268;
        v14 = v252;
      }

      result.offset = v14;
      result.err.tab = v12;
      result.err.data = data;
    }

    return result;
  }

  *(retval_18ADA0 *)&dst[16] = encoding_asn1_parseTagAndLength(bytes, initOffset);
  v36 = *(internal_abi_ITab **)&dst[36];
  v37 = *(_DWORD *)&dst[32];
  v38 = *(void **)&dst[40];
  if ( *(_DWORD *)&dst[36] )
  {
    return *(retval_18B670 *)&dst[32];
  }

  v39 = *(uint8 **)&dst[16];
  v40 = *(_DWORD *)&dst[20];
  v41 = *(internal_abi_ITab **)&dst[24];
  v42 = dst[28];
  if ( params.explicit )
  {
    if ( params.application )
    {
      v43 = 1;
    }
    else
    {
      v43 = 2;
    }

    v253 = *(_DWORD *)&dst[32];
    v44 = bytes.len;
    if ( bytes.len == *(_DWORD *)&dst[32] )
    {
      v285.str = (uint8 *)"explicit tag has no child";
      v285.len = 25;
      *(_DWORD *)dst = "explicit tag has no child";
      *(_DWORD *)&dst[4] = 25;
      result.offset = *(_DWORD *)&dst[32];
      result.err.tab = (internal_abi_ITab *)"`]-";
      result.err.data = runtime_convTstring(*(string *)dst);
      return result;
    }

    v268 = *(void **)&dst[40];
    if ( v43 != *(_DWORD *)&dst[16] || *params.tag != *(_DWORD *)&dst[20] || *(_DWORD *)&dst[24] && !dst[28] )
    {
      ((void (*)(void))loc_8F0A4)();
      if ( encoding_asn1_setDefaultValue(v, *(encoding_asn1_fieldParameters *)&dst[12]) )
      {
        v47 = initOffset;
        v48 = *(internal_abi_ITab **)&dst[36];
        v49 = v268;
      }
      else
      {
        v282.str = (uint8 *)"explicitly tagged member didn't match";
        v282.len = 37;
        dstn.str = (uint8 *)"explicitly tagged member didn't match";
        dstn.len = 37;
        v49 = runtime_convTstring(dstn);
        v47 = v253;
        v48 = (internal_abi_ITab *)"`]-";
      }

      result.offset = v47;
      result.err.tab = v48;
      result.err.data = v49;
      return result;
    }

    v45 = tab;
    if ( tab == encoding_asn1_rawValueType.tab )
    {
      if ( runtime_ifaceeq(tab, x, encoding_asn1_rawValueType.data) )
      {
        v41 = *(internal_abi_ITab **)&dst[24];
        v40 = *(_DWORD *)&dst[20];
        v39 = *(uint8 **)&dst[16];
        v37 = *(_DWORD *)&dst[32];
        v36 = *(internal_abi_ITab **)&dst[36];
        v38 = v268;
        goto LABEL_xC128;
      }

      v46 = *(_DWORD *)&dst[24] <= 0;
      v37 = *(_DWORD *)&dst[32];
      v44 = bytes.len;
      v45 = tab;
    }
    else
    {
      v46 = *(_DWORD *)&dst[24] <= 0;
    }

    if ( v46 )
    {
      if ( v45 == encoding_asn1_flagType.tab && runtime_ifaceeq(v45, x, encoding_asn1_flagType.data) )
      {
        reflect_Value_SetBool(v, 1);
        result.offset = *(_DWORD *)&dst[32];
        result.err.tab = *(internal_abi_ITab **)&dst[36];
        result.err.data = v268;
      }
      else
      {
        v284.str = (uint8 *)"zero length explicit tag was not an asn1.Flag";
        v284.len = 45;
        *(_DWORD *)dst = "zero length explicit tag was not an asn1.Flag";
        *(_DWORD *)&dst[4] = 45;
        result.offset = *(_DWORD *)&dst[32];
        result.err.tab = (internal_abi_ITab *)"`]-";
        result.err.data = runtime_convTstring(*(string *)dst);
      }

      return result;
    }

    dstm.array = bytes.array;
    *(_QWORD *)&dstm.len = __PAIR64__(bytes.cap, v44);
    *(retval_18ADA0 *)&dst[16] = encoding_asn1_parseTagAndLength(dstm, v37);
    v36 = *(internal_abi_ITab **)&dst[36];
    v37 = *(_DWORD *)&dst[32];
    v38 = *(void **)&dst[40];
    if ( *(_DWORD *)&dst[36] )
    {
      return *(retval_18B670 *)&dst[32];
    }

    v39 = *(uint8 **)&dst[16];
    v40 = *(_DWORD *)&dst[20];
    v41 = *(internal_abi_ITab **)&dst[24];
    v42 = dst[28];
  }

LABEL_xC128:
  v268 = v38;
  v249 = v36;
  cap = v41;
  v233 = v42;
  v236 = v39;
  v237 = v37;
  *(retval_18E6D8 *)&dst[8] = encoding_asn1_getUniversalType((reflect_Type_0)__PAIR64__(
                                                                               (unsigned int)x,
                                                                               (unsigned int)tab));
  if ( !dst[17] )
  {
    v295 = nullptr;
    v296 = nullptr;
    if ( tab )
    {
      Type = tab->Type;
    }
    else
    {
      Type = nullptr;
    }

    v295 = Type;
    v296 = x;
    dstbi.str = (uint8 *)"unknown Go type: %v";
    dstbi.len = 19;
    dst_8s.typ_ = (_ptr_internal_abi_Type)&v295;
    *(_QWORD *)&dst_8s.ptr = 4294967297LL;
    v281 = fmt_Sprintf(dstbi, (_slice_interface__0)dst_8s);
    result.offset = v237;
    result.err.tab = (internal_abi_ITab *)"`]-";
    result.err.data = runtime_convTstring(v281);
    return result;
  }

  if ( *(_DWORD *)&dst[12] == 19 )
  {
    v50 = v39;
    if ( !v39 )
    {
      stringType = v40;
      if ( v40 > 20 )
      {
        if ( v40 != 22 && v40 != 27 && v40 != 30 )
        {
          goto LABEL_xC1C4;
        }
      }

      else if ( v40 != 12 && v40 != 18 && v40 != 20 )
      {
LABEL_xC1C4:
        v52 = v40;
        stringType = 19;
        goto LABEL_xC1F4;
      }

      v52 = v40;
      goto LABEL_xC1F4;
    }

    stringType = params.stringType;
    if ( !params.stringType )
    {
      stringType = 19;
    }

    v52 = v40;
  }
  else
  {
    v52 = v40;
    stringType = *(_DWORD *)&dst[12];
    v50 = v236;
  }

LABEL_xC1F4:
  if ( stringType == 23 && v52 == 24 && !v50 )
  {
    stringType = 24;
  }

  if ( params.set )
  {
    stringType = 17;
  }

  v53 = dst[8];
  v54 = !params.explicit;
  if ( params.explicit )
  {
    v55 = stringType;
    v56 = dst[8];
    v57 = 0;
  }
  else
  {
    v54 = !params.explicit;
    v55 = stringType;
    v56 = dst[8];
    if ( params.tag )
    {
      stringType = *params.tag;
      v53 = 0;
      v57 = 2;
    }
    else
    {
      v57 = 0;
    }
  }

  if ( v54 )
  {
    if ( params.application )
    {
      if ( params.tag )
      {
        stringType = *params.tag;
        v54 = !params.explicit;
        v57 = 1;
        v53 = 0;
      }
      else
      {
        v54 = !params.explicit;
      }
    }
    else
    {
      v54 = !params.explicit;
    }
  }

  if ( v54 && params.private )
  {
    if ( params.tag )
    {
      stringType = *params.tag;
      v53 = 0;
      v57 = 3;
    }
  }

  if ( !v53 && ((uint8 *)v57 != v50 || stringType != v52) || !v56 && v233 != dst[16] )
  {
    ((void (*)(void))loc_8F0A4)();
    if ( encoding_asn1_setDefaultValue(v, *(encoding_asn1_fieldParameters *)&dst[12]) )
    {
      v108 = initOffset;
      v109 = v249;
      v110 = v268;
    }
    else
    {
      v268 = (void *)((int (__gostk *)(_ptr_internal_abi_Type))tab[6].Type)(x);
      v255 = dst_8;
      ((void (__fastcall *)(_DWORD, _DWORD *))loc_8ECA8)(0, v294);
      dst_4d = runtime_convT32(stringType);
      v294[0] = &RTYPE_int;
      v294[1] = dst_4d;
      v304.class = (signed __int32)v236;
      v304.tag = v40;
      v304.length = (signed __int32)cap;
      v304.isCompound = v233;
      dst_8o = runtime_convTnoptr((internal_abi_Type *)&RTYPE_encoding_asn1_tagAndLength, &v304);
      v294[2] = &RTYPE_encoding_asn1_tagAndLength;
      v294[3] = dst_8o;
      dst_8p = runtime_convT((internal_abi_Type *)&RTYPE_encoding_asn1_fieldParameters, &params);
      v294[4] = &RTYPE_encoding_asn1_fieldParameters;
      v294[5] = dst_8p;
      dst_8q = runtime_convTstring((string)__PAIR64__(v255, (unsigned int)v268));
      v294[6] = &RTYPE_string;
      v294[7] = dst_8q;
      dst_4e = runtime_convT32(v237);
      v294[8] = &RTYPE_int;
      v294[9] = dst_4e;
      dstbh.str = (uint8 *)"tags don't match (%d vs %+v) %+v %s @%d";
      dstbh.len = 39;
      dst_8r.typ_ = (_ptr_internal_abi_Type)v294;
      *(_QWORD *)&dst_8r.ptr = 21474836485LL;
      v280 = fmt_Sprintf(dstbh, (_slice_interface__0)dst_8r);
      v110 = runtime_convTstring(v280);
      v108 = v237;
      v109 = (internal_abi_ITab *)"`]-";
    }

    result.offset = v108;
    result.err.tab = v109;
    result.err.data = v110;
    return result;
  }

  v58 = (unsigned __int32)cap + v237;
  if ( (int)v237 > (int)((int)cap + v237) || bytes.len < (int)v58 )
  {
    v279.str = (uint8 *)"data truncated";
    v279.len = 14;
    dstbg.str = (uint8 *)"data truncated";
    dstbg.len = 14;
    result.offset = v237;
    result.err.tab = (internal_abi_ITab *)"`]-";
    result.err.data = runtime_convTstring(dstbg);
    return result;
  }

  if ( bytes.cap < v58 )
  {
    runtime_panicSliceAcap();
  }

  if ( v237 > v58 )
  {
    runtime_panicSliceB();
  }

  v254 = (unsigned int)cap + v237;
  v248 = v55;
  v239 = bytes.cap - v237;
  v247 = v237 & ((int)(v237 - bytes.cap) >> 31);
  v257 = &bytes.array[v247];
  dsto = reflect_Value_Addr(v);
  v228 = reflect_valueInterface(dsto, 1);
  if ( v228._type )
  {
    Hash = v228._type->Hash;
    v60 = v228.data;
    v258 = (math_big_Int **)v228.data;
    if ( Hash > 2954893104 )
    {
      if ( Hash > 3276427854 )
      {
        if ( Hash == -247483141 )
        {
          if ( v228._type == &RTYPE__ptr_encoding_asn1_Enumerated )
          {
            dstv.array = &bytes.array[v247];
            *(_QWORD *)&dstv.len = __PAIR64__(v239, (unsigned int)cap);
            v215 = encoding_asn1_parseInt32(dstv);
            if ( !v215._r1.tab )
            {
              *v258 = (math_big_Int *)v215._r0;
            }

            result.offset = (int)cap + v237;
            result.err = v215._r1;
            return result;
          }
        }

        else if ( Hash == -75926911 && v228._type == &RTYPE__ptr_encoding_asn1_Flag )
        {
          *(_BYTE *)v228.data = 1;
          result.offset = (int)cap + v237;
          result.err.tab = v249;
          result.err.data = v268;
          return result;
        }
      }

      else if ( Hash == -1165137366 )
      {
        if ( v228._type == &RTYPE__ptr_encoding_asn1_RawValue )
        {
          if ( initOffset > v254 )
          {
            runtime_panicSliceB();
          }

          v77 = (int)cap + v237;
          ((void (__fastcall *)(_DWORD, reflect_StructField_0 *))loc_8ECAC)(0, &field);
          field.Name.str = v236;
          field.Name.len = v40;
          LOBYTE(field.PkgPath.str) = v233;
          field.PkgPath.len = (__int32)&bytes.array[v247];
          field.Type.tab = cap;
          field.Type.data = (void *)(bytes.cap - v237);
          field.Tag.str = &bytes.array[initOffset & ((initOffset - bytes.cap) >> 31)];
          field.Tag.len = v254 - initOffset;
          field.Offset = v79;
          v80 = *v78;
          if ( *(_DWORD *)&runtime_writeBarrier.enabled )
          {
            runtime_wbMove((internal_abi_Type *)&RTYPE_encoding_asn1_RawValue, v78, &field);
            v77 = (int)cap + v237;
          }

          ((void (*)(void))loc_8F08C)();
          result.offset = v77;
          result.err.tab = v249;
          result.err.data = v268;
          return result;
        }
      }

      else if ( Hash == -1018539442 && v228._type == &RTYPE__ptr__ptr_math_big_Int )
      {
        dstu.array = &bytes.array[v247];
        *(_QWORD *)&dstu.len = __PAIR64__(v239, (unsigned int)cap);
        v214 = encoding_asn1_parseBigInt(dstu);
        v81 = v214._r1.tab;
        v82 = v214._r1.data;
        if ( !v214._r1.tab )
        {
          v83 = v258;
          v84 = *(_BYTE *)v258;
          if ( *(_DWORD *)&runtime_writeBarrier.enabled )
          {
            runtime_gcWriteBarrier2();
            *(_DWORD *)bytes.len = v214._r0;
            *(_DWORD *)(bytes.len + 4) = *v83;
          }

          *v83 = v214._r0;
        }

        result.offset = (int)cap + v237;
        result.err.tab = v81;
        result.err.data = v82;
        return result;
      }
    }

    else if ( Hash == 1111390493 )
    {
      if ( v228._type == &RTYPE__ptr_encoding_asn1_BitString )
      {
        if ( cap )
        {
          v61 = bytes.array[v247];
          if ( v61 > 7u
            || cap == (internal_abi_ITab *)1 && v61
            || (v62 = (char *)cap[-1].Fun + 3,
                (*((_BYTE *)cap + (_DWORD)v257 - 1) & (unsigned __int8)((1 << v61) - 1)) != 0) )
          {
            v277.str = (uint8 *)"invalid padding bits in BIT STRING";
            v277.len = 34;
            dstp.str = (uint8 *)"invalid padding bits in BIT STRING";
            dstp.len = 34;
            dst_8k = runtime_convTstring(dstp);
            v60 = v228.data;
            v63 = 0;
            v64 = 0;
            v65 = nullptr;
            v66 = (internal_abi_ITab *)"`]-";
            v67 = dst_8k;
            v62 = nullptr;
          }
          else
          {
            v63 = 8 * (_DWORD)v62 - v61;
            v65 = &v257[((int)(1 - v239) >> 31) & 1];
            v64 = v239 - 1;
            v66 = nullptr;
            v67 = nullptr;
          }
        }
        else
        {
          v278.str = (uint8 *)"zero length BIT STRING";
          v278.len = 22;
          dstq.str = (uint8 *)"zero length BIT STRING";
          dstq.len = 22;
          dst_8l = runtime_convTstring(dstq);
          v60 = v228.data;
          v63 = 0;
          v64 = 0;
          v65 = nullptr;
          v66 = (internal_abi_ITab *)"`]-";
          v67 = dst_8l;
          v62 = nullptr;
        }

        v60[1] = v62;
        v60[2] = v64;
        v60[3] = v63;
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          runtime_gcWriteBarrier2();
          *(_DWORD *)bytes.len = v65;
          *(_DWORD *)(bytes.len + 4) = *v60;
        }

        *v60 = v65;
        result.offset = (int)cap + v237;
        result.err.tab = v66;
        result.err.data = v67;
        return result;
      }
    }

    else if ( Hash == -1898514526 )
    {
      if ( v228._type == &RTYPE__ptr_time_Time )
      {
        if ( v248 == 23 )
        {
          ((void (__fastcall *)(_DWORD, reflect_StructField_0 *))loc_8ECBC)(0, &field);
          dstr.array = &bytes.array[v247];
          *(_QWORD *)&dstr.len = __PAIR64__(v239, (unsigned int)cap);
          v250 = encoding_asn1_parseUTCTime(dstr).err.tab;
          v68 = ((int (*)(void))loc_8F0AC)();
          ((void (__fastcall *)(int, reflect_StructField_0 *, reflect_flag *))loc_8F0AC)(v68, &field, &v259.flag);
          v70 = *(_BYTE *)v228.data;
          if ( *(_DWORD *)&runtime_writeBarrier.enabled )
          {
            v268 = v69;
            runtime_wbMove((internal_abi_Type *)&RTYPE_time_Time, v228.data, &v259.flag);
          }
        }
        else
        {
          ((void (__fastcall *)(_DWORD, reflect_StructField_0 *))loc_8ECBC)(0, &field);
          dsts.array = &bytes.array[v247];
          *(_QWORD *)&dsts.len = __PAIR64__(v239, (unsigned int)cap);
          v250 = encoding_asn1_parseGeneralizedTime(dsts).err.tab;
          v72 = ((int (*)(void))loc_8F0AC)();
          ((void (__fastcall *)(int, reflect_StructField_0 *, reflect_flag *))loc_8F0AC)(v72, &field, &v259.flag);
          v74 = *(_BYTE *)v228.data;
          if ( *(_DWORD *)&runtime_writeBarrier.enabled )
          {
            v268 = v73;
            runtime_wbMove((internal_abi_Type *)&RTYPE_time_Time, v228.data, &v259.flag);
          }
        }

        ((void (*)(void))loc_8F0AC)();
        result.offset = (int)cap + v237;
        result.err.tab = v250;
        result.err.data = v71;
        return result;
      }
    }

    else if ( Hash == -1340074192 && v228._type == &RTYPE__ptr_encoding_asn1_ObjectIdentifier )
    {
      dstt.array = &bytes.array[v247];
      *(_QWORD *)&dstt.len = __PAIR64__(v239, (unsigned int)cap);
      v213 = encoding_asn1_parseObjectIdentifier(dstt);
      v75 = v213.s.array;
      v76 = v213.err.tab;
      v258[1] = (math_big_Int *)v213.s.len;
      v258[2] = (math_big_Int *)v213.s.cap;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier2();
        *(_DWORD *)bytes.len = v75;
        *(_DWORD *)(bytes.len + 4) = *v258;
      }

      *v258 = (math_big_Int *)v75;
      result.offset = (int)cap + v237;
      result.err.tab = v76;
      result.err.data = v213.err.data;
      return result;
    }
  }

  v85 = v.flag;
  v86 = v.flag & 0x1F;
  if ( v86 <= 6 )
  {
    if ( v86 == 1 )
    {
      if ( cap == (internal_abi_ITab *)1 )
      {
        if ( bytes.array[v247] )
        {
          if ( bytes.array[v247] == 255 )
          {
            v98 = 1;
            v99 = nullptr;
            v100 = nullptr;
          }
          else
          {
            v275.str = (uint8 *)"invalid boolean";
            v275.len = 15;
            dstbb.str = (uint8 *)"invalid boolean";
            dstbb.len = 15;
            dst_8n = runtime_convTstring(dstbb);
            v98 = 0;
            v99 = (internal_abi_ITab *)"`]-";
            v100 = dst_8n;
            v85 = v.flag;
          }
        }
        else
        {
          v98 = 0;
          v99 = nullptr;
          v100 = nullptr;
        }
      }
      else
      {
        v276.str = (uint8 *)"invalid boolean";
        v276.len = 15;
        dstbc.str = (uint8 *)"invalid boolean";
        dstbc.len = 15;
        v100 = runtime_convTstring(dstbc);
        v85 = v.flag;
        v99 = (internal_abi_ITab *)"`]-";
        v98 = 0;
      }

      if ( !v99 )
      {
        v261 = v100;
        dstbd.typ_ = v.typ_;
        *(_QWORD *)&dstbd.ptr = __PAIR64__(v85, (unsigned int)v.ptr);
        reflect_Value_SetBool(dstbd, v98);
        v99 = nullptr;
        v100 = v261;
      }

      result.offset = (int)cap + v237;
      result.err.tab = v99;
      result.err.data = v100;
      return result;
    }

    if ( v86 == 2 )
    {
      v101 = v.flag == 0;
    }
    else
    {
      if ( v86 < 5 )
      {
        v93 = v.flag == 0;

LABEL_xD0C0:
        if ( v93 || (v.flag & 0x200) != 0 )
        {
          v106 = reflect_Value_typeSlow(v);
        }
        else
        {
          v106.tab = (internal_abi_ITab *)&go_itab__ptr_reflect_rtype_comma_reflect_Type;
          v106.data = v.typ_;
        }

        dst_4.tab = (internal_abi_ITab *)((int (__gostk *)(void *))v106.tab[9].Type)(v106.data);
        v107 = (string)dst_4;
        dst_4c.str = (uint8 *)"unsupported: ";
        dst_4c.len = 13;
        v269 = runtime_concatstring2(nullptr, dst_4c, v107);
        result.offset = (int)cap + v237;
        result.err.tab = (internal_abi_ITab *)"`]-";
        result.err.data = runtime_convTstring(v269);
        return result;
      }

      v101 = v.flag == 0;
    }

    if ( v101 || (v.flag & 0x200) != 0 )
    {
      v219 = reflect_Value_typeSlow(v);
      v103 = v219.data;
      v102 = v219.tab;
    }
    else
    {
      v102 = (internal_abi_ITab *)&go_itab__ptr_reflect_rtype_comma_reflect_Type;
      v103 = v.typ_;
    }

    if ( ((int (__gostk *)(void *))v102[9].Inter)(v103) == 4 )
    {
      dstbe.array = &bytes.array[v247];
      *(_QWORD *)&dstbe.len = __PAIR64__(v239, (unsigned int)cap);
      v220 = encoding_asn1_parseInt32(dstbe);
      v104 = v220._r1.tab;
      v105 = v220._r1.data;
      if ( !v220._r1.tab )
      {
        reflect_Value_SetInt(v, v220._r0);
        v104 = nullptr;
        v105 = v220._r1.data;
      }
    }
    else
    {
      dstbf.array = &bytes.array[v247];
      *(_QWORD *)&dstbf.len = __PAIR64__(v239, (unsigned int)cap);
      v221 = encoding_asn1_parseInt64(dstbf);
      v104 = v221.err.tab;
      v105 = v221.err.data;
      if ( !v221.err.tab )
      {
        reflect_Value_SetInt(v, v221.ret);
        v104 = nullptr;
        v105 = v221.err.data;
      }
    }

    result.offset = (int)cap + v237;
    result.err.tab = v104;
    result.err.data = v105;
    return result;
  }

  if ( v86 == 23 )
  {
    dst_4.tab = (internal_abi_ITab *)((int (__gostk *)(_ptr_internal_abi_Type))tab[2].Fun[0])(x);
    if ( ((int (__gostk *)(void *))dst_4.tab[5].Type)(dst_4.data) == 8 )
    {
      Slice = reflect_MakeSlice((reflect_Type_0)__PAIR64__((unsigned int)x, (unsigned int)tab), (int)cap, (int)cap);
      reflect_Value_Set(v, Slice);
      v273[0] = &bytes.array[v247];
      v273[1] = cap;
      v273[2] = bytes.cap - v237;
      v94 = RTYPE__slice_uint8.Kind_ & 0x1F;
      if ( (RTYPE__slice_uint8.Kind_ & 0x20) == 0 )
      {
        v94 |= 128u;
      }

      v218.typ_ = (_ptr_internal_abi_Type)&RTYPE__slice_uint8;
      *(_QWORD *)&v218.ptr = __PAIR64__(v94, v273);
      reflect_Copy(v, v218);
      result.offset = (int)cap + v237;
      result.err.tab = v249;
      result.err.data = v268;
    }
    else
    {
      dst_4.tab = (internal_abi_ITab *)((int (__gostk *)(_ptr_internal_abi_Type))tab[2].Fun[0])(x);
      v95 = dst_4;
      dstba.array = &bytes.array[v247];
      *(_QWORD *)&dstba.len = __PAIR64__(v239, (unsigned int)cap);
      v231 = encoding_asn1_parseSequenceOf(dstba, (reflect_Type_0)__PAIR64__((unsigned int)x, (unsigned int)tab), v95);
      v96 = v231.err.tab;
      v97 = v231.err.data;
      if ( !v231.err.tab )
      {
        reflect_Value_Set(v, v231.ret);
        v96 = nullptr;
        v97 = v231.err.data;
      }

      result.offset = (int)cap + v237;
      result.err.tab = v96;
      result.err.data = v97;
    }

    return result;
  }

  if ( v86 == 24 )
  {
    if ( v248 <= 19 )
    {
      switch ( v248 )
      {
        case 12:
          dstx.array = &bytes.array[v247];
          *(_QWORD *)&dstx.len = __PAIR64__(v239, (unsigned int)cap);
          if ( unicode_utf8_Valid(dstx) )
          {
            ret = runtime_slicebytetostring(nullptr, v257, (int)cap);
            v90 = nullptr;
            v89 = nullptr;
          }
          else
          {
            dst_4b = runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
            dst_4b[1] = 26;
            *dst_4b = "asn1: invalid UTF-8 string";
            v90 = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
            v89 = dst_4b;
            ret = 0;
          }

          goto LABEL_xD814;

        case 18:
          for ( m = 0; m < (int)cap; ++m )
          {
            v127 = v257[m];
            if ( (unsigned __int8)(v127 - 48) > 9u && v127 != 32 )
            {
              v272.str = (uint8 *)"NumericString contains invalid character";
              v272.len = 40;
              dstbn.str = (uint8 *)"NumericString contains invalid character";
              dstbn.len = 40;
              ret = (string)(unsigned int)runtime_convTstring(dstbn);
              v90 = (internal_abi_ITab *)"`]-";
              v128 = nullptr;
              goto LABEL_xD9B8;
            }
          }

          v224 = runtime_slicebytetostring(nullptr, v257, (int)cap);
          ret.len = v224.len;
          v90 = nullptr;
          v128 = v224.str;
          ret.str = nullptr;

LABEL_xD9B8:
          v129 = v128;
          v89 = ret.str;
          ret.str = v129;
          goto LABEL_xD814;

        case 19:
          dstw.array = &bytes.array[v247];
          *(_QWORD *)&dstw.len = __PAIR64__(v239, (unsigned int)cap);
          v216 = encoding_asn1_parsePrintableString(dstw);
          ret = v216.ret;
          v89 = v216.err.data;
          v90 = v216.err.tab;

LABEL_xD814:
          if ( !v90 )
          {
            v268 = v89;
            reflect_Value_SetString(v, ret);
            v90 = nullptr;
            v89 = v268;
          }

          result.offset = (int)cap + v237;
          result.err.tab = v90;
          result.err.data = v89;
          return result;
      }

LABEL_xCB38:
      v295 = &RTYPE_int;
      v296 = runtime_convT32(v248);
      dsty.str = (uint8 *)"internal error: unknown string type %d";
      dsty.len = 38;
      dst_8m.typ_ = (_ptr_internal_abi_Type)&v295;
      *(_QWORD *)&dst_8m.ptr = 4294967297LL;
      v270 = fmt_Sprintf(dsty, (_slice_interface__0)dst_8m);
      v89 = runtime_convTstring(v270);
      v90 = (internal_abi_ITab *)"`]-";
      ret = 0;
      goto LABEL_xD814;
    }

    if ( v248 > 22 )
    {
      if ( v248 != 27 )
      {
        if ( v248 == 30 )
        {
          dstz.array = &bytes.array[v247];
          *(_QWORD *)&dstz.len = __PAIR64__(v239, (unsigned int)cap);
          v217 = encoding_asn1_parseBMPString(dstz);
          ret = v217._r0;
          v89 = v217._r1.data;
          v90 = v217._r1.tab;
          goto LABEL_xD814;
        }

        goto LABEL_xCB38;
      }
    }

    else if ( v248 != 20 )
    {
      if ( v248 == 22 )
      {
        for ( n = 0; n < (int)cap; ++n )
        {
          if ( v257[n] >= 128u )
          {
            v271.str = (uint8 *)"IA5String contains invalid character";
            v271.len = 36;
            dstbm.str = (uint8 *)"IA5String contains invalid character";
            dstbm.len = 36;
            ret = (string)(unsigned int)runtime_convTstring(dstbm);
            v90 = (internal_abi_ITab *)"`]-";
            v125 = nullptr;
            goto LABEL_xD920;
          }
        }

        v223 = runtime_slicebytetostring(nullptr, v257, (int)cap);
        ret.len = v223.len;
        v90 = nullptr;
        v125 = v223.str;
        ret.str = nullptr;

LABEL_xD920:
        v126 = v125;
        v89 = ret.str;
        ret.str = v126;
        goto LABEL_xD814;
      }

      goto LABEL_xCB38;
    }

    ret = runtime_slicebytetostring(nullptr, v257, (int)cap);
    v89 = nullptr;
    v90 = nullptr;
    goto LABEL_xD814;
  }

  if ( v86 != 25 )
  {
    v93 = v.flag == 0;
    goto LABEL_xD0C0;
  }

  for ( ii = 0; ; ii = i + 1 )
  {
    i = ii;
    if ( ii >= ((int (__gostk *)(_ptr_internal_abi_Type))tab[6].Hash)(x) )
    {
      break;
    }

    ((void (__gostk *)(_ptr_internal_abi_Type, int))tab[3].Inter)(x, i);
    v112 = ((int (*)(void))loc_8F06C)();
    ((void (__fastcall *)(int, reflect_StructField_0 *, reflect_flag *))loc_8F06C)(v112, &field, &v259.flag);
    if ( v260 )
    {
      v274.str = (uint8 *)"struct contains unexported fields";
      v274.len = 33;
      dstbj.str = (uint8 *)"struct contains unexported fields";
      dstbj.len = 33;
      result.offset = (int)cap + v237;
      result.err.tab = (internal_abi_ITab *)"`]-";
      result.err.data = runtime_convTstring(dstbj);
      return result;
    }
  }

  if ( ((int (__gostk *)(_ptr_internal_abi_Type))tab[6].Hash)(x) > 0 )
  {
    ((void (__gostk *)(_ptr_internal_abi_Type))tab[3].Inter)(x);
    ((void (*)(void))loc_8F06C)();
    v113 = encoding_asn1_rawContentsType.tab == field.Type.tab
        && runtime_ifaceeq(field.Type.tab, field.Type.data, encoding_asn1_rawContentsType.data);
  }
  else
  {
    v113 = 0;
  }

  if ( v113 )
  {
    if ( initOffset > v254 )
    {
      runtime_panicSliceB();
    }

    v230 = reflect_Value_Field(v, 0);
    v267 = v230.typ_;
    ptr = v230.ptr;
    dstbk.array = &bytes.array[initOffset & ((initOffset - bytes.cap) >> 31)];
    dstbk.len = v254 - initOffset;
    dstbk.cap = bytes.cap - initOffset;
    v114 = runtime_convTslice(dstbk);
    v115 = RTYPE_encoding_asn1_RawContent.Kind_ & 0x1F;
    if ( (RTYPE_encoding_asn1_RawContent.Kind_ & 0x20) == 0 )
    {
      v115 |= 128u;
    }

    dstbl.typ_ = v267;
    *(_QWORD *)&dstbl.ptr = __PAIR64__(v230.flag, (unsigned int)ptr);
    v222.typ_ = &RTYPE_encoding_asn1_RawContent;
    *(_QWORD *)&v222.ptr = __PAIR64__(v115, (unsigned int)v114);
    reflect_Value_Set(dstbl, v222);
  }

  v116 = 0;
  v117 = 0;
  v118 = v249;
  v119 = v268;
  while ( 1 )
  {
    v240 = v116;
    innerOffset = v117;
    v251 = v118;
    v268 = v119;
    if ( v116 >= ((int (__gostk *)(_ptr_internal_abi_Type))tab[6].Hash)(x) )
    {
      break;
    }

    ((void (__gostk *)(_ptr_internal_abi_Type, int))tab[3].Inter)(x, v240);
    ((void (*)(void))loc_8F06C)();
    v120 = v240;
    if ( v240 )
    {
      v121 = 0;
    }

    else if ( encoding_asn1_rawContentsType.tab == field.Type.tab )
    {
      v121 = runtime_ifaceeq(field.Type.tab, field.Type.data, encoding_asn1_rawContentsType.data);
      v120 = v240;
    }
    else
    {
      v121 = 0;
    }

    if ( v121 )
    {
      offset = innerOffset;
      v123 = v251;
      v124 = v268;
    }
    else
    {
      *(reflect_Value *)&dst[16] = reflect_Value_Field(v, v120);
      v267 = *(internal_abi_Type **)&dst[16];
      ptr = *(unsafe_Pointer *)&dst[20];
      v246 = *(_DWORD *)&dst[24];
      *(_QWORD *)&dst[16] = (unsigned __int64)reflect_StructTag_Lookup(
                                                field.Tag,
                                                (string)(*(unsigned int *)"\x7F\x8C0" | 0x400000000LL)).value;
      *(encoding_asn1_fieldParameters *)&dst[8] = encoding_asn1_parseFieldParameters(*(string *)&dst[16]);
      ((void (*)(void))loc_8F0A4)();
      *(_DWORD *)dst = v267;
      *(_QWORD *)&dst[4] = __PAIR64__(v246, (unsigned int)ptr);
      *(_DWORD *)&dst[12] = &bytes.array[v247];
      *(_QWORD *)&dst[16] = __PAIR64__(v239, (unsigned int)cap);
      ((void (*)(void))loc_8F0A4)();
      v232 = encoding_asn1_parseField(
               *(reflect_Value *)dst,
               *(_slice_uint8 *)&dst[12],
               innerOffset,
               *(encoding_asn1_fieldParameters *)&dst[28]);
      v123 = v232.err.tab;
      v124 = v232.err.data;
      if ( v232.err.tab )
      {
        result.offset = (int)cap + v237;
        result.err = v232.err;
        return result;
      }

      offset = v232.offset;
    }

    v118 = v123;
    v119 = v124;
    v116 = v240 + 1;
    v117 = offset;
  }

  result.offset = (int)cap + v237;
  result.err.tab = v251;
  result.err.data = v268;
  return result;
}
