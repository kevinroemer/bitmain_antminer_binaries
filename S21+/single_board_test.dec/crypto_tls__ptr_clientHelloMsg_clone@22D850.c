// crypto/tls.(*clientHelloMsg).clone
crypto_tls_clientHelloMsg *__gostk crypto_tls__ptr_clientHelloMsg_clone(crypto_tls_clientHelloMsg *m)
{
  _DWORD *v1; // r8
  int v2; // r10
  int v3; // r1
  signed __int32 newLen; // r1
  void *oldPtr; // r2
  uint8 *v6; // r3
  int cap; // r4
  int v8; // r5
  signed __int32 num; // r1
  void *v10; // r2
  uint8 *v11; // r3
  int v12; // r4
  int v13; // r5
  signed __int32 v14; // r1
  void *v15; // r2
  uint8 *v16; // r3
  int v17; // r4
  int v18; // r5
  signed __int32 v19; // r1
  uint16 *v20; // r2
  uint16 *v21; // r3
  int v22; // r4
  int v23; // r5
  signed __int32 v24; // r1
  void *v25; // r2
  uint8 *v26; // r3
  int v27; // r4
  int v28; // r5
  signed __int32 v29; // r1
  crypto_tls_CurveID *v30; // r2
  crypto_tls_CurveID *v31; // r3
  int v32; // r4
  int v33; // r5
  signed __int32 v34; // r1
  void *v35; // r2
  uint8 *v36; // r3
  int v37; // r4
  int v38; // r5
  signed __int32 v39; // r1
  void *v40; // r2
  uint8 *v41; // r3
  int v42; // r4
  int v43; // r5
  signed __int32 v44; // r1
  crypto_tls_SignatureScheme *v45; // r2
  crypto_tls_SignatureScheme *v46; // r3
  int v47; // r4
  int v48; // r5
  signed __int32 v49; // r1
  crypto_tls_SignatureScheme *v50; // r2
  crypto_tls_SignatureScheme *v51; // r3
  int v52; // r4
  int v53; // r5
  signed __int32 v54; // r1
  void *v55; // r2
  uint8 *v56; // r3
  int v57; // r4
  int v58; // r5
  signed __int32 v59; // r1
  string *v60; // r2
  string *v61; // r3
  int v62; // r4
  int v63; // r5
  signed __int32 v64; // r1
  uint16 *v65; // r2
  uint16 *v66; // r3
  int v67; // r4
  int v68; // r5
  signed __int32 v69; // r1
  void *v70; // r2
  uint8 *v71; // r3
  int v72; // r4
  int v73; // r5
  signed __int32 v74; // r1
  crypto_tls_keyShare *v75; // r2
  crypto_tls_keyShare *v76; // r3
  int v77; // r4
  int v78; // r5
  signed __int32 v79; // r1
  void *v80; // r2
  uint8 *v81; // r3
  int v82; // r4
  int v83; // r5
  signed __int32 v84; // r1
  crypto_tls_pskIdentity *v85; // r2
  crypto_tls_pskIdentity *v86; // r3
  int v87; // r4
  int v88; // r5
  signed __int32 v89; // r1
  _slice_uint8 *v90; // r2
  _slice_uint8 *v91; // r3
  int v92; // r4
  int v93; // r5
  signed __int32 v94; // r1
  void *v95; // r2
  uint8 *v96; // r3
  int v97; // r4
  int v98; // r5
  signed __int32 v99; // r1
  void *v100; // r2
  uint8 *v101; // r3
  int v102; // r4
  int v103; // r5
  crypto_tls_clientHelloMsg *p_crypto_tls_clientHelloMsg; // r0
  uint8 *v105; // r1
  crypto_tls_clientHelloMsg *v106; // r1
  uint8 *v107; // r2
  uint8 *v108; // r3
  uint16 *v109; // r4
  uint8 *v110; // r5
  uint8 *str; // r3
  crypto_tls_CurveID *v112; // r2
  uint8 *v113; // r3
  uint8 *v114; // r2
  crypto_tls_SignatureScheme *v115; // r3
  crypto_tls_SignatureScheme *v116; // r4
  uint8 *v117; // r2
  string *v118; // r2
  uint16 *v119; // r2
  uint8 *v120; // r3
  crypto_tls_keyShare *v121; // r4
  uint8 *v122; // r1
  crypto_tls_pskIdentity *v123; // r2
  _slice_uint8 *v124; // r3
  uint8 *v125; // r4
  uint8 *v126; // r5
  runtime_slice v127; // [sp+18h] [bp-19Ch]
  runtime_slice v128; // [sp+18h] [bp-19Ch]
  runtime_slice v129; // [sp+18h] [bp-19Ch]
  runtime_slice v130; // [sp+18h] [bp-19Ch]
  runtime_slice v131; // [sp+18h] [bp-19Ch]
  runtime_slice v132; // [sp+18h] [bp-19Ch]
  runtime_slice v133; // [sp+18h] [bp-19Ch]
  runtime_slice v134; // [sp+18h] [bp-19Ch]
  runtime_slice v135; // [sp+18h] [bp-19Ch]
  runtime_slice v136; // [sp+18h] [bp-19Ch]
  runtime_slice v137; // [sp+18h] [bp-19Ch]
  runtime_slice v138; // [sp+18h] [bp-19Ch]
  runtime_slice v139; // [sp+18h] [bp-19Ch]
  runtime_slice v140; // [sp+18h] [bp-19Ch]
  runtime_slice v141; // [sp+18h] [bp-19Ch]
  runtime_slice v142; // [sp+18h] [bp-19Ch]
  runtime_slice v143; // [sp+18h] [bp-19Ch]
  runtime_slice v144; // [sp+18h] [bp-19Ch]
  runtime_slice v145; // [sp+18h] [bp-19Ch]
  runtime_slice v146; // [sp+18h] [bp-19Ch]
  signed __int32 v147; // [sp+24h] [bp-190h]
  signed __int32 v148; // [sp+28h] [bp-18Ch]
  signed __int32 v149; // [sp+2Ch] [bp-188h]
  signed __int32 v150; // [sp+30h] [bp-184h]
  signed __int32 v151; // [sp+34h] [bp-180h]
  signed __int32 v152; // [sp+38h] [bp-17Ch]
  signed __int32 v153; // [sp+3Ch] [bp-178h]
  signed __int32 v154; // [sp+40h] [bp-174h]
  signed __int32 v155; // [sp+44h] [bp-170h]
  signed __int32 v156; // [sp+48h] [bp-16Ch]
  signed __int32 v157; // [sp+4Ch] [bp-168h]
  signed __int32 v158; // [sp+50h] [bp-164h]
  signed __int32 v159; // [sp+54h] [bp-160h]
  signed __int32 v160; // [sp+58h] [bp-15Ch]
  signed __int32 v161; // [sp+5Ch] [bp-158h]
  signed __int32 v162; // [sp+60h] [bp-154h]
  signed __int32 v163; // [sp+64h] [bp-150h]
  signed __int32 v164; // [sp+68h] [bp-14Ch]
  signed __int32 v165; // [sp+6Ch] [bp-148h]
  signed __int32 v166; // [sp+70h] [bp-144h]
  signed __int32 v167; // [sp+74h] [bp-140h]
  signed __int32 v168; // [sp+78h] [bp-13Ch]
  signed __int32 v169; // [sp+7Ch] [bp-138h]
  signed __int32 v170; // [sp+80h] [bp-134h]
  signed __int32 v171; // [sp+84h] [bp-130h]
  signed __int32 v172; // [sp+88h] [bp-12Ch]
  signed __int32 v173; // [sp+8Ch] [bp-128h]
  signed __int32 v174; // [sp+90h] [bp-124h]
  signed __int32 v175; // [sp+94h] [bp-120h]
  signed __int32 v176; // [sp+98h] [bp-11Ch]
  signed __int32 v177; // [sp+9Ch] [bp-118h]
  signed __int32 v178; // [sp+A0h] [bp-114h]
  signed __int32 v179; // [sp+A4h] [bp-110h]
  signed __int32 v180; // [sp+A8h] [bp-10Ch]
  signed __int32 v181; // [sp+ACh] [bp-108h]
  signed __int32 v182; // [sp+B0h] [bp-104h]
  signed __int32 v183; // [sp+B4h] [bp-100h]
  signed __int32 v184; // [sp+B8h] [bp-FCh]
  signed __int32 v185; // [sp+BCh] [bp-F8h]
  signed __int32 v186; // [sp+C0h] [bp-F4h]
  signed __int32 v187; // [sp+C4h] [bp-F0h]
  signed __int32 v188; // [sp+C8h] [bp-ECh]
  signed __int32 v189; // [sp+CCh] [bp-E8h]
  signed __int32 v190; // [sp+D0h] [bp-E4h]
  signed __int32 v191; // [sp+D4h] [bp-E0h]
  signed __int32 v192; // [sp+D8h] [bp-DCh]
  signed __int32 v193; // [sp+DCh] [bp-D8h]
  signed __int32 v194; // [sp+E0h] [bp-D4h]
  signed __int32 v195; // [sp+E4h] [bp-D0h]
  signed __int32 v196; // [sp+E8h] [bp-CCh]
  signed __int32 v197; // [sp+ECh] [bp-C8h]
  signed __int32 v198; // [sp+F0h] [bp-C4h]
  signed __int32 v199; // [sp+F4h] [bp-C0h]
  signed __int32 v200; // [sp+F8h] [bp-BCh]
  signed __int32 v201; // [sp+FCh] [bp-B8h]
  signed __int32 v202; // [sp+100h] [bp-B4h]
  signed __int32 v203; // [sp+104h] [bp-B0h]
  signed __int32 v204; // [sp+108h] [bp-ACh]
  signed __int32 v205; // [sp+10Ch] [bp-A8h]
  signed __int32 len; // [sp+110h] [bp-A4h]
  uint8 *v207; // [sp+114h] [bp-A0h]
  uint8 *v208; // [sp+118h] [bp-9Ch]
  _slice_uint8 *v209; // [sp+11Ch] [bp-98h]
  crypto_tls_pskIdentity *v210; // [sp+120h] [bp-94h]
  uint8 *v211; // [sp+124h] [bp-90h]
  crypto_tls_keyShare *v212; // [sp+128h] [bp-8Ch]
  uint8 *v213; // [sp+12Ch] [bp-88h]
  uint16 *v214; // [sp+130h] [bp-84h]
  string *v215; // [sp+134h] [bp-80h]
  uint8 *v216; // [sp+138h] [bp-7Ch]
  crypto_tls_SignatureScheme *v217; // [sp+13Ch] [bp-78h]
  crypto_tls_SignatureScheme *v218; // [sp+140h] [bp-74h]
  uint8 *v219; // [sp+144h] [bp-70h]
  uint8 *v220; // [sp+148h] [bp-6Ch]
  crypto_tls_CurveID *v221; // [sp+14Ch] [bp-68h]
  uint8 *v222; // [sp+150h] [bp-64h]
  uint16 *v223; // [sp+154h] [bp-60h]
  uint8 *v224; // [sp+158h] [bp-5Ch]
  uint8 *v225; // [sp+15Ch] [bp-58h]
  uint8 *v226; // [sp+160h] [bp-54h]
  uint8 *v227; // [sp+164h] [bp-50h]
  uint8 *v228; // [sp+168h] [bp-4Ch]
  _slice_uint8 *v229; // [sp+16Ch] [bp-48h]
  crypto_tls_pskIdentity *v230; // [sp+170h] [bp-44h]
  uint8 *v231; // [sp+174h] [bp-40h]
  crypto_tls_keyShare *v232; // [sp+178h] [bp-3Ch]
  uint8 *v233; // [sp+17Ch] [bp-38h]
  uint16 *v234; // [sp+180h] [bp-34h]
  string *v235; // [sp+184h] [bp-30h]
  uint8 *v236; // [sp+188h] [bp-2Ch]
  crypto_tls_SignatureScheme *v237; // [sp+18Ch] [bp-28h]
  crypto_tls_SignatureScheme *v238; // [sp+190h] [bp-24h]
  uint8 *v239; // [sp+194h] [bp-20h]
  uint8 *v240; // [sp+198h] [bp-1Ch]
  crypto_tls_CurveID *v241; // [sp+19Ch] [bp-18h]
  uint8 *v242; // [sp+1A0h] [bp-14h]
  uint16 *v243; // [sp+1A4h] [bp-10h]
  uint8 *v244; // [sp+1A8h] [bp-Ch]
  uint8 *v245; // [sp+1ACh] [bp-8h]
  uint8 *array; // [sp+1B0h] [bp-4h]

  v3 = *(_DWORD *)(v2 + 8);
  newLen = m->original.len;
  oldPtr = m->original.array;
  if ( newLen )
  {
    len = m->original.len;
    array = m->original.array;
    v127 = runtime_growslice(oldPtr, newLen, 0, newLen, (internal_abi_Type *)&RTYPE_uint8);
    oldPtr = v127.array;
    cap = v127.cap;
    v8 = v127.len;
  }
  else
  {
    v6 = m->original.array;
    cap = 0;
    v8 = 0;
  }

  v186 = cap;
  v166 = v8;
  v226 = (uint8 *)oldPtr;
  runtime_memmove();
  num = m->random.len;
  v10 = m->random.array;
  if ( num )
  {
    v245 = m->random.array;
    v205 = m->random.len;
    v128 = runtime_growslice(v10, num, 0, num, (internal_abi_Type *)&RTYPE_uint8);
    v10 = v128.array;
    v12 = v128.cap;
    v13 = v128.len;
  }
  else
  {
    v11 = m->random.array;
    v12 = 0;
    v13 = 0;
  }

  v185 = v12;
  v165 = v13;
  v225 = (uint8 *)v10;
  runtime_memmove();
  v14 = m->sessionId.len;
  v15 = m->sessionId.array;
  if ( v14 )
  {
    v204 = m->sessionId.len;
    v244 = m->sessionId.array;
    v129 = runtime_growslice(v15, v14, 0, v14, (internal_abi_Type *)&RTYPE_uint8);
    v15 = v129.array;
    v17 = v129.cap;
    v18 = v129.len;
  }
  else
  {
    v16 = m->sessionId.array;
    v17 = 0;
    v18 = 0;
  }

  v184 = v17;
  v164 = v18;
  v224 = (uint8 *)v15;
  runtime_memmove();
  v19 = m->cipherSuites.len;
  v20 = m->cipherSuites.array;
  if ( v19 )
  {
    v243 = m->cipherSuites.array;
    v203 = m->cipherSuites.len;
    v130 = runtime_growslice(v20, v19, 0, v19, (internal_abi_Type *)&RTYPE_uint16);
    v20 = (uint16 *)v130.array;
    v22 = v130.len;
    v23 = v130.cap;
  }
  else
  {
    v21 = m->cipherSuites.array;
    v22 = 0;
    v23 = 0;
  }

  v223 = v20;
  v163 = v22;
  v183 = v23;
  runtime_memmove();
  v24 = m->compressionMethods.len;
  v25 = m->compressionMethods.array;
  if ( v24 )
  {
    v202 = m->compressionMethods.len;
    v242 = m->compressionMethods.array;
    v131 = runtime_growslice(v25, v24, 0, v24, (internal_abi_Type *)&RTYPE_uint8);
    v25 = v131.array;
    v27 = v131.len;
    v28 = v131.cap;
  }
  else
  {
    v26 = m->compressionMethods.array;
    v27 = 0;
    v28 = 0;
  }

  v162 = v27;
  v222 = (uint8 *)v25;
  v182 = v28;
  runtime_memmove();
  v29 = m->supportedCurves.len;
  v30 = m->supportedCurves.array;
  if ( v29 )
  {
    v241 = m->supportedCurves.array;
    v201 = m->supportedCurves.len;
    v132 = runtime_growslice(v30, v29, 0, v29, (internal_abi_Type *)&RTYPE_crypto_tls_CurveID);
    v30 = (crypto_tls_CurveID *)v132.array;
    v32 = v132.cap;
    v33 = v132.len;
  }
  else
  {
    v31 = m->supportedCurves.array;
    v32 = 0;
    v33 = 0;
  }

  v181 = v32;
  v161 = v33;
  v221 = v30;
  runtime_memmove();
  v34 = m->supportedPoints.len;
  v35 = m->supportedPoints.array;
  if ( v34 )
  {
    v200 = m->supportedPoints.len;
    v240 = m->supportedPoints.array;
    v133 = runtime_growslice(v35, v34, 0, v34, (internal_abi_Type *)&RTYPE_uint8);
    v35 = v133.array;
    v37 = v133.cap;
    v38 = v133.len;
  }
  else
  {
    v36 = m->supportedPoints.array;
    v37 = 0;
    v38 = 0;
  }

  v180 = v37;
  v160 = v38;
  v220 = (uint8 *)v35;
  runtime_memmove();
  v39 = m->sessionTicket.len;
  v40 = m->sessionTicket.array;
  if ( v39 )
  {
    v199 = m->sessionTicket.len;
    v239 = m->sessionTicket.array;
    v134 = runtime_growslice(v40, v39, 0, v39, (internal_abi_Type *)&RTYPE_uint8);
    v40 = v134.array;
    v42 = v134.cap;
    v43 = v134.len;
  }
  else
  {
    v41 = m->sessionTicket.array;
    v42 = 0;
    v43 = 0;
  }

  v179 = v42;
  v219 = (uint8 *)v40;
  v159 = v43;
  runtime_memmove();
  v44 = m->supportedSignatureAlgorithms.len;
  v45 = m->supportedSignatureAlgorithms.array;
  if ( v44 )
  {
    v198 = m->supportedSignatureAlgorithms.len;
    v238 = m->supportedSignatureAlgorithms.array;
    v135 = runtime_growslice(v45, v44, 0, v44, (internal_abi_Type *)&RTYPE_crypto_tls_SignatureScheme);
    v45 = (crypto_tls_SignatureScheme *)v135.array;
    v47 = v135.cap;
    v48 = v135.len;
  }
  else
  {
    v46 = m->supportedSignatureAlgorithms.array;
    v47 = 0;
    v48 = 0;
  }

  v178 = v47;
  v158 = v48;
  v218 = v45;
  runtime_memmove();
  v49 = m->supportedSignatureAlgorithmsCert.len;
  v50 = m->supportedSignatureAlgorithmsCert.array;
  if ( v49 )
  {
    v197 = m->supportedSignatureAlgorithmsCert.len;
    v237 = m->supportedSignatureAlgorithmsCert.array;
    v136 = runtime_growslice(v50, v49, 0, v49, (internal_abi_Type *)&RTYPE_crypto_tls_SignatureScheme);
    v50 = (crypto_tls_SignatureScheme *)v136.array;
    v52 = v136.cap;
    v53 = v136.len;
  }
  else
  {
    v51 = m->supportedSignatureAlgorithmsCert.array;
    v52 = 0;
    v53 = 0;
  }

  v177 = v52;
  v217 = v50;
  v157 = v53;
  runtime_memmove();
  v54 = m->secureRenegotiation.len;
  v55 = m->secureRenegotiation.array;
  if ( v54 )
  {
    v196 = m->secureRenegotiation.len;
    v236 = m->secureRenegotiation.array;
    v137 = runtime_growslice(v55, v54, 0, v54, (internal_abi_Type *)&RTYPE_uint8);
    v55 = v137.array;
    v57 = v137.cap;
    v58 = v137.len;
  }
  else
  {
    v56 = m->secureRenegotiation.array;
    v57 = 0;
    v58 = 0;
  }

  v176 = v57;
  v216 = (uint8 *)v55;
  v156 = v58;
  runtime_memmove();
  v59 = m->alpnProtocols.len;
  v60 = m->alpnProtocols.array;
  if ( v59 )
  {
    v195 = m->alpnProtocols.len;
    v235 = m->alpnProtocols.array;
    v138 = runtime_growslice(v60, v59, 0, v59, (internal_abi_Type *)&RTYPE_string);
    v60 = (string *)v138.array;
    v61 = v235;
    v62 = v138.len;
    v63 = v138.cap;
    v59 = v195;
  }
  else
  {
    v61 = m->alpnProtocols.array;
    v62 = 0;
    v63 = 0;
  }

  v175 = v63;
  v215 = v60;
  v155 = v62;
  runtime_typedslicecopy((internal_abi_Type *)&RTYPE_string, v60, v62, v61, v59);
  v64 = m->supportedVersions.len;
  v65 = m->supportedVersions.array;
  if ( v64 )
  {
    v194 = m->supportedVersions.len;
    v234 = m->supportedVersions.array;
    v139 = runtime_growslice(v65, v64, 0, v64, (internal_abi_Type *)&RTYPE_uint16);
    v65 = (uint16 *)v139.array;
    v67 = v139.len;
    v68 = v139.cap;
  }
  else
  {
    v66 = m->supportedVersions.array;
    v67 = 0;
    v68 = 0;
  }

  v154 = v67;
  v214 = v65;
  v174 = v68;
  runtime_memmove();
  v69 = m->cookie.len;
  v70 = m->cookie.array;
  if ( v69 )
  {
    v193 = m->cookie.len;
    v233 = m->cookie.array;
    v140 = runtime_growslice(v70, v69, 0, v69, (internal_abi_Type *)&RTYPE_uint8);
    v70 = v140.array;
    v72 = v140.cap;
    v73 = v140.len;
  }
  else
  {
    v71 = m->cookie.array;
    v72 = 0;
    v73 = 0;
  }

  v173 = v72;
  v153 = v73;
  v213 = (uint8 *)v70;
  runtime_memmove();
  v74 = m->keyShares.len;
  v75 = m->keyShares.array;
  if ( v74 )
  {
    v192 = m->keyShares.len;
    v232 = m->keyShares.array;
    v141 = runtime_growslice(v75, v74, 0, v74, (internal_abi_Type *)&RTYPE_crypto_tls_keyShare);
    v75 = (crypto_tls_keyShare *)v141.array;
    v76 = v232;
    v77 = v141.len;
    v78 = v141.cap;
    v74 = v192;
  }
  else
  {
    v76 = m->keyShares.array;
    v77 = 0;
    v78 = 0;
  }

  v152 = v77;
  v212 = v75;
  v172 = v78;
  runtime_typedslicecopy((internal_abi_Type *)&RTYPE_crypto_tls_keyShare, v75, v77, v76, v74);
  v79 = m->pskModes.len;
  v80 = m->pskModes.array;
  if ( v79 )
  {
    v191 = m->pskModes.len;
    v231 = m->pskModes.array;
    v142 = runtime_growslice(v80, v79, 0, v79, (internal_abi_Type *)&RTYPE_uint8);
    v80 = v142.array;
    v82 = v142.len;
    v83 = v142.cap;
  }
  else
  {
    v81 = m->pskModes.array;
    v82 = 0;
    v83 = 0;
  }

  v211 = (uint8 *)v80;
  v151 = v82;
  v171 = v83;
  runtime_memmove();
  v84 = m->pskIdentities.len;
  v85 = m->pskIdentities.array;
  if ( v84 )
  {
    v230 = m->pskIdentities.array;
    v190 = m->pskIdentities.len;
    v143 = runtime_growslice(v85, v84, 0, v84, (internal_abi_Type *)&RTYPE_crypto_tls_pskIdentity);
    v85 = (crypto_tls_pskIdentity *)v143.array;
    v86 = v230;
    v87 = v143.len;
    v88 = v143.cap;
    v84 = v190;
  }
  else
  {
    v86 = m->pskIdentities.array;
    v87 = 0;
    v88 = 0;
  }

  v150 = v87;
  v210 = v85;
  v170 = v88;
  runtime_typedslicecopy((internal_abi_Type *)&RTYPE_crypto_tls_pskIdentity, v85, v87, v86, v84);
  v89 = m->pskBinders.len;
  v90 = m->pskBinders.array;
  if ( v89 )
  {
    v189 = m->pskBinders.len;
    v229 = m->pskBinders.array;
    v144 = runtime_growslice(v90, v89, 0, v89, (internal_abi_Type *)&RTYPE__slice_uint8);
    v90 = (_slice_uint8 *)v144.array;
    v91 = v229;
    v92 = v144.len;
    v93 = v144.cap;
    v89 = v189;
  }
  else
  {
    v91 = m->pskBinders.array;
    v92 = 0;
    v93 = 0;
  }

  v169 = v93;
  v149 = v92;
  v209 = v90;
  runtime_typedslicecopy((internal_abi_Type *)&RTYPE__slice_uint8, v90, v92, v91, v89);
  v94 = m->quicTransportParameters.len;
  v95 = m->quicTransportParameters.array;
  if ( v94 )
  {
    v188 = m->quicTransportParameters.len;
    v228 = m->quicTransportParameters.array;
    v145 = runtime_growslice(v95, v94, 0, v94, (internal_abi_Type *)&RTYPE_uint8);
    v95 = v145.array;
    v97 = v145.len;
    v98 = v145.cap;
  }
  else
  {
    v96 = m->quicTransportParameters.array;
    v97 = 0;
    v98 = 0;
  }

  v148 = v97;
  v208 = (uint8 *)v95;
  v168 = v98;
  runtime_memmove();
  v99 = m->encryptedClientHello.len;
  v100 = m->encryptedClientHello.array;
  if ( v99 )
  {
    v187 = m->encryptedClientHello.len;
    v227 = m->encryptedClientHello.array;
    v146 = runtime_growslice(v100, v99, 0, v99, (internal_abi_Type *)&RTYPE_uint8);
    v100 = v146.array;
    v102 = v146.cap;
    v103 = v146.len;
  }
  else
  {
    v101 = m->encryptedClientHello.array;
    v102 = 0;
    v103 = 0;
  }

  v167 = v102;
  v147 = v103;
  v207 = (uint8 *)v100;
  runtime_memmove();
  p_crypto_tls_clientHelloMsg = (crypto_tls_clientHelloMsg *)runtime_newobject((internal_abi_Type *)&RTYPE_crypto_tls_clientHelloMsg);
  p_crypto_tls_clientHelloMsg->original.len = v166;
  p_crypto_tls_clientHelloMsg->original.cap = v186;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier1();
    v105 = v226;
    *v1 = v226;
  }
  else
  {
    v105 = v226;
  }

  p_crypto_tls_clientHelloMsg->original.array = v105;
  v106 = m;
  p_crypto_tls_clientHelloMsg->vers = m->vers;
  p_crypto_tls_clientHelloMsg->random.len = v165;
  p_crypto_tls_clientHelloMsg->random.cap = v185;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier4();
    v107 = v225;
    *v1 = v225;
    v108 = v224;
    v1[1] = v224;
    v109 = v223;
    v1[2] = v223;
    v110 = v222;
    v1[3] = v222;
  }
  else
  {
    v107 = v225;
    v108 = v224;
    v109 = v223;
    v110 = v222;
  }

  p_crypto_tls_clientHelloMsg->random.array = v107;
  p_crypto_tls_clientHelloMsg->sessionId.len = v164;
  p_crypto_tls_clientHelloMsg->sessionId.cap = v184;
  p_crypto_tls_clientHelloMsg->sessionId.array = v108;
  p_crypto_tls_clientHelloMsg->cipherSuites.len = v163;
  p_crypto_tls_clientHelloMsg->cipherSuites.cap = v183;
  p_crypto_tls_clientHelloMsg->cipherSuites.array = v109;
  p_crypto_tls_clientHelloMsg->compressionMethods.len = v162;
  p_crypto_tls_clientHelloMsg->compressionMethods.cap = v182;
  p_crypto_tls_clientHelloMsg->compressionMethods.array = v110;
  str = v106->serverName.str;
  p_crypto_tls_clientHelloMsg->serverName.len = v106->serverName.len;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier1();
    *v1 = str;
  }

  p_crypto_tls_clientHelloMsg->serverName.str = str;
  p_crypto_tls_clientHelloMsg->ocspStapling = v106->ocspStapling;
  p_crypto_tls_clientHelloMsg->supportedCurves.len = v161;
  p_crypto_tls_clientHelloMsg->supportedCurves.cap = v181;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    v112 = v221;
    *v1 = v221;
    v113 = v220;
    v1[1] = v220;
  }
  else
  {
    v112 = v221;
    v113 = v220;
  }

  p_crypto_tls_clientHelloMsg->supportedCurves.array = v112;
  p_crypto_tls_clientHelloMsg->supportedPoints.len = v160;
  p_crypto_tls_clientHelloMsg->supportedPoints.cap = v180;
  p_crypto_tls_clientHelloMsg->supportedPoints.array = v113;
  p_crypto_tls_clientHelloMsg->ticketSupported = v106->ticketSupported;
  p_crypto_tls_clientHelloMsg->sessionTicket.len = v159;
  p_crypto_tls_clientHelloMsg->sessionTicket.cap = v179;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier3();
    v114 = v219;
    *v1 = v219;
    v115 = v218;
    v1[1] = v218;
    v116 = v217;
    v1[2] = v217;
  }
  else
  {
    v114 = v219;
    v115 = v218;
    v116 = v217;
  }

  p_crypto_tls_clientHelloMsg->sessionTicket.array = v114;
  p_crypto_tls_clientHelloMsg->supportedSignatureAlgorithms.len = v158;
  p_crypto_tls_clientHelloMsg->supportedSignatureAlgorithms.cap = v178;
  p_crypto_tls_clientHelloMsg->supportedSignatureAlgorithms.array = v115;
  p_crypto_tls_clientHelloMsg->supportedSignatureAlgorithmsCert.len = v157;
  p_crypto_tls_clientHelloMsg->supportedSignatureAlgorithmsCert.cap = v177;
  p_crypto_tls_clientHelloMsg->supportedSignatureAlgorithmsCert.array = v116;
  p_crypto_tls_clientHelloMsg->secureRenegotiationSupported = v106->secureRenegotiationSupported;
  p_crypto_tls_clientHelloMsg->secureRenegotiation.len = v156;
  p_crypto_tls_clientHelloMsg->secureRenegotiation.cap = v176;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier1();
    v117 = v216;
    *v1 = v216;
  }
  else
  {
    v117 = v216;
  }

  p_crypto_tls_clientHelloMsg->secureRenegotiation.array = v117;
  p_crypto_tls_clientHelloMsg->extendedMasterSecret = v106->extendedMasterSecret;
  p_crypto_tls_clientHelloMsg->alpnProtocols.len = v155;
  p_crypto_tls_clientHelloMsg->alpnProtocols.cap = v175;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier1();
    v118 = v215;
    *v1 = v215;
  }
  else
  {
    v118 = v215;
  }

  p_crypto_tls_clientHelloMsg->alpnProtocols.array = v118;
  p_crypto_tls_clientHelloMsg->scts = v106->scts;
  p_crypto_tls_clientHelloMsg->supportedVersions.len = v154;
  p_crypto_tls_clientHelloMsg->supportedVersions.cap = v174;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier3();
    v119 = v214;
    *v1 = v214;
    v120 = v213;
    v1[1] = v213;
    v121 = v212;
    v1[2] = v212;
  }
  else
  {
    v119 = v214;
    v120 = v213;
    v121 = v212;
  }

  p_crypto_tls_clientHelloMsg->supportedVersions.array = v119;
  p_crypto_tls_clientHelloMsg->cookie.len = v153;
  p_crypto_tls_clientHelloMsg->cookie.cap = v173;
  p_crypto_tls_clientHelloMsg->cookie.array = v120;
  p_crypto_tls_clientHelloMsg->keyShares.len = v152;
  p_crypto_tls_clientHelloMsg->keyShares.cap = v172;
  p_crypto_tls_clientHelloMsg->keyShares.array = v121;
  p_crypto_tls_clientHelloMsg->earlyData = v106->earlyData;
  p_crypto_tls_clientHelloMsg->pskModes.len = v151;
  p_crypto_tls_clientHelloMsg->pskModes.cap = v171;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier6();
    v122 = v211;
    *v1 = v211;
    v123 = v210;
    v1[1] = v210;
    v124 = v209;
    v1[2] = v209;
    v125 = v208;
    v1[3] = v208;
    v126 = v207;
    v1[4] = v207;
    v1[5] = p_crypto_tls_clientHelloMsg->encryptedClientHello.array;
  }
  else
  {
    v122 = v211;
    v123 = v210;
    v124 = v209;
    v125 = v208;
    v126 = v207;
  }

  p_crypto_tls_clientHelloMsg->pskModes.array = v122;
  p_crypto_tls_clientHelloMsg->pskIdentities.len = v150;
  p_crypto_tls_clientHelloMsg->pskIdentities.cap = v170;
  p_crypto_tls_clientHelloMsg->pskIdentities.array = v123;
  p_crypto_tls_clientHelloMsg->pskBinders.len = v149;
  p_crypto_tls_clientHelloMsg->pskBinders.cap = v169;
  p_crypto_tls_clientHelloMsg->pskBinders.array = v124;
  p_crypto_tls_clientHelloMsg->quicTransportParameters.len = v148;
  p_crypto_tls_clientHelloMsg->quicTransportParameters.cap = v168;
  p_crypto_tls_clientHelloMsg->quicTransportParameters.array = v125;
  p_crypto_tls_clientHelloMsg->encryptedClientHello.len = v147;
  p_crypto_tls_clientHelloMsg->encryptedClientHello.cap = v167;
  p_crypto_tls_clientHelloMsg->encryptedClientHello.array = v126;
  return p_crypto_tls_clientHelloMsg;
}
