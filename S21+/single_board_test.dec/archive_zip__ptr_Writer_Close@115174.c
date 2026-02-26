// archive/zip.(*Writer).Close
error_0 __gostk archive_zip__ptr_Writer_Close(archive_zip_Writer *w)
{
  _DWORD *v1; // r8
  int v2; // r10
  int v3; // r1
  archive_zip_Writer *v4; // r0
  archive_zip_fileWriter_0 *last; // r1
  archive_zip_fileWriter_0 *v6; // r1
  int v7; // r1
  archive_zip_countWriter_0 *cw; // r1
  unsigned int count_high; // r2
  int count; // r1
  archive_zip_header **array; // r3
  signed int len; // r4
  signed int v13; // r5
  _46_uint8 *p__46_uint8; // r0
  uint8 *v15; // r7
  int cap; // r8
  int v17; // r8
  uint8 *v18; // r9
  archive_zip_header *v19; // r2
  uint16 CreatorVersion; // r12
  uint8 *v21; // r8
  int v22; // r9
  int v23; // r9
  uint8 *v24; // r12
  uint16 ReaderVersion; // r7
  uint8 *v26; // r8
  int v27; // r9
  int v28; // r9
  uint8 *v29; // r12
  uint16 Flags; // r7
  uint8 *v31; // r8
  int v32; // r9
  int v33; // r9
  uint8 *v34; // r12
  uint16 Method; // r7
  uint8 *v36; // r8
  int v37; // r9
  int v38; // r9
  uint8 *v39; // r12
  uint16 ModifiedTime; // r7
  uint8 *v41; // r8
  int v42; // r9
  int v43; // r9
  uint8 *v44; // r12
  uint16 ModifiedDate; // r7
  uint8 *v46; // r8
  int v47; // r9
  int v48; // r9
  uint8 *v49; // r12
  uint32 CRC32; // r7
  uint8 *v51; // r8
  int v52; // r9
  unsigned int v53; // r7
  int v54; // r9
  uint8 *v55; // r12
  _DWORD *p_str; // lr
  uint8 *v57; // r6
  int v58; // r7
  int v59; // r7
  uint8 *v60; // r8
  int v61; // r6
  _BYTE *v62; // r1
  int UncompressedSize64_high; // lr
  int UncompressedSize64; // r1
  int CompressedSize64_high; // r1
  int CompressedSize64; // lr
  int offset_high; // lr
  int offset; // r1
  unsigned int oldCap; // r7
  signed __int32 v70; // r9
  int v71; // r12
  void *v72; // r1
  _ptr_archive_zip_FileHeader FileHeader; // r1
  uint8 *v74; // r2
  int v75; // r3
  uint8 *v76; // r4
  int v77; // r7
  int v78; // r6
  uint8 *v79; // r7
  uint32 UncompressedSize; // r3
  int v81; // r7
  uint8 *v82; // r4
  int v83; // r7
  int v84; // r6
  uint8 *v85; // r7
  signed __int32 v86; // r3
  uint8 *v87; // r4
  int v88; // r7
  int v89; // r6
  uint8 *v90; // r7
  __int32 v91; // r3
  int v92; // r3
  int v93; // r4
  uint8 *v94; // r6
  int v95; // r7
  int v96; // r4
  uint8 *v97; // r8
  uint32 ExternalAttrs; // r3
  uint8 *v99; // r4
  int v100; // r6
  unsigned int v101; // r3
  int v102; // r6
  uint8 *v103; // r7
  int v104; // r6
  int v105; // r3
  int v106; // r4
  void (__gostk **testHookCloseSizeOffset)(unsigned int, int, int, unsigned int); // r7
  int v108; // r5
  unsigned int v109; // r6
  int v110; // r8
  _76_uint8 *p__76_uint8; // r0
  uint8 *v112; // r6
  int v113; // r8
  int v114; // r7
  uint8 *v115; // r8
  uint8 *v116; // r7
  int v117; // r8
  int v118; // r8
  uint8 *v119; // r9
  uint8 *v120; // r8
  int v121; // r9
  int v122; // r9
  uint8 *v123; // r12
  uint8 *v124; // r7
  int v125; // r8
  int v126; // r8
  uint8 *v127; // r9
  uint8 *v128; // r7
  int v129; // r8
  int v130; // r8
  uint8 *v131; // r9
  uint8 *v132; // r7
  int v133; // r8
  int v134; // r8
  uint8 *v135; // r9
  unsigned int v136; // r6
  int v137; // r8
  int v138; // r7
  uint8 *v139; // r5
  int v140; // r3
  int v141; // r3
  uint8 *v142; // r4
  uint8 *v143; // r2
  int v144; // r3
  int v145; // r3
  uint8 *v146; // r4
  unsigned int v147; // r5
  int v148; // r3
  uint8 *v149; // r2
  int v150; // r3
  int v151; // r3
  uint8 *v152; // r4
  int v153; // r5
  int v154; // r3
  uint8 *v155; // r2
  int v156; // r3
  int v157; // r3
  uint8 *v158; // r4
  uint8 *v159; // r4
  int v160; // r6
  int v161; // r6
  uint8 *v162; // r7
  uint8 *v163; // r4
  int v164; // r6
  int v165; // r6
  uint8 *v166; // r7
  int v167; // r9
  int v168; // r6
  uint8 *v169; // r4
  int v170; // r7
  int v171; // r6
  uint8 *v172; // r7
  int v173; // r3
  _22_uint8 *p__22_uint8; // r0
  int v175; // r2
  int v176; // r3
  int v177; // r6
  uint8 *v178; // r4
  int v179; // r5
  __int16 v180; // r2
  uint8 *v181; // r5
  int v182; // r7
  int v183; // r6
  uint8 *v184; // r7
  uint8 *v185; // r3
  int v186; // r5
  int v187; // r4
  uint8 *v188; // r5
  unsigned int v189; // r2
  uint8 *v190; // r3
  int v191; // r5
  int v192; // r4
  uint8 *v193; // r5
  int v194; // r2
  uint8 *v195; // r3
  int v196; // r5
  int v197; // r4
  uint8 *v198; // r5
  __int32 v199; // r6
  int v200; // r6
  io_Writer_0 v201; // [sp+4h] [bp-C4h]
  io_Writer_0 v202; // [sp+4h] [bp-C4h]
  io_Writer_0 v203; // [sp+4h] [bp-C4h]
  error_0 v204; // [sp+8h] [bp-C0h]
  errors_errorString *p_errors_errorString; // [sp+8h] [bp-C0h]
  int et; // [sp+14h] [bp-B4h]
  int eta; // [sp+14h] [bp-B4h]
  int etb; // [sp+14h] [bp-B4h]
  int etc; // [sp+14h] [bp-B4h]
  runtime_slice v210; // [sp+18h] [bp-B0h]
  error_0 err; // [sp+18h] [bp-B0h]
  error_0 v212; // [sp+18h] [bp-B0h]
  _BYTE v213[4]; // [sp+24h] [bp-A4h] BYREF
  _DWORD v214[2]; // [sp+28h] [bp-A0h] BYREF
  _DWORD v215[2]; // [sp+30h] [bp-98h] BYREF
  int v216; // [sp+38h] [bp-90h] BYREF
  int v217; // [sp+3Ch] [bp-8Ch] BYREF
  int v218; // [sp+40h] [bp-88h]
  int v219; // [sp+44h] [bp-84h]
  unsigned int size_low4; // [sp+48h] [bp-80h]
  unsigned int records_low4_0; // [sp+4Ch] [bp-7Ch]
  int v222; // [sp+50h] [bp-78h]
  int64 v223; // [sp+54h] [bp-74h]
  int v224; // [sp+5Ch] [bp-6Ch]
  int v225; // [sp+60h] [bp-68h]
  signed __int32 v226; // [sp+64h] [bp-64h]
  signed __int32 v227; // [sp+68h] [bp-60h]
  signed int v228; // [sp+6Ch] [bp-5Ch]
  unsigned int records_low4; // [sp+70h] [bp-58h]
  archive_zip_countWriter_0 *v230; // [sp+74h] [bp-54h]
  archive_zip_countWriter_0 *v231; // [sp+78h] [bp-50h]
  archive_zip_countWriter_0 *v232; // [sp+7Ch] [bp-4Ch]
  archive_zip_countWriter_0 *v233; // [sp+80h] [bp-48h]
  archive_zip_header *h; // [sp+84h] [bp-44h]
  archive_zip_writeBuf eb; // [sp+88h] [bp-40h]
  archive_zip_writeBuf b; // [sp+94h] [bp-34h]
  archive_zip_writeBuf b_1; // [sp+A0h] [bp-28h]
  archive_zip_writeBuf b_0; // [sp+ACh] [bp-1Ch]
  uint8 *v239; // [sp+B8h] [bp-10h]
  archive_zip_header **v240; // [sp+BCh] [bp-Ch]
  uint8 *v241; // [sp+C0h] [bp-8h]
  uint8 *v242; // [sp+C4h] [bp-4h]
  error_0 result; // [sp+D0h] [bp+8h]

  v3 = *(_DWORD *)(v2 + 8);
  v4 = w;
  last = w->last;
  if ( last && !last->closed )
  {
    v204 = archive_zip__ptr_fileWriter_close(w->last);
    if ( v204.tab )
    {
      return v204;
    }

    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      v6 = w->last;
      runtime_gcWriteBarrier1();
      *v1 = v7;
    }
    else
    {
      v4 = w;
    }

    v4->last = nullptr;
  }

  if ( v4->closed )
  {
    p_errors_errorString = (errors_errorString *)runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
    p_errors_errorString->s.len = 24;
    p_errors_errorString->s.str = (uint8 *)"zip: writer closed twice";
    result.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
    result.data = p_errors_errorString;
    return result;
  }

  v4->closed = 1;
  cw = v4->cw;
  count_high = HIDWORD(v4->cw->count);
  v219 = count_high;
  count = cw->count;
  v218 = count;
  array = v4->dir.array;
  v240 = array;
  len = v4->dir.len;
  records_low4 = len;
  v13 = 0;
  while ( v13 < len )
  {
    v228 = v13;
    h = array[v13];
    p__46_uint8 = (_46_uint8 *)runtime_newobject((internal_abi_Type *)&RTYPE__46_uint8);
    b_0.array = (uint8 *)p__46_uint8;
    b_0.len = 46;
    b_0.cap = 46;
    *(_BYTE *)p__46_uint8 = 80;
    (*p__46_uint8)[1] = 75;
    (*p__46_uint8)[2] = 1;
    (*p__46_uint8)[3] = 2;
    if ( b_0.len < 4u )
    {
      runtime_panicSliceB();
    }

    v15 = b_0.array;
    cap = b_0.cap;
    b_0.len -= 4;
    b_0.cap -= 4;
    v17 = ((4 - cap) >> 31) & 4;
    v18 = &b_0.array[v17];
    b_0.array += v17;
    if ( b_0.len <= 1u )
    {
      runtime_panicIndex();
    }

    v19 = h;
    CreatorVersion = h->FileHeader->CreatorVersion;
    v15[v17] = CreatorVersion;
    v18[1] = HIBYTE(CreatorVersion);
    if ( b_0.len < 2u )
    {
      runtime_panicSliceB();
    }

    v21 = b_0.array;
    v22 = b_0.cap;
    b_0.len -= 2;
    b_0.cap -= 2;
    v23 = ((2 - v22) >> 31) & 2;
    v24 = &b_0.array[v23];
    b_0.array += v23;
    if ( b_0.len <= 1u )
    {
      runtime_panicIndex();
    }

    ReaderVersion = v19->FileHeader->ReaderVersion;
    v21[v23] = ReaderVersion;
    v24[1] = HIBYTE(ReaderVersion);
    if ( b_0.len < 2u )
    {
      runtime_panicSliceB();
    }

    v26 = b_0.array;
    v27 = b_0.cap;
    b_0.len -= 2;
    b_0.cap -= 2;
    v28 = ((2 - v27) >> 31) & 2;
    v29 = &b_0.array[v28];
    b_0.array += v28;
    if ( b_0.len <= 1u )
    {
      runtime_panicIndex();
    }

    Flags = v19->FileHeader->Flags;
    v26[v28] = Flags;
    v29[1] = HIBYTE(Flags);
    if ( b_0.len < 2u )
    {
      runtime_panicSliceB();
    }

    v31 = b_0.array;
    v32 = b_0.cap;
    b_0.len -= 2;
    b_0.cap -= 2;
    v33 = ((2 - v32) >> 31) & 2;
    v34 = &b_0.array[v33];
    b_0.array += v33;
    if ( b_0.len <= 1u )
    {
      runtime_panicIndex();
    }

    Method = v19->FileHeader->Method;
    v31[v33] = Method;
    v34[1] = HIBYTE(Method);
    if ( b_0.len < 2u )
    {
      runtime_panicSliceB();
    }

    v36 = b_0.array;
    v37 = b_0.cap;
    b_0.len -= 2;
    b_0.cap -= 2;
    v38 = ((2 - v37) >> 31) & 2;
    v39 = &b_0.array[v38];
    b_0.array += v38;
    if ( b_0.len <= 1u )
    {
      runtime_panicIndex();
    }

    ModifiedTime = v19->FileHeader->ModifiedTime;
    v36[v38] = ModifiedTime;
    v39[1] = HIBYTE(ModifiedTime);
    if ( b_0.len < 2u )
    {
      runtime_panicSliceB();
    }

    v41 = b_0.array;
    v42 = b_0.cap;
    b_0.len -= 2;
    b_0.cap -= 2;
    v43 = ((2 - v42) >> 31) & 2;
    v44 = &b_0.array[v43];
    b_0.array += v43;
    if ( b_0.len <= 1u )
    {
      runtime_panicIndex();
    }

    ModifiedDate = v19->FileHeader->ModifiedDate;
    v41[v43] = ModifiedDate;
    v44[1] = HIBYTE(ModifiedDate);
    if ( b_0.len < 2u )
    {
      runtime_panicSliceB();
    }

    v46 = b_0.array;
    v47 = b_0.cap;
    b_0.len -= 2;
    b_0.cap -= 2;
    v48 = ((2 - v47) >> 31) & 2;
    v49 = &b_0.array[v48];
    b_0.array += v48;
    if ( b_0.len <= 3u )
    {
      runtime_panicIndex();
    }

    CRC32 = v19->FileHeader->CRC32;
    v46[v48] = CRC32;
    v49[1] = BYTE1(CRC32);
    v49[2] = BYTE2(CRC32);
    v49[3] = HIBYTE(CRC32);
    if ( b_0.len < 4u )
    {
      runtime_panicSliceB();
    }

    v51 = b_0.array;
    v52 = b_0.cap;
    v53 = b_0.len - 4;
    b_0.len -= 4;
    b_0.cap -= 4;
    v54 = ((4 - v52) >> 31) & 4;
    v55 = &b_0.array[v54];
    b_0.array += v54;
    p_str = &v19->FileHeader->Name.str;
    if ( HIDWORD(v19->FileHeader->CompressedSize64) != 0
      || HIDWORD(v19->FileHeader->CompressedSize64) == 0 && LODWORD(v19->FileHeader->CompressedSize64) == -1
      || p_str[19] != 0
      || p_str[19] == 0 && p_str[18] == -1
      || HIDWORD(v19->offset) != 0
      || HIDWORD(v19->offset) == 0 && LODWORD(v19->offset) == -1 )
    {
      if ( v53 <= 3 )
      {
        runtime_panicIndex();
      }

      v51[v54] = -1;
      v55[1] = -1;
      v55[2] = -1;
      v55[3] = -1;
      if ( b_0.len < 4u )
      {
        runtime_panicSliceB();
      }

      v57 = b_0.array;
      v58 = b_0.cap;
      b_0.len -= 4;
      b_0.cap -= 4;
      v59 = ((4 - v58) >> 31) & 4;
      v60 = &b_0.array[v59];
      b_0.array += v59;
      if ( b_0.len <= 3u )
      {
        runtime_panicIndex();
      }

      v57[v59] = -1;
      v60[1] = -1;
      v60[2] = -1;
      v60[3] = -1;
      if ( b_0.len < 4u )
      {
        runtime_panicSliceB();
      }

      v61 = b_0.cap;
      b_0.len -= 4;
      b_0.cap -= 4;
      b_0.array += ((4 - v61) >> 31) & 4;
      v62 = v213;
      do
      {
        *v62++ = 0;
      }
      while ( (int)v62 <= (int)((_BYTE *)&v217 + 3) );

      v213[0] = 1;
      v213[1] = 0;
      v213[2] = 24;
      v213[3] = 0;
      eb.len = 24;
      eb.cap = 24;
      eb.array = (uint8 *)v214;
      UncompressedSize64_high = HIDWORD(v19->FileHeader->UncompressedSize64);
      UncompressedSize64 = v19->FileHeader->UncompressedSize64;
      v214[0] = UncompressedSize64;
      v214[1] = UncompressedSize64_high;
      eb.len = 16;
      eb.cap = 16;
      eb.array = (uint8 *)v215;
      CompressedSize64_high = HIDWORD(v19->FileHeader->CompressedSize64);
      CompressedSize64 = v19->FileHeader->CompressedSize64;
      v215[0] = CompressedSize64;
      v215[1] = CompressedSize64_high;
      eb.len = 8;
      eb.cap = 8;
      eb.array = (uint8 *)&v216;
      offset_high = HIDWORD(v19->offset);
      offset = v19->offset;
      v216 = offset;
      v217 = offset_high;
      v242 = (uint8 *)p__46_uint8;
      eb.len = 0;
      eb.cap = 0;
      oldCap = v19->FileHeader->Extra.cap;
      v70 = v19->FileHeader->Extra.len;
      v71 = v70 + 28;
      v72 = v19->FileHeader->Extra.array;
      if ( oldCap < v70 + 28 )
      {
        v227 = v19->FileHeader->Extra.len;
        v210 = runtime_growslice(v72, v70 + 28, oldCap, 28, (internal_abi_Type *)&RTYPE_uint8);
        v72 = v210.array;
        v71 = v210.len;
        oldCap = v210.cap;
      }

      v227 = oldCap;
      v226 = v71;
      v239 = (uint8 *)v72;
      runtime_memmove();
      FileHeader = h->FileHeader;
      FileHeader->Extra.len = v226;
      FileHeader->Extra.cap = v227;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier2();
        v74 = v239;
        MEMORY[0] = v239;
        MEMORY[4] = FileHeader->Extra.array;
      }
      else
      {
        v74 = v239;
      }

      FileHeader->Extra.array = v74;
      p__46_uint8 = (_46_uint8 *)v242;
      v19 = h;
    }
    else
    {
      if ( v53 <= 3 )
      {
        runtime_panicIndex();
      }

      v75 = p_str[14];
      v51[v54] = v75;
      v55[1] = BYTE1(v75);
      v55[2] = BYTE2(v75);
      v55[3] = HIBYTE(v75);
      if ( b_0.len < 4u )
      {
        runtime_panicSliceB();
      }

      v76 = b_0.array;
      b_0.len -= 4;
      v77 = 4 - b_0.cap;
      b_0.cap -= 4;
      v78 = (v77 >> 31) & 4;
      v79 = &b_0.array[v78];
      b_0.array += v78;
      if ( b_0.len <= 3u )
      {
        runtime_panicIndex();
      }

      UncompressedSize = v19->FileHeader->UncompressedSize;
      v76[v78] = UncompressedSize;
      v79[1] = BYTE1(UncompressedSize);
      v79[2] = BYTE2(UncompressedSize);
      v79[3] = HIBYTE(UncompressedSize);
      if ( b_0.len < 4u )
      {
        runtime_panicSliceB();
      }

      v81 = 4 - b_0.cap;
      b_0.len -= 4;
      b_0.cap -= 4;
      b_0.array += (v81 >> 31) & 4;
    }

    if ( b_0.len <= 1u )
    {
      runtime_panicIndex();
    }

    *(_WORD *)b_0.array = v19->FileHeader->Name.len;
    if ( b_0.len < 2u )
    {
      runtime_panicSliceB();
    }

    v82 = b_0.array;
    b_0.len -= 2;
    v83 = 2 - b_0.cap;
    b_0.cap -= 2;
    v84 = (v83 >> 31) & 2;
    v85 = &b_0.array[v84];
    b_0.array += v84;
    if ( b_0.len <= 1u )
    {
      runtime_panicIndex();
    }

    v86 = v19->FileHeader->Extra.len;
    v82[v84] = v86;
    v85[1] = BYTE1(v86);
    if ( b_0.len < 2u )
    {
      runtime_panicSliceB();
    }

    v87 = b_0.array;
    b_0.len -= 2;
    v88 = 2 - b_0.cap;
    b_0.cap -= 2;
    v89 = (v88 >> 31) & 2;
    v90 = &b_0.array[v89];
    b_0.array += v89;
    if ( b_0.len <= 1u )
    {
      runtime_panicIndex();
    }

    v91 = v19->FileHeader->Comment.len;
    v87[v89] = v91;
    v90[1] = BYTE1(v91);
    v92 = b_0.len;
    if ( b_0.len < 2u )
    {
      runtime_panicSliceB();
    }

    v93 = b_0.cap;
    b_0.len -= 2;
    b_0.cap -= 2;
    v94 = &b_0.array[((2 - v93) >> 31) & 2];
    b_0.array = v94;
    if ( (unsigned int)(v92 - 2) < 4 )
    {
      runtime_panicSliceB();
    }

    v95 = v93 - 6;
    v96 = ((6 - v93) >> 31) & 4;
    v97 = &v94[v96];
    b_0.array = &v94[v96];
    b_0.len = v92 - 6;
    b_0.cap = v95;
    if ( (unsigned int)(v92 - 6) <= 3 )
    {
      runtime_panicIndex();
    }

    ExternalAttrs = v19->FileHeader->ExternalAttrs;
    v94[v96] = ExternalAttrs;
    v97[1] = BYTE1(ExternalAttrs);
    v97[2] = BYTE2(ExternalAttrs);
    v97[3] = HIBYTE(ExternalAttrs);
    if ( b_0.len < 4u )
    {
      runtime_panicSliceB();
    }

    v99 = b_0.array;
    v100 = b_0.cap;
    v101 = b_0.len - 4;
    b_0.len -= 4;
    b_0.cap -= 4;
    v102 = ((4 - v100) >> 31) & 4;
    v103 = &b_0.array[v102];
    b_0.array += v102;
    if ( HIDWORD(v19->offset) )
    {
      if ( v101 <= 3 )
      {
        runtime_panicIndex();
      }

      v99[v102] = -1;
      v103[1] = -1;
      v103[2] = -1;
      v103[3] = -1;
      if ( b_0.len < 4u )
      {
        runtime_panicSliceB();
      }

      v104 = b_0.cap;
      b_0.len -= 4;
      b_0.cap -= 4;
      b_0.array += ((4 - v104) >> 31) & 4;
    }
    else
    {
      if ( v101 <= 3 )
      {
        runtime_panicIndex();
      }

      v105 = v19->offset;
      v99[v102] = v105;
      v103[1] = BYTE1(v105);
      v103[2] = BYTE2(v105);
      v103[3] = HIBYTE(v105);
      if ( b_0.len < 4u )
      {
        runtime_panicSliceB();
      }

      v106 = b_0.cap;
      b_0.len -= 4;
      b_0.cap -= 4;
      b_0.array += ((4 - v106) >> 31) & 4;
    }

    v233 = w->cw;
    et = ((int (__gostk *)(void *, uint8 *, int, int))v233->w.tab->Fun[0])(v233->w.data, (uint8 *)p__46_uint8, 46, 46);
    v233->count += et;
    if ( v210.array )
    {
      return *(error_0 *)&v210.array;
    }

    v201.tab = (internal_abi_ITab *)"xW-";
    v201.data = w->cw;
    err = io_WriteString(v201, h->FileHeader->Name).err;
    if ( err.tab )
    {
      return err;
    }

    v232 = w->cw;
    eta = ((int (__gostk *)(void *, uint8 *, signed __int32, signed __int32))v232->w.tab->Fun[0])(
            v232->w.data,
            h->FileHeader->Extra.array,
            h->FileHeader->Extra.len,
            h->FileHeader->Extra.cap);
    v232->count += eta;
    v202.tab = (internal_abi_ITab *)"xW-";
    v202.data = w->cw;
    *(_QWORD *)&v210.array = (unsigned __int64)io_WriteString(v202, h->FileHeader->Comment).err;
    if ( v210.array )
    {
      return *(error_0 *)&v210.array;
    }

    v13 = v228 + 1;
    v4 = w;
    count = v218;
    count_high = v219;
    array = v240;
    len = records_low4;
  }

  v223 = v4->cw->count;
  testHookCloseSizeOffset = (void (__gostk **)(unsigned int, int, int, unsigned int))v4->testHookCloseSizeOffset;
  v108 = v4->dir.len;
  records_low4 = v108;
  v225 = (v223 - __PAIR64__(count_high, count)) >> 32;
  size_low4 = v223 - count;
  v110 = v225;
  v109 = v223 - count;
  if ( testHookCloseSizeOffset )
  {
    (*testHookCloseSizeOffset)(v109, v225, count, count_high);
    count = v218;
    count_high = v219;
    v108 = records_low4;
    v109 = size_low4;
    v110 = v225;
  }

  v224 = v108 >> 31;
  if ( (unsigned int)v108 >= 65535 && v108 >= 0
    || v108 < 0
    || v110 != 0
    || v110 == 0 && v109 == -1
    || count_high != 0
    || count_high == 0 && count == -1 )
  {
    p__76_uint8 = (_76_uint8 *)runtime_newobject((internal_abi_Type *)&RTYPE__76_uint8);
    b_1.array = (uint8 *)p__76_uint8;
    b_1.len = 76;
    b_1.cap = 76;
    *(_BYTE *)p__76_uint8 = 80;
    (*p__76_uint8)[1] = 75;
    (*p__76_uint8)[2] = 6;
    (*p__76_uint8)[3] = 6;
    if ( b_1.len < 4u )
    {
      runtime_panicSliceB();
    }

    v112 = b_1.array;
    b_1.len -= 4;
    v113 = 4 - b_1.cap;
    b_1.cap -= 4;
    v114 = (v113 >> 31) & 4;
    v115 = &b_1.array[v114];
    b_1.array += v114;
    if ( b_1.len <= 7u )
    {
      runtime_panicIndex();
    }

    v112[v114] = 44;
    v115[1] = 0;
    v115[2] = 0;
    v115[3] = 0;
    v115[4] = 0;
    v115[5] = 0;
    v115[6] = 0;
    v115[7] = 0;
    if ( b_1.len < 8u )
    {
      runtime_panicSliceB();
    }

    v116 = b_1.array;
    v117 = b_1.cap;
    b_1.len -= 8;
    b_1.cap -= 8;
    v118 = ((8 - v117) >> 31) & 8;
    v119 = &b_1.array[v118];
    b_1.array += v118;
    if ( b_1.len <= 1u )
    {
      runtime_panicIndex();
    }

    v116[v118] = 45;
    v119[1] = 0;
    if ( b_1.len < 2u )
    {
      runtime_panicSliceB();
    }

    v120 = b_1.array;
    v121 = b_1.cap;
    b_1.len -= 2;
    b_1.cap -= 2;
    v122 = ((2 - v121) >> 31) & 2;
    v123 = &b_1.array[v122];
    b_1.array += v122;
    if ( b_1.len <= 1u )
    {
      runtime_panicIndex();
    }

    v120[v122] = 45;
    v123[1] = 0;
    if ( b_1.len < 2u )
    {
      runtime_panicSliceB();
    }

    v124 = b_1.array;
    v125 = b_1.cap;
    b_1.len -= 2;
    b_1.cap -= 2;
    v126 = ((2 - v125) >> 31) & 2;
    v127 = &b_1.array[v126];
    b_1.array += v126;
    if ( b_1.len <= 3u )
    {
      runtime_panicIndex();
    }

    v124[v126] = 0;
    v127[1] = 0;
    v127[2] = 0;
    v127[3] = 0;
    if ( b_1.len < 4u )
    {
      runtime_panicSliceB();
    }

    v128 = b_1.array;
    v129 = b_1.cap;
    b_1.len -= 4;
    b_1.cap -= 4;
    v130 = ((4 - v129) >> 31) & 4;
    v131 = &b_1.array[v130];
    b_1.array += v130;
    if ( b_1.len <= 3u )
    {
      runtime_panicIndex();
    }

    v128[v130] = 0;
    v131[1] = 0;
    v131[2] = 0;
    v131[3] = 0;
    if ( b_1.len < 4u )
    {
      runtime_panicSliceB();
    }

    v132 = b_1.array;
    v133 = b_1.cap;
    b_1.len -= 4;
    b_1.cap -= 4;
    v134 = ((4 - v133) >> 31) & 4;
    v135 = &b_1.array[v134];
    b_1.array += v134;
    if ( b_1.len <= 7u )
    {
      runtime_panicIndex();
    }

    v241 = (uint8 *)p__76_uint8;
    v136 = records_low4;
    v132[v134] = records_low4;
    v137 = v224;
    v138 = (v136 >> 8) | (v224 << 24);
    v135[1] = BYTE1(v136);
    v135[2] = BYTE2(v136);
    v135[3] = HIBYTE(v136);
    *((_DWORD *)v135 + 1) = v137;
    if ( b_1.len < 8u )
    {
      runtime_panicSliceB();
    }

    v139 = b_1.array;
    b_1.len -= 8;
    v140 = 8 - b_1.cap;
    b_1.cap -= 8;
    v141 = (v140 >> 31) & 8;
    v142 = &b_1.array[v141];
    b_1.array += v141;
    if ( b_1.len <= 7u )
    {
      runtime_panicIndex();
    }

    v139[v141] = v136;
    v142[1] = v138;
    v142[2] = BYTE2(v136);
    v142[3] = HIBYTE(v136);
    *((_DWORD *)v142 + 1) = v137;
    if ( b_1.len < 8u )
    {
      runtime_panicSliceB();
    }

    v143 = b_1.array;
    v144 = b_1.cap;
    b_1.len -= 8;
    b_1.cap -= 8;
    v145 = ((8 - v144) >> 31) & 8;
    v146 = &b_1.array[v145];
    b_1.array += v145;
    if ( b_1.len <= 7u )
    {
      runtime_panicIndex();
    }

    v147 = size_low4;
    v143[v145] = size_low4;
    v148 = v225;
    v146[1] = BYTE1(v147);
    v146[2] = BYTE2(v147);
    v146[3] = HIBYTE(v147);
    *((_DWORD *)v146 + 1) = v148;
    if ( b_1.len < 8u )
    {
      runtime_panicSliceB();
    }

    v149 = b_1.array;
    v150 = b_1.cap;
    b_1.len -= 8;
    b_1.cap -= 8;
    v151 = ((8 - v150) >> 31) & 8;
    v152 = &b_1.array[v151];
    b_1.array += v151;
    if ( b_1.len <= 7u )
    {
      runtime_panicIndex();
    }

    v153 = v218;
    v149[v151] = v218;
    v154 = v219;
    v152[1] = BYTE1(v153);
    v152[2] = BYTE2(v153);
    v152[3] = HIBYTE(v153);
    *((_DWORD *)v152 + 1) = v154;
    if ( b_1.len < 8u )
    {
      runtime_panicSliceB();
    }

    v155 = b_1.array;
    v156 = b_1.cap;
    b_1.len -= 8;
    b_1.cap -= 8;
    v157 = ((8 - v156) >> 31) & 8;
    v158 = &b_1.array[v157];
    b_1.array += v157;
    if ( b_1.len <= 3u )
    {
      runtime_panicIndex();
    }

    v155[v157] = 80;
    v158[1] = 75;
    v158[2] = 6;
    v158[3] = 7;
    if ( b_1.len < 4u )
    {
      runtime_panicSliceB();
    }

    v159 = b_1.array;
    v160 = b_1.cap;
    b_1.len -= 4;
    b_1.cap -= 4;
    v161 = ((4 - v160) >> 31) & 4;
    v162 = &b_1.array[v161];
    b_1.array += v161;
    if ( b_1.len <= 3u )
    {
      runtime_panicIndex();
    }

    v159[v161] = 0;
    v162[1] = 0;
    v162[2] = 0;
    v162[3] = 0;
    if ( b_1.len < 4u )
    {
      runtime_panicSliceB();
    }

    v163 = b_1.array;
    v164 = b_1.cap;
    b_1.len -= 4;
    b_1.cap -= 4;
    v165 = ((4 - v164) >> 31) & 4;
    v166 = &b_1.array[v165];
    b_1.array += v165;
    if ( b_1.len <= 7u )
    {
      runtime_panicIndex();
    }

    v167 = v223;
    v163[v165] = v223;
    v168 = HIDWORD(v223);
    v166[1] = BYTE1(v167);
    v166[2] = BYTE2(v167);
    v166[3] = HIBYTE(v167);
    *((_DWORD *)v166 + 1) = v168;
    if ( b_1.len < 8u )
    {
      runtime_panicSliceB();
    }

    v169 = b_1.array;
    b_1.len -= 8;
    v170 = 8 - b_1.cap;
    b_1.cap -= 8;
    v171 = (v170 >> 31) & 8;
    v172 = &b_1.array[v171];
    b_1.array += v171;
    if ( b_1.len <= 3u )
    {
      runtime_panicIndex();
    }

    v169[v171] = 1;
    v172[1] = 0;
    v172[2] = 0;
    v172[3] = 0;
    if ( b_1.len < 4u )
    {
      runtime_panicSliceB();
    }

    v173 = 4 - b_1.cap;
    b_1.len -= 4;
    b_1.cap -= 4;
    b_1.array += (v173 >> 31) & 4;
    v231 = w->cw;
    etb = ((int (__gostk *)(void *, uint8 *, int, int))v231->w.tab->Fun[0])(v231->w.data, v241, 76, 76);
    v231->count += etb;
    if ( v210.array )
    {
      return *(error_0 *)&v210.array;
    }

    count = -1;
    v109 = -1;
    v108 = 65535;
  }

  v222 = count;
  size_low4 = v109;
  records_low4_0 = v108;
  p__22_uint8 = (_22_uint8 *)runtime_newobject((internal_abi_Type *)&RTYPE__22_uint8);
  b.array = (uint8 *)p__22_uint8;
  b.len = 22;
  b.cap = 22;
  *(_BYTE *)p__22_uint8 = 80;
  (*p__22_uint8)[1] = 75;
  (*p__22_uint8)[2] = 5;
  (*p__22_uint8)[3] = 6;
  v175 = b.len;
  if ( b.len < 4u )
  {
    runtime_panicSliceB();
  }

  v176 = b.cap;
  b.len -= 4;
  v177 = 4 - b.cap;
  b.cap -= 4;
  v178 = &b.array[(v177 >> 31) & 4];
  b.array = v178;
  if ( (unsigned int)(v175 - 4) < 4 )
  {
    runtime_panicSliceB();
  }

  v179 = ((8 - v176) >> 31) & 4;
  b.array = &v178[v179];
  b.len = v175 - 8;
  b.cap = v176 - 8;
  if ( (unsigned int)(v175 - 8) <= 1 )
  {
    runtime_panicIndex();
  }

  v180 = records_low4_0;
  *(_WORD *)&v178[v179] = records_low4_0;
  if ( b.len < 2u )
  {
    runtime_panicSliceB();
  }

  v181 = b.array;
  b.len -= 2;
  v182 = 2 - b.cap;
  b.cap -= 2;
  v183 = (v182 >> 31) & 2;
  v184 = &b.array[v183];
  b.array += v183;
  if ( b.len <= 1u )
  {
    runtime_panicIndex();
  }

  v181[v183] = v180;
  v184[1] = HIBYTE(v180);
  if ( b.len < 2u )
  {
    runtime_panicSliceB();
  }

  v185 = b.array;
  b.len -= 2;
  v186 = 2 - b.cap;
  b.cap -= 2;
  v187 = (v186 >> 31) & 2;
  v188 = &b.array[v187];
  b.array += v187;
  if ( b.len <= 3u )
  {
    runtime_panicIndex();
  }

  v189 = size_low4;
  v185[v187] = size_low4;
  v188[1] = BYTE1(v189);
  v188[2] = BYTE2(v189);
  v188[3] = HIBYTE(v189);
  if ( b.len < 4u )
  {
    runtime_panicSliceB();
  }

  v190 = b.array;
  b.len -= 4;
  v191 = 4 - b.cap;
  b.cap -= 4;
  v192 = (v191 >> 31) & 4;
  v193 = &b.array[v192];
  b.array += v192;
  if ( b.len <= 3u )
  {
    runtime_panicIndex();
  }

  v194 = v222;
  v190[v192] = v222;
  v193[1] = BYTE1(v194);
  v193[2] = BYTE2(v194);
  v193[3] = HIBYTE(v194);
  if ( b.len < 4u )
  {
    runtime_panicSliceB();
  }

  v195 = b.array;
  b.len -= 4;
  v196 = 4 - b.cap;
  b.cap -= 4;
  v197 = (v196 >> 31) & 4;
  v198 = &b.array[v197];
  b.array += v197;
  if ( b.len <= 1u )
  {
    runtime_panicIndex();
  }

  v199 = w->comment.len;
  v195[v197] = v199;
  v198[1] = BYTE1(v199);
  if ( b.len < 2u )
  {
    runtime_panicSliceB();
  }

  v200 = 2 - b.cap;
  b.len -= 2;
  b.cap -= 2;
  b.array += (v200 >> 31) & 2;
  v230 = w->cw;
  etc = ((int (__gostk *)(void *, uint8 *, int, int))v230->w.tab->Fun[0])(v230->w.data, (uint8 *)p__22_uint8, 22, 22);
  v230->count += etc;
  if ( v210.array )
  {
    return *(error_0 *)&v210.array;
  }

  v203.tab = (internal_abi_ITab *)"xW-";
  v203.data = w->cw;
  v212 = io_WriteString(v203, w->comment).err;
  if ( v212.tab )
  {
    return v212;
  }

  if ( w->cw->w.tab != &go_itab__ptr_bufio_Writer_comma_io_Writer )
  {
    runtime_panicdottypeI(
      w->cw->w.tab,
      (internal_abi_Type *)&RTYPE__ptr_bufio_Writer,
      (internal_abi_Type *)&RTYPE_io_Writer);
  }

  return bufio__ptr_Writer_Flush((bufio_Writer_0 *)w->cw->w.data);
}
