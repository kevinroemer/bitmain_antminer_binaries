// crypto/tls.(*Conn).readRecordOrCCS
error_0 __gostk crypto_tls__ptr_Conn_readRecordOrCCS(crypto_tls_Conn_0 *c, bool expectChangeCipherSpec)
{
  _DWORD *v2; // r8
  int v3; // r10
  int v4; // r1
  unsigned int i; // r1
  signed __int32 len; // r3
  unsigned __int32 v7; // r2
  crypto_tls_Conn_0 *v8; // r2
  internal_abi_ITab *v9; // r1
  void *data; // r5
  internal_abi_ITab *v11; // r0
  void *v12; // r2
  _BOOL4 v13; // r1
  crypto_tls_Conn_0 *v14; // r1
  internal_abi_ITab *v15; // r3
  int v16; // r0
  internal_abi_ITab *v17; // r0
  crypto_tls_permanentError *p_crypto_tls_permanentError; // r0
  void *v19; // r1
  crypto_tls_Conn_0 *v20; // r2
  crypto_tls_Conn_0 *v21; // r3
  unsigned __int32 off; // r0
  uint8 *array; // r4
  signed __int32 v24; // r5
  uint8 *v25; // r6
  uint8 v26; // r2
  signed __int32 vers; // r8
  signed __int32 v28; // r9
  uint16 v29; // r5
  signed __int32 v30; // r6
  bool v31; // zf
  uint8 *v32; // r3
  __int32 v33; // r2
  unsigned __int32 v34; // r2
  crypto_tls_Conn_0 *v35; // r1
  void *v36; // r0
  crypto_tls_permanentError *v37; // r0
  void *v38; // r1
  crypto_tls_Conn_0 *v39; // r2
  internal_abi_ITab *v40; // r4
  _DWORD *v41; // r3
  void *v42; // r2
  unsigned int v43; // r0
  crypto_tls_Conn_0 *v44; // r1
  void *v45; // r0
  crypto_tls_permanentError *v46; // r0
  void *v47; // r1
  crypto_tls_Conn_0 *v48; // r2
  uint8 *v49; // r3
  __int32 v50; // r2
  unsigned __int32 v51; // r2
  crypto_tls_Conn_0 *v52; // r1
  void *v53; // r0
  crypto_tls_permanentError *v54; // r0
  void *v55; // r1
  crypto_tls_Conn_0 *v56; // r2
  net_Conn_0 conn; // r0
  error_0 v58; // r0
  internal_abi_ITab *v59; // r2
  crypto_tls_Conn_0 *v60; // r2
  crypto_tls_Conn_0 *v61; // r2
  unsigned __int32 v62; // r0
  int v63; // r3
  unsigned __int32 v64; // r1
  unsigned __int32 cap; // r2
  unsigned __int32 v66; // r2
  uint8 *v67; // r5
  uint8 *v68; // r0
  uint8 *v69; // r1
  unsigned __int64 v70; // r0
  internal_abi_ITab *v71; // r2
  crypto_tls_Conn_0 *v72; // r2
  crypto_tls_Conn_0 *v73; // r4
  int v74; // r6
  bool v75; // cc
  unsigned __int64 v76; // r0
  internal_abi_ITab *v77; // r2
  crypto_tls_Conn_0 *v78; // r2
  unsigned __int64 v79; // r0
  internal_abi_ITab *v80; // r2
  crypto_tls_Conn_0 *v81; // r2
  signed __int32 v82; // r0
  signed __int32 v83; // r1
  internal_abi_Type *type; // r0
  void *v85; // r1
  void *v86; // r1
  internal_abi_ITab *v87; // r0
  unsigned __int8 *v88; // r1
  unsigned __int64 v89; // r0
  internal_abi_ITab *v90; // r2
  crypto_tls_Conn_0 *v91; // r2
  unsigned __int64 v92; // r0
  internal_abi_ITab *v93; // r2
  crypto_tls_Conn_0 *v94; // r2
  internal_abi_ITab *v95; // r0
  void *v96; // r1
  internal_abi_ITab *v97; // r2
  crypto_tls_Conn_0 *v98; // r0
  crypto_tls_permanentError *v99; // r0
  void *v100; // r1
  crypto_tls_Conn_0 *v101; // r2
  internal_abi_ITab *v102; // r0
  void *v103; // r1
  internal_abi_ITab *v104; // r2
  crypto_tls_permanentError *v105; // r0
  void *v106; // r1
  crypto_tls_Conn_0 *v107; // r2
  int v108; // r1
  crypto_tls_Conn_0 *v109; // r1
  void *v110; // r0
  crypto_tls_permanentError *v111; // r0
  void *v112; // r1
  crypto_tls_Conn_0 *v113; // r2
  unsigned __int64 v114; // r0
  internal_abi_ITab *v115; // r2
  crypto_tls_Conn_0 *v116; // r2
  crypto_tls_Conn_0 *v117; // r1
  void *v118; // r0
  crypto_tls_permanentError *v119; // r0
  void *v120; // r1
  crypto_tls_Conn_0 *v121; // r2
  unsigned __int64 v122; // r0
  internal_abi_ITab *v123; // r2
  crypto_tls_Conn_0 *v124; // r2
  unsigned __int64 v125; // r0
  internal_abi_ITab *v126; // r2
  crypto_tls_Conn_0 *v127; // r2
  unsigned __int64 v128; // r0
  internal_abi_ITab *v129; // r2
  crypto_tls_Conn_0 *v130; // r2
  int v131; // r1
  uint8 *v132; // r5
  signed __int32 v133; // r3
  signed __int32 v134; // r2
  unsigned __int64 v135; // r0
  internal_abi_ITab *v136; // r2
  crypto_tls_Conn_0 *v137; // r2
  unsigned __int64 v138; // r0
  internal_abi_ITab *v139; // r2
  crypto_tls_Conn_0 *v140; // r2
  unsigned __int64 v141; // r0
  internal_abi_ITab *v142; // r2
  crypto_tls_Conn_0 *v143; // r2
  unsigned __int64 v144; // r0
  internal_abi_ITab *v145; // r2
  crypto_tls_Conn_0 *v146; // r2
  unsigned __int32 v147; // r2
  crypto_tls_Conn_0 *v148; // r1
  void *v149; // r0
  crypto_tls_permanentError *v150; // r0
  void *v151; // r1
  crypto_tls_Conn_0 *v152; // r2
  crypto_tls_Conn_0 *v153; // r1
  void *v154; // r0
  crypto_tls_permanentError *v155; // r0
  void *v156; // r1
  crypto_tls_Conn_0 *v157; // r2
  crypto_tls_Conn_0 *v158; // r1
  void *v159; // r0
  crypto_tls_permanentError *v160; // r0
  void *v161; // r1
  crypto_tls_Conn_0 *v162; // r2
  signed __int32 v163; // r0
  signed __int32 v164; // r0
  signed __int32 v165; // r0
  string val; // [sp+4h] [bp-15Ch]
  string vala; // [sp+4h] [bp-15Ch]
  void *dst; // [sp+8h] [bp-158h]
  void *dsta; // [sp+8h] [bp-158h]
  void *dstb; // [sp+8h] [bp-158h]
  _slice_uint8 dstc; // [sp+8h] [bp-158h]
  _DWORD *dstd; // [sp+8h] [bp-158h]
  _DWORD *dste; // [sp+8h] [bp-158h]
  _DWORD *dstf; // [sp+8h] [bp-158h]
  _DWORD *dstg; // [sp+8h] [bp-158h]
  internal_abi_ITab *yw; // [sp+Ch] [bp-154h]
  _slice_interface__0 yx; // [sp+Ch] [bp-154h]
  internal_abi_ITab *y; // [sp+Ch] [bp-154h]
  internal_abi_ITab *ya; // [sp+Ch] [bp-154h]
  _slice_interface__0 yy; // [sp+Ch] [bp-154h]
  internal_abi_ITab *yb; // [sp+Ch] [bp-154h]
  internal_abi_ITab *yc; // [sp+Ch] [bp-154h]
  unsigned __int64 yd; // [sp+Ch] [bp-154h]
  unsigned __int64 ye; // [sp+Ch] [bp-154h]
  unsigned __int64 yf; // [sp+Ch] [bp-154h]
  unsigned __int64 yh; // [sp+Ch] [bp-154h]
  unsigned __int64 yi; // [sp+Ch] [bp-154h]
  error_0 yg; // [sp+Ch] [bp-154h]
  internal_abi_ITab *yj; // [sp+Ch] [bp-154h]
  unsigned __int64 yk; // [sp+Ch] [bp-154h]
  internal_abi_ITab *yl; // [sp+Ch] [bp-154h]
  unsigned __int64 ym; // [sp+Ch] [bp-154h]
  unsigned __int64 yn; // [sp+Ch] [bp-154h]
  unsigned __int64 yo; // [sp+Ch] [bp-154h]
  unsigned __int64 yp; // [sp+Ch] [bp-154h]
  unsigned __int64 yq; // [sp+Ch] [bp-154h]
  unsigned __int64 yr; // [sp+Ch] [bp-154h]
  unsigned __int64 ys; // [sp+Ch] [bp-154h]
  internal_abi_ITab *yt; // [sp+Ch] [bp-154h]
  internal_abi_ITab *yu; // [sp+Ch] [bp-154h]
  internal_abi_ITab *yv; // [sp+Ch] [bp-154h]
  bool v202; // [sp+10h] [bp-150h]
  error_0 tab; // [sp+14h] [bp-14Ch]
  error_0 taba; // [sp+14h] [bp-14Ch]
  retval_20C2C4 tabb; // [sp+14h] [bp-14Ch]
  string x; // [sp+18h] [bp-148h]
  string xa; // [sp+18h] [bp-148h]
  uint8 v208; // [sp+2Fh] [bp-131h]
  internal_abi_ITab *v209; // [sp+54h] [bp-10Ch]
  internal_abi_ITab *v210; // [sp+78h] [bp-E8h]
  void *v211; // [sp+88h] [bp-D8h]
  bytes_Reader *p_input; // [sp+8Ch] [bp-D4h]
  void *v213; // [sp+ACh] [bp-B4h]
  void *v214; // [sp+D0h] [bp-90h]
  crypto_tls_RecordHeaderError v215; // [sp+D4h] [bp-8Ch] BYREF
  crypto_tls_RecordHeaderError v216; // [sp+ECh] [bp-74h] BYREF
  crypto_tls_RecordHeaderError v; // [sp+104h] [bp-5Ch] BYREF
  crypto_tls_RecordHeaderError v218; // [sp+11Ch] [bp-44h] BYREF
  uint8 *v219; // [sp+134h] [bp-2Ch]
  _DWORD *v220; // [sp+138h] [bp-28h]
  _DWORD *v221; // [sp+13Ch] [bp-24h]
  void *v222; // [sp+140h] [bp-20h]
  void *v223; // [sp+144h] [bp-1Ch]
  _DWORD v224[2]; // [sp+148h] [bp-18h] BYREF
  _DWORD v225[4]; // [sp+150h] [bp-10h] BYREF
  error_0 result; // [sp+16Ch] [bp+Ch]

  v4 = *(_DWORD *)(v3 + 8);
  if ( c->in.err.tab )
  {
    return c->in.err;
  }

  sync_atomic_LoadUint32();
  i = c->input.i;
  len = c->input.s.len;
  if ( SHIDWORD(c->input.i) > len >> 31 || HIDWORD(c->input.i) == len >> 31 && i >= len )
  {
    v7 = 0;
  }
  else
  {
    v7 = len - i;
  }

  if ( v7 )
  {
    dstg = runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
    v220 = dstg;
    dstg[1] = 75;
    *dstg = "tls: internal error: attempted to read record with pending application data";
    yv = runtime_typeAssert(&crypto_tls__typeAssert_10, &RTYPE__ptr_errors_errorString);
    if ( yv )
    {
      v223 = yv;
      v160 = (crypto_tls_permanentError *)runtime_newobject((internal_abi_Type *)&RTYPE_crypto_tls_permanentError);
      v160->err.tab = yv;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier3();
        v161 = v220;
        *v2 = v220;
        v2[1] = v160;
        v162 = c;
        v2[2] = c->in.err.data;
      }
      else
      {
        v161 = v220;
        v162 = c;
      }

      v160->err.data = v161;
      v162->in.err.tab = (internal_abi_ITab *)"`]-";
      v162->in.err.data = v160;
      v158 = v162;
    }
    else
    {
      v158 = c;
      c->in.err.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier2();
        v159 = v220;
        *v2 = v220;
        v2[1] = v158->in.err.data;
      }
      else
      {
        v159 = v220;
      }

      v158->in.err.data = v159;
    }

    return v158->in.err;
  }

  v211 = dst;
  p_input = &c->input;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_wbZero((internal_abi_Type *)&RTYPE_bytes_Reader, &c->input);
  }

  ((void (__fastcall *)(_DWORD))loc_8ECB8)(0);
  v8->input.prevRune = -1;
  if ( v8->quic )
  {
    dstf = runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
    v220 = dstf;
    dstf[1] = 65;
    *dstf = "tls: internal error: attempted to read record with QUIC transport";
    yu = runtime_typeAssert(&crypto_tls__typeAssert_11, &RTYPE__ptr_errors_errorString);
    if ( yu )
    {
      v223 = yu;
      v155 = (crypto_tls_permanentError *)runtime_newobject((internal_abi_Type *)&RTYPE_crypto_tls_permanentError);
      v155->err.tab = yu;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier3();
        v156 = v220;
        *v2 = v220;
        v2[1] = v155;
        v157 = c;
        v2[2] = c->in.err.data;
      }
      else
      {
        v156 = v220;
        v157 = c;
      }

      v155->err.data = v156;
      v157->in.err.tab = (internal_abi_ITab *)"`]-";
      v157->in.err.data = v155;
      v153 = v157;
    }
    else
    {
      v153 = c;
      c->in.err.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier2();
        v154 = v220;
        *v2 = v220;
        v2[1] = v153->in.err.data;
      }
      else
      {
        v154 = v220;
      }

      v153->in.err.data = v154;
    }

    return v153->in.err;
  }

  v9 = v8->conn.tab;
  data = v8->conn.data;
  if ( v8->conn.tab )
  {
    v223 = v8->conn.data;
    v9 = runtime_typeAssert(&crypto_tls__typeAssert_12, v9->Type);
    v8 = c;
    data = v223;
  }

  tab = crypto_tls__ptr_Conn_readFromUntil(v8, (io_Reader_0)__PAIR64__((unsigned int)data, (unsigned int)v9), 5);
  v11 = tab.tab;
  if ( tab.tab )
  {
    v12 = tab.data;
    if ( io_ErrUnexpectedEOF.tab == tab.tab )
    {
      v202 = runtime_ifaceeq(tab.tab, tab.data, io_ErrUnexpectedEOF.data);
      v12 = tab.data;
      v13 = v202;
      v11 = tab.tab;
    }
    else
    {
      v13 = 0;
    }

    if ( v13 )
    {
      v14 = c;
      if ( c->rawInput.buf.len == c->rawInput.off )
      {
        v11 = io_EOF.tab;
        v12 = io_EOF.data;
      }
    }
    else
    {
      v14 = c;
    }

    v214 = v12;
    v210 = v11;
    if ( v11 )
    {
      v11 = runtime_typeAssert(&crypto_tls__typeAssert_13, v11->Type);
      v14 = c;
      v12 = v214;
      v15 = v210;
    }
    else
    {
      v15 = nullptr;
    }

    if ( v11 )
    {
      v16 = ((unsigned __int8 (__gostk *)(void *))v11[1].Inter)(v12) ^ 1;
      v14 = c;
      v12 = v214;
      v15 = v210;
    }
    else
    {
      v16 = 1;
    }

    if ( v16 )
    {
      if ( v15 )
      {
        yw = runtime_typeAssert(&crypto_tls__typeAssert_14, v15->Type);
        v14 = c;
        v12 = v214;
        v15 = yw;
        v17 = v210;
      }
      else
      {
        v17 = nullptr;
      }

      if ( v15 )
      {
        v223 = v15;
        p_crypto_tls_permanentError = (crypto_tls_permanentError *)runtime_newobject((internal_abi_Type *)&RTYPE_crypto_tls_permanentError);
        p_crypto_tls_permanentError->err.tab = v223;
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          runtime_gcWriteBarrier3();
          v19 = v214;
          *v2 = v214;
          v2[1] = p_crypto_tls_permanentError;
          v20 = c;
          v2[2] = c->in.err.data;
        }
        else
        {
          v19 = v214;
          v20 = c;
        }

        p_crypto_tls_permanentError->err.data = v19;
        v20->in.err.tab = (internal_abi_ITab *)"`]-";
        v20->in.err.data = p_crypto_tls_permanentError;
        v17 = v210;
        v12 = v19;
      }
      else
      {
        v14->in.err.tab = v17;
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          runtime_gcWriteBarrier2();
          *v2 = v12;
          v2[1] = v14->in.err.data;
        }

        v14->in.err.data = v12;
      }
    }
    else
    {
      v17 = v15;
    }

    result.tab = v17;
    result.data = v12;
    return result;
  }

  v21 = c;
  off = c->rawInput.off;
  if ( c->rawInput.buf.len < off )
  {
    runtime_panicSliceB();
  }

  array = c->rawInput.buf.array;
  v24 = off & ((int)(off - c->rawInput.buf.cap) >> 31);
  v25 = &array[v24];
  if ( c->rawInput.buf.cap - off < 5 )
  {
    runtime_panicSliceAcap();
  }

  v26 = array[v24];
  if ( !v211 && v26 == 128 )
  {
    crypto_tls__ptr_Conn_sendAlert(c, 70u);
    ((void (__fastcall *)(_DWORD, crypto_tls_RecordHeaderError *))loc_8ECB8)(0, &v218);
    v218.Msg.str = (uint8 *)"unsupported SSLv2 handshake received";
    v218.Msg.len = 36;
    v147 = c->rawInput.off;
    if ( c->rawInput.buf.len < v147 )
    {
      v163 = c->rawInput.off;
      runtime_panicSliceB();
    }

    if ( v218.RecordHeader != &c->rawInput.buf.array[v147 & ((int)(v147 - c->rawInput.buf.cap) >> 31)] )
    {
      runtime_memmove();
    }

    v222 = runtime_convT((internal_abi_Type *)&RTYPE_crypto_tls_RecordHeaderError, &v218);
    yt = runtime_typeAssert(&crypto_tls__typeAssert_15, (internal_abi_Type *)&RTYPE_crypto_tls_RecordHeaderError);
    if ( yt )
    {
      v223 = yt;
      v150 = (crypto_tls_permanentError *)runtime_newobject((internal_abi_Type *)&RTYPE_crypto_tls_permanentError);
      v150->err.tab = v223;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier3();
        v151 = v222;
        *v2 = v222;
        v2[1] = v150;
        v152 = c;
        v2[2] = c->in.err.data;
      }
      else
      {
        v151 = v222;
        v152 = c;
      }

      v150->err.data = v151;
      v152->in.err.tab = (internal_abi_ITab *)"`]-";
      v152->in.err.data = v150;
      v148 = v152;
    }
    else
    {
      v148 = c;
      c->in.err.tab = (internal_abi_ITab *)"`]-";
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier2();
        v149 = v222;
        *v2 = v222;
        v2[1] = v148->in.err.data;
      }
      else
      {
        v149 = v222;
      }

      v148->in.err.data = v149;
    }

    return v148->in.err;
  }

  vers = c->vers;
  v28 = vers;
  v29 = _byteswap_ushort(*(_WORD *)(v25 + 1));
  if ( vers == 772 )
  {
    vers = 771;
  }

  v30 = v25[4] | (v25[3] << 8);
  if ( !c->haveVers )
  {
    goto LABEL_xDF20;
  }

  if ( v29 != (unsigned __int16)vers )
  {
    crypto_tls__ptr_Conn_sendAlert(c, 70u);
    ((void (__fastcall *)(_DWORD, _DWORD *))loc_8ECC0)(0, v225);
    dsta = runtime_convT16(v29);
    v225[0] = &RTYPE_uint16;
    v225[1] = dsta;
    dstb = runtime_convT16(vers);
    v225[2] = &RTYPE_uint16;
    v225[3] = dstb;
    val.str = (uint8 *)"received record with version %x when expecting version %x";
    val.len = 57;
    yx.array = (interface__0 *)v225;
    *(_QWORD *)&yx.len = 8589934594LL;
    x = fmt_Sprintf(val, yx);
    ((void (__fastcall *)(_DWORD, crypto_tls_RecordHeaderError *, __int32, uint8 *))loc_8ECB8)(0, &v, x.len, x.str);
    v.Msg.str = v32;
    v.Msg.len = v33;
    v34 = c->rawInput.off;
    if ( c->rawInput.buf.len < v34 )
    {
      v165 = c->rawInput.off;
      runtime_panicSliceB();
    }

    if ( v.RecordHeader != &c->rawInput.buf.array[v34 & ((int)(v34 - c->rawInput.buf.cap) >> 31)] )
    {
      runtime_memmove();
    }

    v222 = runtime_convT((internal_abi_Type *)&RTYPE_crypto_tls_RecordHeaderError, &v);
    y = runtime_typeAssert(&crypto_tls__typeAssert_16, (internal_abi_Type *)&RTYPE_crypto_tls_RecordHeaderError);
    if ( y )
    {
      v223 = y;
      v37 = (crypto_tls_permanentError *)runtime_newobject((internal_abi_Type *)&RTYPE_crypto_tls_permanentError);
      v37->err.tab = v223;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier3();
        v38 = v222;
        *(_DWORD *)vers = v222;
        *(_DWORD *)(vers + 4) = v37;
        v39 = c;
        *(_DWORD *)(vers + 8) = c->in.err.data;
      }
      else
      {
        v38 = v222;
        v39 = c;
      }

      v37->err.data = v38;
      v39->in.err.tab = (internal_abi_ITab *)"`]-";
      v39->in.err.data = v37;
      v35 = v39;
    }
    else
    {
      v35 = c;
      c->in.err.tab = (internal_abi_ITab *)"`]-";
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier2();
        v36 = v222;
        *(_DWORD *)vers = v222;
        *(_DWORD *)(vers + 4) = v35->in.err.data;
      }
      else
      {
        v36 = v222;
      }

      v35->in.err.data = v36;
    }

    return v35->in.err;
  }

  c->haveVers;
  if ( c->haveVers )
  {
    v31 = v28 == 772;
  }
  else
  {
LABEL_xDF20:
    if ( v26 != 21 && v26 != 22 || v29 >= 4096u )
    {
      v40 = c->conn.tab;
      ((void (__fastcall *)(_DWORD, crypto_tls_RecordHeaderError *, void *))loc_8ECB8)(0, &v216, c->conn.data);
      v216.Msg.str = (uint8 *)"first record does not look like a TLS handshake";
      v216.Msg.len = 47;
      v216.Conn.tab = v40;
      v216.Conn.data = v42;
      v43 = v41[102];
      if ( v41[100] < v43 )
      {
        runtime_panicSliceB();
      }

      if ( v216.RecordHeader != (uint8 *)(v41[99] + (v43 & ((int)(v43 - v41[101]) >> 31))) )
      {
        runtime_memmove();
      }

      v222 = runtime_convT((internal_abi_Type *)&RTYPE_crypto_tls_RecordHeaderError, &v216);
      ya = runtime_typeAssert(&crypto_tls__typeAssert_17, (internal_abi_Type *)&RTYPE_crypto_tls_RecordHeaderError);
      if ( ya )
      {
        v223 = ya;
        v46 = (crypto_tls_permanentError *)runtime_newobject((internal_abi_Type *)&RTYPE_crypto_tls_permanentError);
        v46->err.tab = v223;
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          runtime_gcWriteBarrier3();
          v47 = v222;
          *(_DWORD *)vers = v222;
          *(_DWORD *)(vers + 4) = v46;
          v48 = c;
          *(_DWORD *)(vers + 8) = c->in.err.data;
        }
        else
        {
          v47 = v222;
          v48 = c;
        }

        v46->err.data = v47;
        v48->in.err.tab = (internal_abi_ITab *)"`]-";
        v48->in.err.data = v46;
        v44 = v48;
      }
      else
      {
        v44 = c;
        c->in.err.tab = (internal_abi_ITab *)"`]-";
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          runtime_gcWriteBarrier2();
          v45 = v222;
          *(_DWORD *)vers = v222;
          *(_DWORD *)(vers + 4) = v44->in.err.data;
        }
        else
        {
          v45 = v222;
        }

        v44->in.err.data = v45;
      }

      return v44->in.err;
    }

    v31 = v28 == 772;
  }

  if ( v31 )
  {
    if ( v30 > 16640 )
    {
LABEL_xE0C8:
      crypto_tls__ptr_Conn_sendAlert(c, 22u);
      v224[0] = &RTYPE_int;
      v224[1] = runtime_convT32(v30);
      vala.str = (uint8 *)"oversized record received with length %d";
      vala.len = 40;
      yy.array = (interface__0 *)v224;
      *(_QWORD *)&yy.len = 4294967297LL;
      xa = fmt_Sprintf(vala, yy);
      ((void (__fastcall *)(_DWORD, crypto_tls_RecordHeaderError *, __int32, uint8 *))loc_8ECB8)(
        0,
        &v215,
        xa.len,
        xa.str);
      v215.Msg.str = v49;
      v215.Msg.len = v50;
      v51 = c->rawInput.off;
      if ( c->rawInput.buf.len < v51 )
      {
        v164 = c->rawInput.off;
        runtime_panicSliceB();
      }

      if ( v215.RecordHeader != &c->rawInput.buf.array[v51 & ((int)(v51 - c->rawInput.buf.cap) >> 31)] )
      {
        runtime_memmove();
      }

      v222 = runtime_convT((internal_abi_Type *)&RTYPE_crypto_tls_RecordHeaderError, &v215);
      yb = runtime_typeAssert(&crypto_tls__typeAssert_18, (internal_abi_Type *)&RTYPE_crypto_tls_RecordHeaderError);
      if ( yb )
      {
        v223 = yb;
        v54 = (crypto_tls_permanentError *)runtime_newobject((internal_abi_Type *)&RTYPE_crypto_tls_permanentError);
        v54->err.tab = v223;
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          runtime_gcWriteBarrier3();
          v55 = v222;
          *(_DWORD *)vers = v222;
          *(_DWORD *)(vers + 4) = v54;
          v56 = c;
          *(_DWORD *)(vers + 8) = c->in.err.data;
        }
        else
        {
          v55 = v222;
          v56 = c;
        }

        v54->err.data = v55;
        v56->in.err.tab = (internal_abi_ITab *)"`]-";
        v56->in.err.data = v54;
        v52 = v56;
      }
      else
      {
        v52 = c;
        c->in.err.tab = (internal_abi_ITab *)"`]-";
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          runtime_gcWriteBarrier2();
          v53 = v222;
          *(_DWORD *)vers = v222;
          *(_DWORD *)(vers + 4) = v52->in.err.data;
        }
        else
        {
          v53 = v222;
        }

        v52->in.err.data = v53;
      }

      return v52->in.err;
    }
  }

  else if ( v30 > 18432 )
  {
    goto LABEL_xE0C8;
  }

  conn = c->conn;
  if ( c->conn.tab )
  {
    v223 = c->conn.data;
    conn = (net_Conn_0)__PAIR64__(
                         (unsigned int)v223,
                         (unsigned int)runtime_typeAssert(&crypto_tls__typeAssert_19, conn.tab->Type));
    v21 = c;
  }

  taba = crypto_tls__ptr_Conn_readFromUntil(v21, conn, v30 + 5);
  if ( taba.tab )
  {
    v58 = (error_0)__PAIR64__(
                     (unsigned int)taba.data,
                     (unsigned int)runtime_typeAssert(&crypto_tls__typeAssert_20, taba.tab->Type));
    v59 = taba.tab;
    if ( v58.tab )
    {
      v58.tab = (internal_abi_ITab *)(((unsigned __int8 (__gostk *)(void *))v58.tab[1].Inter)(taba.data) ^ 1);
      v58.data = taba.data;
      v59 = taba.tab;
    }
    else
    {
      v58.tab = (internal_abi_ITab *)1;
    }

    if ( v58.tab )
    {
      yc = runtime_typeAssert(&crypto_tls__typeAssert_21, v59->Type);
      v58 = taba;
      if ( yc )
      {
        v223 = yc;
        v58.tab = (internal_abi_ITab *)runtime_newobject((internal_abi_Type *)&RTYPE_crypto_tls_permanentError);
        v58.tab->Inter = (_ptr_internal_abi_InterfaceType)yc;
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          runtime_gcWriteBarrier3();
          v58.data = taba.data;
          *(_DWORD *)vers = taba.data;
          *(_DWORD *)(vers + 4) = v58.tab;
          v61 = c;
          *(_DWORD *)(vers + 8) = c->in.err.data;
        }
        else
        {
          v58.data = taba.data;
          v61 = c;
        }

        v58.tab->Type = (_ptr_internal_abi_Type)v58.data;
        v61->in.err.tab = (internal_abi_ITab *)"`]-";
        v61->in.err.data = v58.tab;
        v58.tab = taba.tab;
      }
      else
      {
        v60 = c;
        c->in.err.tab = taba.tab;
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          runtime_gcWriteBarrier2();
          *(_DWORD *)vers = v58.data;
          *(_DWORD *)(vers + 4) = v60->in.err.data;
        }

        v60->in.err.data = v58.data;
      }
    }
    else
    {
      v58.tab = v59;
    }

    return v58;
  }

  c->rawInput.lastRead = 0;
  v62 = c->rawInput.off;
  v63 = c->rawInput.buf.len - v62;
  if ( v63 >= v30 + 5 )
  {
    v63 = v30 + 5;
  }

  v64 = v63 + v62;
  cap = c->rawInput.buf.cap;
  if ( cap < v63 + v62 )
  {
    runtime_panicSliceAcap();
  }

  if ( v62 > v64 )
  {
    runtime_panicSliceB();
  }

  v66 = cap - v62;
  v67 = c->rawInput.buf.array;
  c->rawInput.off = v64;
  v68 = &v67[v62 & ((signed __int32)-v66 >> 31)];
  if ( v63 > 0 )
  {
    c->rawInput.lastRead = -1;
  }

  dstc.array = v68;
  *(_QWORD *)&dstc.len = __PAIR64__(v66, v63);
  tabb = crypto_tls__ptr_halfConn_decrypt(&c->in, dstc);
  v69 = tabb._r0.array;
  if ( tabb._r2.tab )
  {
    if ( (char *)tabb._r2.tab != "`]-" )
    {
      runtime_panicdottypeI(
        tabb._r2.tab,
        (internal_abi_Type *)&RTYPE_crypto_tls_alert,
        (internal_abi_Type *)&RTYPE_error);
    }

    yd = (unsigned __int64)crypto_tls__ptr_Conn_sendAlert(c, *(_BYTE *)tabb._r2.data);
    v70 = yd;
    if ( (_DWORD)yd )
    {
      v70 = __PAIR64__(
              HIDWORD(yd),
              (unsigned int)runtime_typeAssert(&crypto_tls__typeAssert_22, *(internal_abi_Type **)(yd + 4)));
      v71 = (internal_abi_ITab *)yd;
    }
    else
    {
      v71 = nullptr;
    }

    if ( (_DWORD)v70 )
    {
      v223 = (void *)v70;
      LODWORD(v70) = runtime_newobject((internal_abi_Type *)&RTYPE_crypto_tls_permanentError);
      *(_DWORD *)v70 = v223;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier3();
        HIDWORD(v70) = HIDWORD(yd);
        *(_DWORD *)vers = HIDWORD(yd);
        *(_DWORD *)(vers + 4) = v70;
        v72 = c;
        *(_DWORD *)(vers + 8) = c->in.err.data;
      }
      else
      {
        HIDWORD(v70) = HIDWORD(yd);
        v72 = c;
      }

      *(_DWORD *)(v70 + 4) = HIDWORD(v70);
      v72->in.err.tab = (internal_abi_ITab *)"`]-";
      v72->in.err.data = (void *)v70;
      LODWORD(v70) = v72;
    }
    else
    {
      LODWORD(v70) = c;
      c->in.err.tab = v71;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier2();
        *(_DWORD *)vers = HIDWORD(v70);
        *(_DWORD *)(vers + 4) = *(_DWORD *)(v70 + 224);
      }

      *(_DWORD *)(v70 + 224) = HIDWORD(v70);
    }

    return *(error_0 *)(v70 + 220);
  }

  if ( tabb._r0.len > 16384 )
  {
    ys = (unsigned __int64)crypto_tls__ptr_Conn_sendAlert(c, 22u);
    v144 = ys;
    if ( (_DWORD)ys )
    {
      v144 = __PAIR64__(
               HIDWORD(ys),
               (unsigned int)runtime_typeAssert(&crypto_tls__typeAssert_23, *(internal_abi_Type **)(ys + 4)));
      v145 = (internal_abi_ITab *)ys;
    }
    else
    {
      v145 = nullptr;
    }

    if ( (_DWORD)v144 )
    {
      v223 = (void *)v144;
      LODWORD(v144) = runtime_newobject((internal_abi_Type *)&RTYPE_crypto_tls_permanentError);
      *(_DWORD *)v144 = v223;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier3();
        HIDWORD(v144) = HIDWORD(ys);
        *(_DWORD *)vers = HIDWORD(ys);
        *(_DWORD *)(vers + 4) = v144;
        v146 = c;
        *(_DWORD *)(vers + 8) = c->in.err.data;
      }
      else
      {
        HIDWORD(v144) = HIDWORD(ys);
        v146 = c;
      }

      *(_DWORD *)(v144 + 4) = HIDWORD(v144);
      v146->in.err.tab = (internal_abi_ITab *)"`]-";
      v146->in.err.data = (void *)v144;
      LODWORD(v144) = v146;
    }
    else
    {
      LODWORD(v144) = c;
      c->in.err.tab = v145;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier2();
        *(_DWORD *)vers = HIDWORD(v144);
        *(_DWORD *)(vers + 4) = *(_DWORD *)(v144 + 224);
      }

      *(_DWORD *)(v144 + 224) = HIDWORD(v144);
    }

    return *(error_0 *)(v144 + 220);
  }

  v73 = c;
  if ( !c->in.cipher._type && tabb._r1 == 23 )
  {
    yr = (unsigned __int64)crypto_tls__ptr_Conn_sendAlert(c, 10u);
    v141 = yr;
    if ( (_DWORD)yr )
    {
      v141 = __PAIR64__(
               HIDWORD(yr),
               (unsigned int)runtime_typeAssert(&crypto_tls__typeAssert_24, *(internal_abi_Type **)(yr + 4)));
      v142 = (internal_abi_ITab *)yr;
    }
    else
    {
      v142 = nullptr;
    }

    if ( (_DWORD)v141 )
    {
      v223 = (void *)v141;
      LODWORD(v141) = runtime_newobject((internal_abi_Type *)&RTYPE_crypto_tls_permanentError);
      *(_DWORD *)v141 = v223;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier3();
        HIDWORD(v141) = HIDWORD(yr);
        *(_DWORD *)vers = HIDWORD(yr);
        *(_DWORD *)(vers + 4) = v141;
        v143 = c;
        *(_DWORD *)(vers + 8) = c->in.err.data;
      }
      else
      {
        HIDWORD(v141) = HIDWORD(yr);
        v143 = c;
      }

      *(_DWORD *)(v141 + 4) = HIDWORD(v141);
      v143->in.err.tab = (internal_abi_ITab *)"`]-";
      v143->in.err.data = (void *)v141;
      LODWORD(v141) = v143;
    }
    else
    {
      LODWORD(v141) = c;
      c->in.err.tab = v142;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier2();
        *(_DWORD *)vers = HIDWORD(v141);
        *(_DWORD *)(vers + 4) = *(_DWORD *)(v141 + 224);
      }

      *(_DWORD *)(v141 + 224) = HIDWORD(v141);
    }

    return *(error_0 *)(v141 + 220);
  }

  if ( tabb._r1 != 21 && tabb._r1 != 20 )
  {
    if ( tabb._r0.len )
    {
      c->retryCount = 0;
    }
  }

  v74 = c->vers;
  if ( v74 == 772 )
  {
    if ( tabb._r1 == 22 )
    {
      goto LABEL_xF474;
    }

    vers = c->hand.off;
    if ( vers - c->hand.buf.len < 0 )
    {
      ye = (unsigned __int64)crypto_tls__ptr_Conn_sendAlert(c, 10u);
      v76 = ye;
      if ( (_DWORD)ye )
      {
        v76 = __PAIR64__(
                HIDWORD(ye),
                (unsigned int)runtime_typeAssert(&crypto_tls__typeAssert_25, *(internal_abi_Type **)(ye + 4)));
        v77 = (internal_abi_ITab *)ye;
      }
      else
      {
        v77 = nullptr;
      }

      if ( (_DWORD)v76 )
      {
        v223 = (void *)v76;
        LODWORD(v76) = runtime_newobject((internal_abi_Type *)&RTYPE_crypto_tls_permanentError);
        *(_DWORD *)v76 = v223;
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          runtime_gcWriteBarrier3();
          HIDWORD(v76) = HIDWORD(ye);
          *(_DWORD *)vers = HIDWORD(ye);
          *(_DWORD *)(vers + 4) = v76;
          v78 = c;
          *(_DWORD *)(vers + 8) = c->in.err.data;
        }
        else
        {
          HIDWORD(v76) = HIDWORD(ye);
          v78 = c;
        }

        *(_DWORD *)(v76 + 4) = HIDWORD(v76);
        v78->in.err.tab = (internal_abi_ITab *)"`]-";
        v78->in.err.data = (void *)v76;
        LODWORD(v76) = v78;
      }
      else
      {
        LODWORD(v76) = c;
        c->in.err.tab = v77;
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          runtime_gcWriteBarrier2();
          *(_DWORD *)vers = HIDWORD(v76);
          *(_DWORD *)(vers + 4) = *(_DWORD *)(v76 + 224);
        }

        *(_DWORD *)(v76 + 224) = HIDWORD(v76);
      }

      return *(error_0 *)(v76 + 220);
    }

    v75 = tabb._r1 > 21u;
  }
  else
  {
    v75 = tabb._r1 > 21u;
  }

  if ( !v75 )
  {
    if ( tabb._r1 == 20 )
    {
      if ( tabb._r0.len != 1 || *tabb._r0.array != 1 )
      {
        yf = (unsigned __int64)crypto_tls__ptr_Conn_sendAlert(c, 50u);
        v79 = yf;
        if ( (_DWORD)yf )
        {
          v79 = __PAIR64__(
                  HIDWORD(yf),
                  (unsigned int)runtime_typeAssert(&crypto_tls__typeAssert_33, *(internal_abi_Type **)(yf + 4)));
          v80 = (internal_abi_ITab *)yf;
        }
        else
        {
          v80 = nullptr;
        }

        if ( (_DWORD)v79 )
        {
          v223 = (void *)v79;
          LODWORD(v79) = runtime_newobject((internal_abi_Type *)&RTYPE_crypto_tls_permanentError);
          *(_DWORD *)v79 = v223;
          if ( *(_DWORD *)&runtime_writeBarrier.enabled )
          {
            runtime_gcWriteBarrier3();
            HIDWORD(v79) = HIDWORD(yf);
            *(_DWORD *)vers = HIDWORD(yf);
            *(_DWORD *)(vers + 4) = v79;
            v81 = c;
            *(_DWORD *)(vers + 8) = c->in.err.data;
          }
          else
          {
            HIDWORD(v79) = HIDWORD(yf);
            v81 = c;
          }

          *(_DWORD *)(v79 + 4) = HIDWORD(v79);
          v81->in.err.tab = (internal_abi_ITab *)"`]-";
          v81->in.err.data = (void *)v79;
          LODWORD(v79) = v81;
        }
        else
        {
          LODWORD(v79) = c;
          c->in.err.tab = v80;
          if ( *(_DWORD *)&runtime_writeBarrier.enabled )
          {
            runtime_gcWriteBarrier2();
            *(_DWORD *)vers = HIDWORD(v79);
            *(_DWORD *)(vers + 4) = *(_DWORD *)(v79 + 224);
          }

          *(_DWORD *)(v79 + 224) = HIDWORD(v79);
        }

        return *(error_0 *)(v79 + 220);
      }

      v82 = c->hand.buf.len;
      v83 = c->hand.off;
      if ( v82 != v83 && v82 - v83 >= 0 )
      {
        yg = crypto_tls__ptr_Conn_sendAlert(c, 10u);
        v95 = yg.tab;
        v96 = yg.data;
        if ( yg.tab )
        {
          v95 = runtime_typeAssert(&crypto_tls__typeAssert_34, yg.tab->Type);
          v96 = yg.data;
          v97 = yg.tab;
        }
        else
        {
          v97 = nullptr;
        }

        if ( v95 )
        {
          v223 = v95;
          v99 = (crypto_tls_permanentError *)runtime_newobject((internal_abi_Type *)&RTYPE_crypto_tls_permanentError);
          v99->err.tab = v223;
          if ( *(_DWORD *)&runtime_writeBarrier.enabled )
          {
            runtime_gcWriteBarrier3();
            v100 = yg.data;
            *(_DWORD *)vers = yg.data;
            *(_DWORD *)(vers + 4) = v99;
            v101 = c;
            *(_DWORD *)(vers + 8) = c->in.err.data;
          }
          else
          {
            v100 = yg.data;
            v101 = c;
          }

          v99->err.data = v100;
          v101->in.err.tab = (internal_abi_ITab *)"`]-";
          v101->in.err.data = v99;
          v98 = v101;
        }
        else
        {
          v98 = c;
          c->in.err.tab = v97;
          if ( *(_DWORD *)&runtime_writeBarrier.enabled )
          {
            runtime_gcWriteBarrier2();
            *(_DWORD *)vers = v96;
            *(_DWORD *)(vers + 4) = v98->in.err.data;
          }

          v98->in.err.data = v96;
        }

        return v98->in.err;
      }

      if ( v74 != 772 )
      {
        if ( expectChangeCipherSpec )
        {
          type = c->in.nextCipher._type;
          if ( !type || c->in.version == 772 )
          {
            v87 = (internal_abi_ITab *)"`]-";
            v88 = (unsigned __int8 *)&runtime_staticuint64s[80];
          }
          else
          {
            v85 = c->in.nextCipher.data;
            c->in.cipher._type = type;
            if ( *(_DWORD *)&runtime_writeBarrier.enabled )
            {
              runtime_gcWriteBarrier2();
              *(_DWORD *)vers = v85;
              *(_DWORD *)(vers + 4) = c->in.cipher.data;
            }

            c->in.cipher.data = v85;
            v86 = c->in.nextMac.data;
            c->in.mac.tab = c->in.nextMac.tab;
            if ( *(_DWORD *)&runtime_writeBarrier.enabled )
            {
              runtime_gcWriteBarrier4();
              *(_DWORD *)vers = v86;
              *(_DWORD *)(vers + 4) = c->in.mac.data;
              *(_DWORD *)(vers + 8) = c->in.nextCipher.data;
              *(_DWORD *)(vers + 12) = c->in.nextMac.data;
            }

            c->in.mac.data = v86;
            c->in.nextCipher._type = nullptr;
            c->in.nextCipher.data = nullptr;
            c->in.nextMac.tab = nullptr;
            c->in.nextMac.data = nullptr;
            runtime_memclrNoHeapPointers();
            v73 = c;
            v87 = nullptr;
            v88 = nullptr;
          }

          if ( v87 )
          {
            if ( v87 != (internal_abi_ITab *)"`]-" )
            {
              runtime_panicdottypeI(
                v87,
                (internal_abi_Type *)&RTYPE_crypto_tls_alert,
                (internal_abi_Type *)&RTYPE_error);
            }

            yh = (unsigned __int64)crypto_tls__ptr_Conn_sendAlert(v73, *v88);
            v89 = yh;
            if ( (_DWORD)yh )
            {
              v89 = __PAIR64__(
                      HIDWORD(yh),
                      (unsigned int)runtime_typeAssert(&crypto_tls__typeAssert_36, *(internal_abi_Type **)(yh + 4)));
              v90 = (internal_abi_ITab *)yh;
            }
            else
            {
              v90 = nullptr;
            }

            if ( (_DWORD)v89 )
            {
              v223 = (void *)v89;
              LODWORD(v89) = runtime_newobject((internal_abi_Type *)&RTYPE_crypto_tls_permanentError);
              *(_DWORD *)v89 = v223;
              if ( *(_DWORD *)&runtime_writeBarrier.enabled )
              {
                runtime_gcWriteBarrier3();
                HIDWORD(v89) = HIDWORD(yh);
                *(_DWORD *)vers = HIDWORD(yh);
                *(_DWORD *)(vers + 4) = v89;
                v91 = c;
                *(_DWORD *)(vers + 8) = c->in.err.data;
              }
              else
              {
                HIDWORD(v89) = HIDWORD(yh);
                v91 = c;
              }

              *(_DWORD *)(v89 + 4) = HIDWORD(v89);
              v91->in.err.tab = (internal_abi_ITab *)"`]-";
              v91->in.err.data = (void *)v89;
              LODWORD(v89) = v91;
            }
            else
            {
              LODWORD(v89) = c;
              c->in.err.tab = v90;
              if ( *(_DWORD *)&runtime_writeBarrier.enabled )
              {
                runtime_gcWriteBarrier2();
                *(_DWORD *)vers = HIDWORD(v89);
                *(_DWORD *)(vers + 4) = *(_DWORD *)(v89 + 224);
              }

              *(_DWORD *)(v89 + 224) = HIDWORD(v89);
            }

            return *(error_0 *)(v89 + 220);
          }

          return 0;
        }

        yi = (unsigned __int64)crypto_tls__ptr_Conn_sendAlert(c, 10u);
        v92 = yi;
        if ( (_DWORD)yi )
        {
          v92 = __PAIR64__(
                  HIDWORD(yi),
                  (unsigned int)runtime_typeAssert(&crypto_tls__typeAssert_35, *(internal_abi_Type **)(yi + 4)));
          v93 = (internal_abi_ITab *)yi;
        }
        else
        {
          v93 = nullptr;
        }

        if ( (_DWORD)v92 )
        {
          v223 = (void *)v92;
          LODWORD(v92) = runtime_newobject((internal_abi_Type *)&RTYPE_crypto_tls_permanentError);
          *(_DWORD *)v92 = v223;
          if ( *(_DWORD *)&runtime_writeBarrier.enabled )
          {
            runtime_gcWriteBarrier3();
            HIDWORD(v92) = HIDWORD(yi);
            *(_DWORD *)vers = HIDWORD(yi);
            *(_DWORD *)(vers + 4) = v92;
            v94 = c;
            *(_DWORD *)(vers + 8) = c->in.err.data;
          }
          else
          {
            HIDWORD(v92) = HIDWORD(yi);
            v94 = c;
          }

          *(_DWORD *)(v92 + 4) = HIDWORD(v92);
          v94->in.err.tab = (internal_abi_ITab *)"`]-";
          v94->in.err.data = (void *)v92;
          LODWORD(v92) = v94;
        }
        else
        {
          LODWORD(v92) = c;
          c->in.err.tab = v93;
          if ( *(_DWORD *)&runtime_writeBarrier.enabled )
          {
            runtime_gcWriteBarrier2();
            *(_DWORD *)vers = HIDWORD(v92);
            *(_DWORD *)(vers + 4) = *(_DWORD *)(v92 + 224);
          }

          *(_DWORD *)(v92 + 224) = HIDWORD(v92);
        }

        return *(error_0 *)(v92 + 220);
      }

      return crypto_tls__ptr_Conn_retryReadRecord(c, expectChangeCipherSpec);
    }

    if ( tabb._r1 == 21 )
    {
      if ( c->quic )
      {
        yn = (unsigned __int64)crypto_tls__ptr_Conn_sendAlert(c, 10u);
        v125 = yn;
        if ( (_DWORD)yn )
        {
          v125 = __PAIR64__(
                   HIDWORD(yn),
                   (unsigned int)runtime_typeAssert(&crypto_tls__typeAssert_27, *(internal_abi_Type **)(yn + 4)));
          v126 = (internal_abi_ITab *)yn;
        }
        else
        {
          v126 = nullptr;
        }

        if ( (_DWORD)v125 )
        {
          v223 = (void *)v125;
          LODWORD(v125) = runtime_newobject((internal_abi_Type *)&RTYPE_crypto_tls_permanentError);
          *(_DWORD *)v125 = v223;
          if ( *(_DWORD *)&runtime_writeBarrier.enabled )
          {
            runtime_gcWriteBarrier3();
            HIDWORD(v125) = HIDWORD(yn);
            *(_DWORD *)vers = HIDWORD(yn);
            *(_DWORD *)(vers + 4) = v125;
            v127 = c;
            *(_DWORD *)(vers + 8) = c->in.err.data;
          }
          else
          {
            HIDWORD(v125) = HIDWORD(yn);
            v127 = c;
          }

          *(_DWORD *)(v125 + 4) = HIDWORD(v125);
          v127->in.err.tab = (internal_abi_ITab *)"`]-";
          v127->in.err.data = (void *)v125;
          LODWORD(v125) = v127;
        }
        else
        {
          LODWORD(v125) = c;
          c->in.err.tab = v126;
          if ( *(_DWORD *)&runtime_writeBarrier.enabled )
          {
            runtime_gcWriteBarrier2();
            *(_DWORD *)vers = HIDWORD(v125);
            *(_DWORD *)(vers + 4) = *(_DWORD *)(v125 + 224);
          }

          *(_DWORD *)(v125 + 224) = HIDWORD(v125);
        }

        return *(error_0 *)(v125 + 220);
      }

      if ( tabb._r0.len != 2 )
      {
        ym = (unsigned __int64)crypto_tls__ptr_Conn_sendAlert(c, 10u);
        v122 = ym;
        if ( (_DWORD)ym )
        {
          v122 = __PAIR64__(
                   HIDWORD(ym),
                   (unsigned int)runtime_typeAssert(&crypto_tls__typeAssert_28, *(internal_abi_Type **)(ym + 4)));
          v123 = (internal_abi_ITab *)ym;
        }
        else
        {
          v123 = nullptr;
        }

        if ( (_DWORD)v122 )
        {
          v223 = (void *)v122;
          LODWORD(v122) = runtime_newobject((internal_abi_Type *)&RTYPE_crypto_tls_permanentError);
          *(_DWORD *)v122 = v223;
          if ( *(_DWORD *)&runtime_writeBarrier.enabled )
          {
            runtime_gcWriteBarrier3();
            HIDWORD(v122) = HIDWORD(ym);
            *(_DWORD *)vers = HIDWORD(ym);
            *(_DWORD *)(vers + 4) = v122;
            v124 = c;
            *(_DWORD *)(vers + 8) = c->in.err.data;
          }
          else
          {
            HIDWORD(v122) = HIDWORD(ym);
            v124 = c;
          }

          *(_DWORD *)(v122 + 4) = HIDWORD(v122);
          v124->in.err.tab = (internal_abi_ITab *)"`]-";
          v124->in.err.data = (void *)v122;
          LODWORD(v122) = v124;
        }
        else
        {
          LODWORD(v122) = c;
          c->in.err.tab = v123;
          if ( *(_DWORD *)&runtime_writeBarrier.enabled )
          {
            runtime_gcWriteBarrier2();
            *(_DWORD *)vers = HIDWORD(v122);
            *(_DWORD *)(vers + 4) = *(_DWORD *)(v122 + 224);
          }

          *(_DWORD *)(v122 + 224) = HIDWORD(v122);
        }

        return *(error_0 *)(v122 + 220);
      }

      if ( !tabb._r0.array[1] )
      {
        v102 = io_EOF.tab;
        v103 = io_EOF.data;
        v213 = io_EOF.data;
        if ( io_EOF.tab )
        {
          v209 = io_EOF.tab;
          v102 = runtime_typeAssert(&crypto_tls__typeAssert_29, io_EOF.tab->Type);
          v103 = v213;
          v104 = v209;
          v73 = c;
        }
        else
        {
          v104 = nullptr;
        }

        if ( v102 )
        {
          v223 = v102;
          v105 = (crypto_tls_permanentError *)runtime_newobject((internal_abi_Type *)&RTYPE_crypto_tls_permanentError);
          v105->err.tab = v223;
          if ( *(_DWORD *)&runtime_writeBarrier.enabled )
          {
            runtime_gcWriteBarrier3();
            v106 = v213;
            *(_DWORD *)vers = v213;
            *(_DWORD *)(vers + 4) = v105;
            v107 = c;
            *(_DWORD *)(vers + 8) = c->in.err.data;
          }
          else
          {
            v106 = v213;
            v107 = c;
          }

          v105->err.data = v106;
          v107->in.err.tab = (internal_abi_ITab *)"`]-";
          v107->in.err.data = v105;
          v73 = v107;
        }
        else
        {
          v73->in.err.tab = v104;
          if ( *(_DWORD *)&runtime_writeBarrier.enabled )
          {
            runtime_gcWriteBarrier2();
            *(_DWORD *)vers = v103;
            *(_DWORD *)(vers + 4) = v73->in.err.data;
          }

          v73->in.err.data = v103;
        }

        return v73->in.err;
      }

      v208 = tabb._r0.array[1];
      if ( v74 == 772 )
      {
        dste = runtime_newobject((internal_abi_Type *)&RTYPE_net_OpError);
        v221 = dste;
        dste[1] = 12;
        *dste = "remote error";
        dste[8] = "`]-";
        dste[9] = &runtime_staticuint64s[v208];
        yl = runtime_typeAssert(&crypto_tls__typeAssert_30, &RTYPE__ptr_net_OpError);
        if ( yl )
        {
          v223 = yl;
          v119 = (crypto_tls_permanentError *)runtime_newobject((internal_abi_Type *)&RTYPE_crypto_tls_permanentError);
          v119->err.tab = yl;
          if ( *(_DWORD *)&runtime_writeBarrier.enabled )
          {
            runtime_gcWriteBarrier3();
            v120 = v221;
            *(_DWORD *)vers = v221;
            *(_DWORD *)(vers + 4) = v119;
            v121 = c;
            *(_DWORD *)(vers + 8) = c->in.err.data;
          }
          else
          {
            v120 = v221;
            v121 = c;
          }

          v119->err.data = v120;
          v121->in.err.tab = (internal_abi_ITab *)"`]-";
          v121->in.err.data = v119;
          v117 = v121;
        }
        else
        {
          v117 = c;
          c->in.err.tab = (internal_abi_ITab *)"`]-";
          if ( *(_DWORD *)&runtime_writeBarrier.enabled )
          {
            runtime_gcWriteBarrier2();
            v118 = v221;
            *(_DWORD *)vers = v221;
            *(_DWORD *)(vers + 4) = v117->in.err.data;
          }
          else
          {
            v118 = v221;
          }

          v117->in.err.data = v118;
        }

        return v117->in.err;
      }

      v108 = *tabb._r0.array;
      if ( v108 != 1 )
      {
        if ( v108 == 2 )
        {
          dstd = runtime_newobject((internal_abi_Type *)&RTYPE_net_OpError);
          v221 = dstd;
          dstd[1] = 12;
          *dstd = "remote error";
          dstd[8] = "`]-";
          dstd[9] = &runtime_staticuint64s[v208];
          yj = runtime_typeAssert(&crypto_tls__typeAssert_31, &RTYPE__ptr_net_OpError);
          if ( yj )
          {
            v223 = yj;
            v111 = (crypto_tls_permanentError *)runtime_newobject((internal_abi_Type *)&RTYPE_crypto_tls_permanentError);
            v111->err.tab = yj;
            if ( *(_DWORD *)&runtime_writeBarrier.enabled )
            {
              runtime_gcWriteBarrier3();
              v112 = v221;
              *(_DWORD *)vers = v221;
              *(_DWORD *)(vers + 4) = v111;
              v113 = c;
              *(_DWORD *)(vers + 8) = c->in.err.data;
            }
            else
            {
              v112 = v221;
              v113 = c;
            }

            v111->err.data = v112;
            v113->in.err.tab = (internal_abi_ITab *)"`]-";
            v113->in.err.data = v111;
            v109 = v113;
          }
          else
          {
            v109 = c;
            c->in.err.tab = (internal_abi_ITab *)"`]-";
            if ( *(_DWORD *)&runtime_writeBarrier.enabled )
            {
              runtime_gcWriteBarrier2();
              v110 = v221;
              *(_DWORD *)vers = v221;
              *(_DWORD *)(vers + 4) = v109->in.err.data;
            }
            else
            {
              v110 = v221;
            }

            v109->in.err.data = v110;
          }

          return v109->in.err;
        }
        else
        {
          yk = (unsigned __int64)crypto_tls__ptr_Conn_sendAlert(c, 10u);
          v114 = yk;
          if ( (_DWORD)yk )
          {
            v114 = __PAIR64__(
                     HIDWORD(yk),
                     (unsigned int)runtime_typeAssert(&crypto_tls__typeAssert_32, *(internal_abi_Type **)(yk + 4)));
            v115 = (internal_abi_ITab *)yk;
          }
          else
          {
            v115 = nullptr;
          }

          if ( (_DWORD)v114 )
          {
            v223 = (void *)v114;
            LODWORD(v114) = runtime_newobject((internal_abi_Type *)&RTYPE_crypto_tls_permanentError);
            *(_DWORD *)v114 = v223;
            if ( *(_DWORD *)&runtime_writeBarrier.enabled )
            {
              runtime_gcWriteBarrier3();
              HIDWORD(v114) = HIDWORD(yk);
              *(_DWORD *)vers = HIDWORD(yk);
              *(_DWORD *)(vers + 4) = v114;
              v116 = c;
              *(_DWORD *)(vers + 8) = c->in.err.data;
            }
            else
            {
              HIDWORD(v114) = HIDWORD(yk);
              v116 = c;
            }

            *(_DWORD *)(v114 + 4) = HIDWORD(v114);
            v116->in.err.tab = (internal_abi_ITab *)"`]-";
            v116->in.err.data = (void *)v114;
            LODWORD(v114) = v116;
          }
          else
          {
            LODWORD(v114) = c;
            c->in.err.tab = v115;
            if ( *(_DWORD *)&runtime_writeBarrier.enabled )
            {
              runtime_gcWriteBarrier2();
              *(_DWORD *)vers = HIDWORD(v114);
              *(_DWORD *)(vers + 4) = *(_DWORD *)(v114 + 224);
            }

            *(_DWORD *)(v114 + 224) = HIDWORD(v114);
          }

          return *(error_0 *)(v114 + 220);
        }
      }

      return crypto_tls__ptr_Conn_retryReadRecord(c, expectChangeCipherSpec);
    }

    goto LABEL_xF780;
  }

  if ( tabb._r1 != 22 )
  {
    if ( tabb._r1 == 23 )
    {
      if ( !v211 || expectChangeCipherSpec )
      {
        yp = (unsigned __int64)crypto_tls__ptr_Conn_sendAlert(c, 10u);
        v135 = yp;
        if ( (_DWORD)yp )
        {
          v135 = __PAIR64__(
                   HIDWORD(yp),
                   (unsigned int)runtime_typeAssert(&crypto_tls__typeAssert_37, *(internal_abi_Type **)(yp + 4)));
          v136 = (internal_abi_ITab *)yp;
        }
        else
        {
          v136 = nullptr;
        }

        if ( (_DWORD)v135 )
        {
          v223 = (void *)v135;
          LODWORD(v135) = runtime_newobject((internal_abi_Type *)&RTYPE_crypto_tls_permanentError);
          *(_DWORD *)v135 = v223;
          if ( *(_DWORD *)&runtime_writeBarrier.enabled )
          {
            runtime_gcWriteBarrier3();
            HIDWORD(v135) = HIDWORD(yp);
            *(_DWORD *)vers = HIDWORD(yp);
            *(_DWORD *)(vers + 4) = v135;
            v137 = c;
            *(_DWORD *)(vers + 8) = c->in.err.data;
          }
          else
          {
            HIDWORD(v135) = HIDWORD(yp);
            v137 = c;
          }

          *(_DWORD *)(v135 + 4) = HIDWORD(v135);
          v137->in.err.tab = (internal_abi_ITab *)"`]-";
          v137->in.err.data = (void *)v135;
          LODWORD(v135) = v137;
        }
        else
        {
          LODWORD(v135) = c;
          c->in.err.tab = v136;
          if ( *(_DWORD *)&runtime_writeBarrier.enabled )
          {
            runtime_gcWriteBarrier2();
            *(_DWORD *)vers = HIDWORD(v135);
            *(_DWORD *)(vers + 4) = *(_DWORD *)(v135 + 224);
          }

          *(_DWORD *)(v135 + 224) = HIDWORD(v135);
        }

        return *(error_0 *)(v135 + 220);
      }

      if ( tabb._r0.len )
      {
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          v219 = tabb._r0.array;
          runtime_gcWriteBarrier2();
          *(_DWORD *)vers = v131;
          *(_DWORD *)(vers + 4) = c->input.s.array;
          runtime_wbZero((internal_abi_Type *)&RTYPE_bytes_Reader, p_input);
          v69 = v219;
          v73 = c;
        }

        v132 = v69;
        ((void (__fastcall *)(_DWORD, bytes_Reader *))loc_8ECB8)(0, p_input);
        v73->input.s.array = v132;
        v73->input.s.len = v133;
        v73->input.s.cap = v134;
        v73->input.prevRune = -1;
        return 0;
      }

      return crypto_tls__ptr_Conn_retryReadRecord(c, expectChangeCipherSpec);
    }

