// net/http.init
// write access to const memory has been detected, the output may be wrong!
void __gostk net_http_init()
{
  int v0; // r10
  int v1; // r1
  strings_Replacer *p_strings_Replacer; // r2
  char v3; // cf
  string *v4; // r3
  int v5; // r6
  int v6; // r3
  uint8 *v7; // r0
  bool v8; // r0
  int *v9; // r0
  int v10; // r2
  uintptr v11; // r2
  int *v12; // r0
  int v13; // r1
  uintptr v14; // r1
  int *v15; // r0
  int v16; // r1
  uintptr v17; // r1
  int *v18; // r0
  int v19; // r1
  uintptr v20; // r1
  int *v21; // r0
  int v22; // r2
  uintptr v23; // r2
  int *v24; // r0
  runtime_hmap *v25; // r1
  int v26; // r1
  uintptr v27; // r1
  net_http_http2serverMessage *p_net_http_http2serverMessage; // r1
  net_http_http2serverMessage *v29; // r1
  net_http_http2serverMessage *v30; // r1
  net_http_http2serverMessage *v31; // r1
  net_http_http2serverMessage *v32; // r1
  strings_Replacer *v33; // r2
  string *v34; // r3
  int v35; // r3
  runtime_hmap *v36; // r0
  runtime_hmap *v37; // r1
  runtime_hmap *v38; // r1
  runtime_hmap *v39; // r2
  strings_Replacer *v40; // r2
  string *v41; // r0
  int *v42; // r0
  int v43; // r2
  uintptr v44; // r2
  int *v45; // r0
  int v46; // r2
  uintptr v47; // r2
  int *v48; // r0
  int v49; // r2
  uintptr v50; // r2
  int *v51; // r0
  int v52; // r1
  uintptr v53; // r1
  int *v54; // r0
  runtime_hmap *v55; // r2
  int v56; // r2
  uintptr v57; // r2
  runtime_hmap *v58; // r1
  void *data; // r3
  runtime_hmap *v60; // r0
  int v61; // r0
  int v62; // r1
  internal_abi_Type *v63; // r2
  internal_abi_Type **v64; // r0
  _DWORD *v65; // r1
  internal_abi_ITab *v66; // r1
  _DWORD *v67; // r0
  uintptr v68; // r1
  void *v69; // r1
  int *v70; // r0
  int v71; // r1
  uintptr v72; // r1
  int *v73; // r0
  int v74; // r1
  uintptr v75; // r1
  int *v76; // r0
  int v77; // r2
  uintptr v78; // r2
  int *v79; // r0
  runtime_hmap *v80; // r1
  int v81; // r1
  uintptr v82; // r1
  string oldPtr; // [sp+4h] [bp-130h]
  _DWORD *newLen; // [sp+8h] [bp-12Ch]
  string oldCap; // [sp+Ch] [bp-128h]
  string oldCapa; // [sp+Ch] [bp-128h]
  string oldCapb; // [sp+Ch] [bp-128h]
  string oldCapc; // [sp+Ch] [bp-128h]
  string oldCapd; // [sp+Ch] [bp-128h]
  string oldCape; // [sp+Ch] [bp-128h]
  string oldCapf; // [sp+Ch] [bp-128h]
  string oldCapg; // [sp+Ch] [bp-128h]
  string oldCaph; // [sp+Ch] [bp-128h]
  string oldCapi; // [sp+Ch] [bp-128h]
  string oldCapj; // [sp+Ch] [bp-128h]
  string oldCapk; // [sp+Ch] [bp-128h]
  string oldCapl; // [sp+Ch] [bp-128h]
  runtime_slice dstPtr; // [sp+18h] [bp-11Ch]
  runtime_slice dstPtra; // [sp+18h] [bp-11Ch]
  runtime_slice dstPtrb; // [sp+18h] [bp-11Ch]
  __int16 v101; // [sp+24h] [bp-110h] BYREF
  __int16 v102; // [sp+26h] [bp-10Eh] BYREF
  __int16 v103; // [sp+28h] [bp-10Ch] BYREF
  __int16 v104; // [sp+2Ah] [bp-10Ah] BYREF
  __int16 v105; // [sp+2Ch] [bp-108h] BYREF
  __int16 key; // [sp+2Eh] [bp-106h] BYREF
  int v107; // [sp+30h] [bp-104h]
  int v108; // [sp+34h] [bp-100h]
  signed __int32 cap; // [sp+38h] [bp-FCh]
  signed __int32 len; // [sp+3Ch] [bp-F8h]
  _BYTE src[4]; // [sp+40h] [bp-F4h] BYREF
  int v112; // [sp+44h] [bp-F0h]
  int v113; // [sp+48h] [bp-ECh]
  int v114; // [sp+4Ch] [bp-E8h]
  time_Location *v115; // [sp+50h] [bp-E4h]
  uintptr v116; // [sp+54h] [bp-E0h]
  internal_abi_Type **v117; // [sp+58h] [bp-DCh]
  _DWORD *v118; // [sp+5Ch] [bp-D8h]
  const internal_abi_Type *v119; // [sp+60h] [bp-D4h]
  _DWORD *v120; // [sp+64h] [bp-D0h]
  runtime_hmap *v121; // [sp+68h] [bp-CCh]
  runtime_hmap *v122; // [sp+6Ch] [bp-C8h]
  runtime_hmap *v123; // [sp+70h] [bp-C4h]
  runtime_hmap *h; // [sp+74h] [bp-C0h]
  string *array; // [sp+78h] [bp-BCh]
  _DWORD v126[2]; // [sp+7Ch] [bp-B8h] BYREF
  _DWORD v127[2]; // [sp+84h] [bp-B0h] BYREF
  _DWORD v128[4]; // [sp+8Ch] [bp-A8h] BYREF
  _DWORD v129[2]; // [sp+9Ch] [bp-98h] BYREF
  string v130; // [sp+A4h] [bp-90h] BYREF
  const char *v131; // [sp+ACh] [bp-88h]
  int v132; // [sp+B0h] [bp-84h]
  const char *v133; // [sp+B4h] [bp-80h]
  int v134; // [sp+B8h] [bp-7Ch]
  const char *v135; // [sp+BCh] [bp-78h]
  int v136; // [sp+C0h] [bp-74h]
  const char *v137; // [sp+C4h] [bp-70h]
  int v138; // [sp+C8h] [bp-6Ch]
  const char *v139; // [sp+CCh] [bp-68h]
  int v140; // [sp+D0h] [bp-64h]
  const char *v141; // [sp+D4h] [bp-60h]
  int v142; // [sp+D8h] [bp-5Ch]
  const char *v143; // [sp+DCh] [bp-58h]
  int v144; // [sp+E0h] [bp-54h]
  const char *v145; // [sp+E4h] [bp-50h]
  int v146; // [sp+E8h] [bp-4Ch]
  const char *v147; // [sp+ECh] [bp-48h]
  int v148; // [sp+F0h] [bp-44h]
  string v149; // [sp+F4h] [bp-40h] BYREF
  const char *v150; // [sp+FCh] [bp-38h]
  int v151; // [sp+100h] [bp-34h]
  const char *v152; // [sp+104h] [bp-30h]
  int v153; // [sp+108h] [bp-2Ch]
  const char *v154; // [sp+10Ch] [bp-28h]
  int v155; // [sp+110h] [bp-24h]
  string srcPtr; // [sp+114h] [bp-20h] BYREF
  const char *v157; // [sp+11Ch] [bp-18h]
  int v158; // [sp+120h] [bp-14h]
  const char *v159; // [sp+124h] [bp-10h]
  int v160; // [sp+128h] [bp-Ch]
  const char *v161; // [sp+12Ch] [bp-8h]
  int v162; // [sp+130h] [bp-4h]

  v1 = *(_DWORD *)(v0 + 8);
  ((void (__fastcall *)(_DWORD, string *))loc_8ECB0)(0, &srcPtr);
  srcPtr.len = 1;
  srcPtr.str = (uint8 *)"\n";
  v158 = 1;
  v157 = "-";
  v160 = 1;
  v159 = "\r";
  v162 = 1;
  v161 = "-";
  dstPtr = runtime_growslice(nullptr, 4, 0, 4, (internal_abi_Type *)&RTYPE_string);
  array = (string *)dstPtr.array;
  len = dstPtr.len;
  cap = dstPtr.cap;
  runtime_typedslicecopy((internal_abi_Type *)&RTYPE_string, dstPtr.array, dstPtr.len, &srcPtr, 4);
  p_strings_Replacer = (strings_Replacer *)runtime_newobject((internal_abi_Type *)&RTYPE_strings_Replacer);
  p_strings_Replacer->oldnew.len = dstPtr.len;
  p_strings_Replacer->oldnew.cap = cap;
  v3 = 1;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier3();
    v4 = array;
    RTYPE_string.Size_ = (uintptr)array;
    RTYPE_string.PtrBytes = (uintptr)p_strings_Replacer;
    RTYPE_string.Hash = (uint32)net_http_cookieNameSanitizer;
  }
  else
  {
    v4 = array;
  }

  p_strings_Replacer->oldnew.array = v4;
  net_http_cookieNameSanitizer = (strings_Replacer_0 *)p_strings_Replacer;
  v5 = v3 + 14;
  ((void (__fastcall *)(_DWORD, _BYTE *))loc_8ECBC)(0, src);
  v112 = v6;
  v113 = 2006054656;
  v114 = v5;
  v115 = time_Local;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_wbMove((internal_abi_Type *)&RTYPE_time_Time, &net_http_unixEpochTime, src);
  }

  ((void (*)(void))loc_8F0AC)();
  net_http_map_init_0();
  v7 = (uint8 *)runtime_makeslice((internal_abi_Type *)&RTYPE_uint8, 255, 255);
  net_http_http2padZeros.len = 255;
  net_http_http2padZeros.cap = 255;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    RTYPE_string.Size_ = (uintptr)v7;
    RTYPE_string.PtrBytes = (uintptr)net_http_http2padZeros.array;
  }

  net_http_http2padZeros.array = v7;
  net_http_map_init_1();
  net_http_map_init_2();
  net_http_map_init_3();
  oldPtr.str = (uint8 *)"DEBUG_HTTP2_GOROUTINES";
  oldPtr.len = 22;
  oldCap = os_Getenv(oldPtr);
  v8 = oldCap.len == 1 && *oldCap.str == 49;
  net_http_http2DebugGoroutines = v8;
  h = runtime_makemap_small();
  key = 1;
  v9 = (int *)runtime_mapassign((internal_abi_MapType *)&RTYPE_map_net_http_http2SettingID_string, h, &key);
  v9[1] = 17;
  v108 = 2006054657;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    v10 = *v9;
    runtime_gcWriteBarrier1();
    RTYPE_string.Size_ = v11;
  }

  *v9 = (int)"HEADER_TABLE_SIZE";
  v105 = 2;
  v12 = (int *)runtime_mapassign((internal_abi_MapType *)&RTYPE_map_net_http_http2SettingID_string, h, &v105);
  v12[1] = 11;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    v13 = *v12;
    runtime_gcWriteBarrier1();
    RTYPE_string.Size_ = v14;
  }

  *v12 = (int)"ENABLE_PUSH";
  v104 = 3;
  v15 = (int *)runtime_mapassign((internal_abi_MapType *)&RTYPE_map_net_http_http2SettingID_string, h, &v104);
  v15[1] = 22;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    v16 = *v15;
    runtime_gcWriteBarrier1();
    RTYPE_string.Size_ = v17;
  }

  *v15 = (int)"MAX_CONCURRENT_STREAMS";
  v103 = 4;
  v18 = (int *)runtime_mapassign((internal_abi_MapType *)&RTYPE_map_net_http_http2SettingID_string, h, &v103);
  v18[1] = 19;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    v19 = *v18;
    runtime_gcWriteBarrier1();
    RTYPE_string.Size_ = v20;
  }

  *v18 = (int)"INITIAL_WINDOW_SIZE";
  v102 = 5;
  v21 = (int *)runtime_mapassign((internal_abi_MapType *)&RTYPE_map_net_http_http2SettingID_string, h, &v102);
  v21[1] = 14;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    v22 = *v21;
    runtime_gcWriteBarrier1();
    RTYPE_string.Size_ = v23;
  }

  *v21 = (int)"MAX_FRAME_SIZE";
  v101 = 6;
  v24 = (int *)runtime_mapassign((internal_abi_MapType *)&RTYPE_map_net_http_http2SettingID_string, h, &v101);
  v24[1] = 20;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    v26 = *v24;
    runtime_gcWriteBarrier3();
    RTYPE_string.Size_ = v27;
    v25 = h;
    RTYPE_string.PtrBytes = (uintptr)h;
    RTYPE_string.Hash = (uint32)net_http_http2settingName;
  }
  else
  {
    v25 = h;
  }

  *v24 = (int)"MAX_HEADER_LIST_SIZE";
  net_http_http2settingName = (map_net_http_http2SettingID_string_0)v25;
  p_net_http_http2serverMessage = (net_http_http2serverMessage *)runtime_newobject((internal_abi_Type *)&RTYPE_net_http_http2serverMessage);
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    RTYPE_string.Size_ = (uintptr)p_net_http_http2serverMessage;
    RTYPE_string.PtrBytes = (uintptr)net_http_http2settingsTimerMsg;
  }

  net_http_http2settingsTimerMsg = p_net_http_http2serverMessage;
  v29 = (net_http_http2serverMessage *)runtime_newobject((internal_abi_Type *)&RTYPE_net_http_http2serverMessage);
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    RTYPE_string.Size_ = (uintptr)v29;
    RTYPE_string.PtrBytes = (uintptr)net_http_http2idleTimerMsg;
  }

  net_http_http2idleTimerMsg = v29;
  v30 = (net_http_http2serverMessage *)runtime_newobject((internal_abi_Type *)&RTYPE_net_http_http2serverMessage);
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    RTYPE_string.Size_ = (uintptr)v30;
    RTYPE_string.PtrBytes = (uintptr)net_http_http2shutdownTimerMsg;
  }

  net_http_http2shutdownTimerMsg = v30;
  v31 = (net_http_http2serverMessage *)runtime_newobject((internal_abi_Type *)&RTYPE_net_http_http2serverMessage);
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    RTYPE_string.Size_ = (uintptr)v31;
    RTYPE_string.PtrBytes = (uintptr)net_http_http2gracefulShutdownMsg;
  }

  net_http_http2gracefulShutdownMsg = v31;
  v32 = (net_http_http2serverMessage *)runtime_newobject((internal_abi_Type *)&RTYPE_net_http_http2serverMessage);
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    RTYPE_string.Size_ = (uintptr)v32;
    RTYPE_string.PtrBytes = (uintptr)net_http_http2handlerDoneMsg;
  }

  net_http_http2handlerDoneMsg = v32;
  ((void (__fastcall *)(_DWORD, string *))loc_8ECB0)(0, &v149);
  v149.len = 1;
  v149.str = (uint8 *)"\n";
  v151 = 1;
  v150 = " ";
  v153 = 1;
  v152 = "\r";
  v155 = 1;
  v154 = " ";
  dstPtra = runtime_growslice(nullptr, 4, 0, 4, (internal_abi_Type *)&RTYPE_string);
  array = (string *)dstPtra.array;
  len = dstPtra.len;
  cap = dstPtra.cap;
  runtime_typedslicecopy((internal_abi_Type *)&RTYPE_string, dstPtra.array, dstPtra.len, &v149, 4);
  v33 = (strings_Replacer *)runtime_newobject((internal_abi_Type *)&RTYPE_strings_Replacer);
  v33->oldnew.len = len;
  v33->oldnew.cap = cap;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier3();
    v34 = array;
    RTYPE_string.Size_ = (uintptr)array;
    RTYPE_string.PtrBytes = (uintptr)v33;
    RTYPE_string.Hash = (uint32)net_http_headerNewlineToSpace;
  }
  else
  {
    v34 = array;
  }

  v33->oldnew.array = v34;
  net_http_headerNewlineToSpace = (strings_Replacer_0 *)v33;
  v107 = 14;
  ((void (__fastcall *)(_DWORD, _BYTE *))loc_8ECBC)(0, src);
  v112 = v35;
  v113 = v108;
  v114 = 14;
  v115 = time_Local;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_wbMove((internal_abi_Type *)&RTYPE_time_Time, &net_http_aLongTimeAgo, src);
  }

  ((void (*)(void))loc_8F0AC)();
  v123 = runtime_makemap_small();
  *(_BYTE *)runtime_mapassign_faststr(
              (internal_abi_MapType *)&RTYPE_map_string_bool,
              v123,
              (string)(*(unsigned int *)"ӊ0" | 0x400000000LL)) = 1;
  oldCapa.str = (uint8 *)"User-Agent";
  oldCapa.len = 10;
  *(_BYTE *)runtime_mapassign_faststr((internal_abi_MapType *)&RTYPE_map_string_bool, v123, oldCapa) = 1;
  oldCapb.str = (uint8 *)"Content-Length";
  oldCapb.len = 14;
  *(_BYTE *)runtime_mapassign_faststr((internal_abi_MapType *)&RTYPE_map_string_bool, v123, oldCapb) = 1;
  oldCapc.str = (uint8 *)"Transfer-Encoding";
  oldCapc.len = 17;
  *(_BYTE *)runtime_mapassign_faststr((internal_abi_MapType *)&RTYPE_map_string_bool, v123, oldCapc) = 1;
  oldCapd.str = (uint8 *)"Trailer";
  oldCapd.len = 7;
  *(_BYTE *)runtime_mapassign_faststr((internal_abi_MapType *)&RTYPE_map_string_bool, v123, oldCapd) = 1;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    v36 = v123;
    RTYPE_string.Size_ = (uintptr)v123;
    RTYPE_string.PtrBytes = (uintptr)net_http_reqWriteExcludeHeader;
  }
  else
  {
    v36 = v123;
  }

  net_http_reqWriteExcludeHeader = (map_string_bool_0)v36;
  v37 = runtime_makemap_small();
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    RTYPE_string.Size_ = (uintptr)v37;
    RTYPE_string.PtrBytes = dword_50D238;
  }

  dword_50D238 = (int)v37;
  v38 = runtime_makemap_small();
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    RTYPE_string.Size_ = (uintptr)v38;
    RTYPE_string.PtrBytes = dword_50D23C;
  }

  dword_50D23C = (int)v38;
  v123 = runtime_makemap_small();
  oldCape.str = (uint8 *)"Content-Length";
  oldCape.len = 14;
  *(_BYTE *)runtime_mapassign_faststr((internal_abi_MapType *)&RTYPE_map_string_bool, v123, oldCape) = 1;
  oldCapf.str = (uint8 *)"Transfer-Encoding";
  oldCapf.len = 17;
  *(_BYTE *)runtime_mapassign_faststr((internal_abi_MapType *)&RTYPE_map_string_bool, v123, oldCapf) = 1;
  oldCapg.str = (uint8 *)"Trailer";
  oldCapg.len = 7;
  *(_BYTE *)runtime_mapassign_faststr((internal_abi_MapType *)&RTYPE_map_string_bool, v123, oldCapg) = 1;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    v39 = v123;
    RTYPE_string.Size_ = (uintptr)v123;
    RTYPE_string.PtrBytes = (uintptr)net_http_respExcludeHeader;
  }
  else
  {
    v39 = v123;
  }

  net_http_respExcludeHeader = (map_string_bool_0)v39;
  ((void (__fastcall *)(_DWORD, string *))loc_8EC80)(0, &v130);
  v130.len = 1;
  v130.str = (uint8 *)"&";
  v132 = 5;
  v131 = "&amp;";
  v134 = 1;
  v133 = "<";
  v136 = 4;
  v135 = "&lt;";
  v138 = 1;
  v137 = ">";
  v140 = 4;
  v139 = "&gt;";
  v142 = 1;
  v141 = "\"";
  v144 = 5;
  v143 = "&#34;";
  v146 = 1;
  v145 = "'";
  v148 = 5;
  v147 = "&#39;";
  dstPtrb = runtime_growslice(nullptr, 10, 0, 10, (internal_abi_Type *)&RTYPE_string);
  array = (string *)dstPtrb.array;
  len = dstPtrb.len;
  cap = dstPtrb.cap;
  runtime_typedslicecopy((internal_abi_Type *)&RTYPE_string, dstPtrb.array, dstPtrb.len, &v130, 10);
  v40 = (strings_Replacer *)runtime_newobject((internal_abi_Type *)&RTYPE_strings_Replacer);
  v40->oldnew.len = len;
  v40->oldnew.cap = cap;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier3();
    v41 = array;
    RTYPE_string.Size_ = (uintptr)array;
    RTYPE_string.PtrBytes = (uintptr)v40;
    RTYPE_string.Hash = (uint32)net_http_htmlReplacer;
  }
  else
  {
    v41 = array;
  }

  v40->oldnew.array = v41;
  net_http_htmlReplacer = (strings_Replacer_0 *)v40;
  v122 = runtime_makemap_small();
  v42 = (int *)runtime_mapassign_fast32((internal_abi_MapType *)&RTYPE_map_net_http_ConnState_string, v122, 0);
  v42[1] = 3;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    v43 = *v42;
    runtime_gcWriteBarrier1();
    RTYPE_string.Size_ = v44;
  }

  *v42 = (int)"new";
  v45 = (int *)runtime_mapassign_fast32((internal_abi_MapType *)&RTYPE_map_net_http_ConnState_string, v122, 1u);
  v45[1] = 6;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    v46 = *v45;
    runtime_gcWriteBarrier1();
    RTYPE_string.Size_ = v47;
  }

  *v45 = (int)"active";
  v48 = (int *)runtime_mapassign_fast32((internal_abi_MapType *)&RTYPE_map_net_http_ConnState_string, v122, 2u);
  v48[1] = 4;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    v49 = *v48;
    runtime_gcWriteBarrier1();
    RTYPE_string.Size_ = v50;
  }

  *v48 = (int)"idle";
  v51 = (int *)runtime_mapassign_fast32((internal_abi_MapType *)&RTYPE_map_net_http_ConnState_string, v122, 3u);
  v51[1] = 8;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    v52 = *v51;
    runtime_gcWriteBarrier1();
    RTYPE_string.Size_ = v53;
  }

  *v51 = (int)"hijacked";
  v54 = (int *)runtime_mapassign_fast32((internal_abi_MapType *)&RTYPE_map_net_http_ConnState_string, v122, 4u);
  v54[1] = 6;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    v56 = *v54;
    runtime_gcWriteBarrier3();
    RTYPE_string.Size_ = v57;
    v55 = v122;
    RTYPE_string.PtrBytes = (uintptr)v122;
    RTYPE_string.Hash = (uint32)net_http_stateName;
  }
  else
  {
    v55 = v122;
  }

  *v54 = (int)"closed";
  net_http_stateName = (map_net_http_ConnState_string_0)v55;
  v58 = runtime_makemap_small();
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    RTYPE_string.Size_ = (uintptr)v58;
    RTYPE_string.PtrBytes = (uintptr)net_http_uniqNameNext;
  }

  net_http_uniqNameNext = (map_string_int_0)v58;
  ((void (__fastcall *)(_DWORD, _BYTE *))loc_8ECBC)(0, src);
  v112 = 0;
  v113 = v108;
  v114 = v107;
  v115 = time_Local;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_wbMove((internal_abi_Type *)&RTYPE_time_Time, &net_http_socksaLongTimeAgo, src);
  }

  ((void (*)(void))loc_8F0AC)();
  data = net_http_internal_ErrLineTooLong.data;
  net_http_ErrLineTooLong.tab = net_http_internal_ErrLineTooLong.tab;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    RTYPE_string.Size_ = (uintptr)data;
    RTYPE_string.PtrBytes = (uintptr)net_http_ErrLineTooLong.data;
  }

  net_http_ErrLineTooLong.data = data;
  v123 = runtime_makemap_small();
  oldCaph.str = (uint8 *)"Content-Length";
  oldCaph.len = 14;
  *(_BYTE *)runtime_mapassign_faststr((internal_abi_MapType *)&RTYPE_map_string_bool, v123, oldCaph) = 1;
  oldCapi.str = (uint8 *)"Transfer-Encoding";
  oldCapi.len = 17;
  *(_BYTE *)runtime_mapassign_faststr((internal_abi_MapType *)&RTYPE_map_string_bool, v123, oldCapi) = 1;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    v60 = v123;
    RTYPE_string.Size_ = (uintptr)v123;
    RTYPE_string.PtrBytes = (uintptr)net_http_excludedHeadersNoBody;
  }
  else
  {
    v60 = v123;
  }

  net_http_excludedHeadersNoBody = (map_string_bool_0)v60;
  v61 = 0;
  v129[0] = 0;
  v62 = 0;
  v129[1] = 0;
  v63 = (internal_abi_Type *)&RTYPE_io_nopCloser;
  v119 = &RTYPE_io_nopCloser;
  v120 = v129;
  net_http_nopCloserType.tab = (internal_abi_ITab *)&go_itab__ptr_reflect_rtype_comma_reflect_Type;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    RTYPE_string.Size_ = (uintptr)v63;
    RTYPE_string.PtrBytes = (uintptr)net_http_nopCloserType.data;
  }

  net_http_nopCloserType.data = v63;
  v128[0] = v61;
  v128[1] = v62;
  v128[2] = v61;
  v128[3] = v62;
  if ( runtime_typeAssert(&net_http__typeAssert_1, &RTYPE_struct__io_Reader_io_WriterTo_) )
  {
    v127[0] = go_itab_struct__io_Reader_io_WriterTo__comma_io_Reader;
    v127[1] = v128;
    v64 = go_itab_io_nopCloserWriterTo_comma_io_ReadCloser;
    v65 = v127;
  }
  else
  {
    v126[0] = go_itab_struct__io_Reader_io_WriterTo__comma_io_Reader;
    v126[1] = v128;
    v64 = go_itab_io_nopCloser_comma_io_ReadCloser;
    v65 = v126;
  }

  if ( v64 )
  {
    v64 = (internal_abi_Type **)v64[1];
  }

  v117 = v64;
  v118 = v65;
  if ( v64 )
  {
    v66 = (internal_abi_ITab *)&go_itab__ptr_reflect_rtype_comma_reflect_Type;
  }
  else
  {
    v66 = nullptr;
    v64 = nullptr;
  }

  net_http_nopCloserWriterToType.tab = v66;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    RTYPE_string.Size_ = (uintptr)v64;
    RTYPE_string.PtrBytes = (uintptr)net_http_nopCloserWriterToType.data;
  }

  net_http_nopCloserWriterToType.data = v64;
  newLen = runtime_newobject((internal_abi_Type *)&RTYPE_net_Dialer);
  v116 = (uintptr)newLen;
  *newLen = -64771072;
  newLen[1] = 6;
  newLen[12] = -64771072;
  newLen[13] = 6;
  v67 = runtime_newobject((internal_abi_Type *)&stru_2D6270);
  *v67 = net__ptr_Dialer_DialContext_fm;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier3();
    v68 = v116;
    RTYPE_string.Size_ = v116;
    RTYPE_string.PtrBytes = (uintptr)v67;
    RTYPE_string.Hash = dword_50A884;
  }
  else
  {
    v68 = v116;
  }

  v67[1] = v68;
  dword_50A884 = (int)v67;
  v69 = net_http_http2errRequestCanceled.data;
  net_http_errRequestCanceled.tab = net_http_http2errRequestCanceled.tab;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    RTYPE_string.Size_ = (uintptr)v69;
    RTYPE_string.PtrBytes = (uintptr)net_http_errRequestCanceled.data;
  }

  net_http_errRequestCanceled.data = v69;
  v121 = runtime_makemap_small();
  v70 = (int *)runtime_mapassign_faststr(
                 (internal_abi_MapType *)&RTYPE_map_string_string,
                 v121,
                 (string)(*(unsigned int *)"\xE3\x8A\x30" | 0x400000000LL));
  v70[1] = 2;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    v71 = *v70;
    runtime_gcWriteBarrier1();
    RTYPE_string.Size_ = v72;
  }

  *v70 = (int)"80";
  oldCapj.str = (uint8 *)"https";
  oldCapj.len = 5;
  v73 = (int *)runtime_mapassign_faststr((internal_abi_MapType *)&RTYPE_map_string_string, v121, oldCapj);
  v73[1] = 3;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    v74 = *v73;
    runtime_gcWriteBarrier1();
    RTYPE_string.Size_ = v75;
  }

  *v73 = (int)"443";
  oldCapk.str = (uint8 *)"socks5";
  oldCapk.len = 6;
  v76 = (int *)runtime_mapassign_faststr((internal_abi_MapType *)&RTYPE_map_string_string, v121, oldCapk);
  v76[1] = 4;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    v77 = *v76;
    runtime_gcWriteBarrier1();
    RTYPE_string.Size_ = v78;
  }

  *v76 = (int)"1080";
  oldCapl.str = (uint8 *)"socks5h";
  oldCapl.len = 7;
  v79 = (int *)runtime_mapassign_faststr((internal_abi_MapType *)&RTYPE_map_string_string, v121, oldCapl);
  v79[1] = 4;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    v81 = *v79;
    runtime_gcWriteBarrier3();
    RTYPE_string.Size_ = v82;
    v80 = v121;
    RTYPE_string.PtrBytes = (uintptr)v121;
    RTYPE_string.Hash = (uint32)net_http_portMap;
  }
  else
  {
    v80 = v121;
  }

  *v79 = (int)"1080";
  net_http_portMap = (map_string_string_0)v80;
}