LABEL_xF780:
    yq = (unsigned __int64)crypto_tls__ptr_Conn_sendAlert(c, 10u);
    v138 = yq;
    if ( (_DWORD)yq )
    {
      v138 = __PAIR64__(
               HIDWORD(yq),
               (unsigned int)runtime_typeAssert(&crypto_tls__typeAssert_26, *(internal_abi_Type **)(yq + 4)));
      v139 = (internal_abi_ITab *)yq;
    }
    else
    {
      v139 = nullptr;
    }

    if ( (_DWORD)v138 )
    {
      v223 = (void *)v138;
      LODWORD(v138) = runtime_newobject((internal_abi_Type *)&RTYPE_crypto_tls_permanentError);
      *(_DWORD *)v138 = v223;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier3();
        HIDWORD(v138) = HIDWORD(yq);
        *(_DWORD *)vers = HIDWORD(yq);
        *(_DWORD *)(vers + 4) = v138;
        v140 = c;
        *(_DWORD *)(vers + 8) = c->in.err.data;
      }
      else
      {
        HIDWORD(v138) = HIDWORD(yq);
        v140 = c;
      }

      *(_DWORD *)(v138 + 4) = HIDWORD(v138);
      v140->in.err.tab = (internal_abi_ITab *)"`]-";
      v140->in.err.data = (void *)v138;
      LODWORD(v138) = v140;
    }
    else
    {
      LODWORD(v138) = c;
      c->in.err.tab = v139;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier2();
        *(_DWORD *)vers = HIDWORD(v138);
        *(_DWORD *)(vers + 4) = *(_DWORD *)(v138 + 224);
      }

      *(_DWORD *)(v138 + 224) = HIDWORD(v138);
    }

    return *(error_0 *)(v138 + 220);
  }

LABEL_xF474:
  if ( tabb._r0.len && !expectChangeCipherSpec )
  {
    bytes__ptr_Buffer_Write(&c->hand, tabb._r0);
    return 0;
  }

  yo = (unsigned __int64)crypto_tls__ptr_Conn_sendAlert(c, 10u);
  v128 = yo;
  if ( (_DWORD)yo )
  {
    v128 = __PAIR64__(
             HIDWORD(yo),
             (unsigned int)runtime_typeAssert(&crypto_tls__typeAssert_38, *(internal_abi_Type **)(yo + 4)));
    v129 = (internal_abi_ITab *)yo;
  }
  else
  {
    v129 = nullptr;
  }

  if ( (_DWORD)v128 )
  {
    v223 = (void *)v128;
    LODWORD(v128) = runtime_newobject((internal_abi_Type *)&RTYPE_crypto_tls_permanentError);
    *(_DWORD *)v128 = v223;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier3();
      HIDWORD(v128) = HIDWORD(yo);
      *(_DWORD *)vers = HIDWORD(yo);
      *(_DWORD *)(vers + 4) = v128;
      v130 = c;
      *(_DWORD *)(vers + 8) = c->in.err.data;
    }
    else
    {
      HIDWORD(v128) = HIDWORD(yo);
      v130 = c;
    }

    *(_DWORD *)(v128 + 4) = HIDWORD(v128);
    v130->in.err.tab = (internal_abi_ITab *)"`]-";
    v130->in.err.data = (void *)v128;
    LODWORD(v128) = v130;
  }
  else
  {
    LODWORD(v128) = c;
    c->in.err.tab = v129;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier2();
      *(_DWORD *)vers = HIDWORD(v128);
      *(_DWORD *)(vers + 4) = *(_DWORD *)(v128 + 224);
    }

    *(_DWORD *)(v128 + 224) = HIDWORD(v128);
  }

  return *(error_0 *)(v128 + 220);
}
