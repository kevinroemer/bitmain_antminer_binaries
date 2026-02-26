// crypto/tls.(*clientHelloMsg).marshalMsg
retval_2250E4 __gostk crypto_tls__ptr_clientHelloMsg_marshalMsg(crypto_tls_clientHelloMsg *m, bool echInner)
{
  int v2; // r10
  int v3; // r1
  uint8 v4; // r0
  crypto_tls_clientHelloMsg *v5; // r2
  signed __int32 len; // r1
  signed __int32 v7; // r3
  signed __int32 cap; // r4
  uint8 *array; // r5
  _BOOL4 v10; // r3
  signed __int32 v11; // r1
  signed __int32 v12; // r4
  signed __int32 v13; // r5
  uint8 *v14; // r6
  signed __int32 v15; // r1
  signed __int32 v16; // r4
  signed __int32 v17; // r5
  uint8 *v18; // r6
  signed __int32 v19; // r4
  signed __int32 v20; // r5
  signed __int32 v21; // r6
  uint8 *v22; // r7
  signed __int32 v23; // r4
  signed __int32 v24; // r5
  signed __int32 v25; // r6
  uint8 *v26; // r7
  signed __int32 v27; // r4
  signed __int32 v28; // r5
  signed __int32 v29; // r6
  uint8 *v30; // r7
  signed __int32 v31; // r4
  signed __int32 v32; // r5
  signed __int32 v33; // r6
  uint8 *v34; // r7
  signed __int32 v35; // r4
  signed __int32 v36; // r5
  signed __int32 v37; // r6
  uint8 *v38; // r7
  signed __int32 v39; // r4
  signed __int32 v40; // r5
  signed __int32 v41; // r6
  uint8 *v42; // r7
  signed __int32 v43; // r4
  signed __int32 v44; // r5
  signed __int32 v45; // r6
  uint8 *v46; // r7
  signed __int32 v47; // r1
  signed __int32 v48; // r4
  signed __int32 v49; // r5
  uint8 *v50; // r6
  signed __int32 v51; // r4
  signed __int32 v52; // r5
  signed __int32 v53; // r6
  uint8 *v54; // r7
  signed __int32 v55; // r1
  signed __int32 v56; // r4
  signed __int32 v57; // r5
  uint8 *v58; // r6
  int v59; // r0
  void (*oldCap)(vendor_golang_org_x_crypto_cryptobyte_Builder_0 *); // r1
  uint16 *v61; // r2
  uint16 *v62; // r4
  void (*v63)(vendor_golang_org_x_crypto_cryptobyte_Builder_0 *); // r5
  signed __int32 v64; // r6
  signed __int32 v65; // r7
  signed __int32 v66; // r8
  uint8 *v67; // r9
  signed __int32 v68; // r6
  signed __int32 v69; // r7
  signed __int32 v70; // r8
  uint8 *v71; // r9
  signed __int32 v72; // r6
  signed __int32 v73; // r7
  signed __int32 v74; // r8
  uint8 *v75; // r9
  signed __int32 v76; // r6
  signed __int32 v77; // r7
  signed __int32 v78; // r8
  uint8 *v79; // r9
  signed __int32 v80; // r6
  signed __int32 v81; // r7
  signed __int32 v82; // r8
  uint8 *v83; // r9
  signed __int32 v84; // r6
  signed __int32 v85; // r7
  signed __int32 v86; // r8
  uint8 *v87; // r9
  signed __int32 v88; // r6
  signed __int32 v89; // r7
  signed __int32 v90; // r8
  uint8 *v91; // r9
  signed __int32 v92; // r6
  signed __int32 v93; // r7
  signed __int32 v94; // r8
  uint8 *v95; // r9
  signed __int32 v96; // r6
  signed __int32 v97; // r7
  signed __int32 v98; // r8
  uint8 *v99; // r9
  signed __int32 v100; // r1
  signed __int32 v101; // r4
  signed __int32 v102; // r5
  uint8 *v103; // r6
  internal_abi_ITab *tab; // r4
  void *data; // r5
  signed __int32 v106; // r7
  signed __int32 v107; // r9
  uint8 *v108; // r6
  signed __int32 v109; // r4
  signed __int32 v110; // r5
  signed __int32 v111; // r8
  uint8 *v112; // r12
  void (*v113)(vendor_golang_org_x_crypto_cryptobyte_Builder_0 *); // r2
  char v114; // r3
  internal_abi_ITab *v115; // r2
  void *v116; // r0
  signed __int32 v117; // r4
  signed __int32 v118; // r1
  uint8 *v119; // r3
  interface__0 typ; // [sp+4h] [bp-1BCh]
  interface__0 typa; // [sp+4h] [bp-1BCh]
  interface__0 typb; // [sp+4h] [bp-1BCh]
  interface__0 typc; // [sp+4h] [bp-1BCh]
  interface__0 typd; // [sp+4h] [bp-1BCh]
  interface__0 type; // [sp+4h] [bp-1BCh]
  interface__0 typf; // [sp+4h] [bp-1BCh]
  interface__0 typg; // [sp+4h] [bp-1BCh]
  interface__0 typh; // [sp+4h] [bp-1BCh]
  interface__0 typi; // [sp+4h] [bp-1BCh]
  interface__0 typj; // [sp+4h] [bp-1BCh]
  interface__0 typk; // [sp+4h] [bp-1BCh]
  interface__0 typl; // [sp+4h] [bp-1BCh]
  interface__0 typm; // [sp+4h] [bp-1BCh]
  interface__0 typn; // [sp+4h] [bp-1BCh]
  interface__0 typo; // [sp+4h] [bp-1BCh]
  interface__0 typp; // [sp+4h] [bp-1BCh]
  interface__0 typq; // [sp+4h] [bp-1BCh]
  interface__0 typr; // [sp+4h] [bp-1BCh]
  interface__0 typs; // [sp+4h] [bp-1BCh]
  interface__0 typt; // [sp+4h] [bp-1BCh]
  interface__0 typu; // [sp+4h] [bp-1BCh]
  interface__0 typv; // [sp+4h] [bp-1BCh]
  interface__0 typw; // [sp+4h] [bp-1BCh]
  _DWORD *newLen; // [sp+8h] [bp-1B8h]
  _DWORD *newLena; // [sp+8h] [bp-1B8h]
  _DWORD *newLenb; // [sp+8h] [bp-1B8h]
  _DWORD *newLenc; // [sp+8h] [bp-1B8h]
  _DWORD *newLend; // [sp+8h] [bp-1B8h]
  _DWORD *newLene; // [sp+8h] [bp-1B8h]
  _DWORD *newLenf; // [sp+8h] [bp-1B8h]
  _DWORD *newLeng; // [sp+8h] [bp-1B8h]
  _DWORD *newLenh; // [sp+8h] [bp-1B8h]
  _DWORD *newLeni; // [sp+8h] [bp-1B8h]
  _DWORD *newLenj; // [sp+8h] [bp-1B8h]
  _DWORD *newLenk; // [sp+8h] [bp-1B8h]
  _DWORD *newLenl; // [sp+8h] [bp-1B8h]
  _DWORD *newLenm; // [sp+8h] [bp-1B8h]
  _DWORD *newLenn; // [sp+8h] [bp-1B8h]
  _DWORD *newLeno; // [sp+8h] [bp-1B8h]
  _DWORD *newLenp; // [sp+8h] [bp-1B8h]
  _DWORD *newLenq; // [sp+8h] [bp-1B8h]
  _DWORD *newLenr; // [sp+8h] [bp-1B8h]
  _DWORD *newLens; // [sp+8h] [bp-1B8h]
  _DWORD *newLent; // [sp+8h] [bp-1B8h]
  _DWORD *newLenu; // [sp+8h] [bp-1B8h]
  _DWORD *newLenv; // [sp+8h] [bp-1B8h]
  _DWORD *newLenw; // [sp+8h] [bp-1B8h]
  _DWORD *newLenx; // [sp+8h] [bp-1B8h]
  _DWORD *newLeny; // [sp+8h] [bp-1B8h]
  _DWORD *newLenz; // [sp+8h] [bp-1B8h]
  _DWORD *newLenba; // [sp+8h] [bp-1B8h]
  _DWORD *newLenbb; // [sp+8h] [bp-1B8h]
  _DWORD *newLenbc; // [sp+8h] [bp-1B8h]
  _DWORD *newLenbd; // [sp+8h] [bp-1B8h]
  _DWORD *newLenbe; // [sp+8h] [bp-1B8h]
  _DWORD *newLenbf; // [sp+8h] [bp-1B8h]
  _DWORD *newLenbg; // [sp+8h] [bp-1B8h]
  _DWORD *newLenbh; // [sp+8h] [bp-1B8h]
  _DWORD *newLenbi; // [sp+8h] [bp-1B8h]
  _DWORD *newLenbj; // [sp+8h] [bp-1B8h]
  _DWORD *newLenbk; // [sp+8h] [bp-1B8h]
  _DWORD *newLenbl; // [sp+8h] [bp-1B8h]
  _DWORD *newLenbm; // [sp+8h] [bp-1B8h]
  _DWORD *newLenbn; // [sp+8h] [bp-1B8h]
  _DWORD *newLenbo; // [sp+8h] [bp-1B8h]
  _DWORD *newLenbp; // [sp+8h] [bp-1B8h]
  _DWORD *newLenbq; // [sp+8h] [bp-1B8h]
  _DWORD *newLenbr; // [sp+8h] [bp-1B8h]
  _DWORD *newLenbs; // [sp+8h] [bp-1B8h]
  _DWORD *newLenbt; // [sp+8h] [bp-1B8h]
  runtime_slice v191; // [sp+18h] [bp-1A8h]
  runtime_slice v192; // [sp+18h] [bp-1A8h]
  runtime_slice v193; // [sp+18h] [bp-1A8h]
  runtime_slice v194; // [sp+18h] [bp-1A8h]
  runtime_slice v195; // [sp+18h] [bp-1A8h]
  runtime_slice v196; // [sp+18h] [bp-1A8h]
  runtime_slice v197; // [sp+18h] [bp-1A8h]
  runtime_slice v198; // [sp+18h] [bp-1A8h]
  runtime_slice v199; // [sp+18h] [bp-1A8h]
  runtime_slice v200; // [sp+18h] [bp-1A8h]
  runtime_slice v201; // [sp+18h] [bp-1A8h]
  runtime_slice v202; // [sp+18h] [bp-1A8h]
  runtime_slice v203; // [sp+18h] [bp-1A8h]
  runtime_slice v204; // [sp+18h] [bp-1A8h]
  runtime_slice v205; // [sp+18h] [bp-1A8h]
  runtime_slice v206; // [sp+18h] [bp-1A8h]
  runtime_slice v207; // [sp+18h] [bp-1A8h]
  runtime_slice v208; // [sp+18h] [bp-1A8h]
  runtime_slice v209; // [sp+18h] [bp-1A8h]
  runtime_slice v210; // [sp+18h] [bp-1A8h]
  runtime_slice v211; // [sp+18h] [bp-1A8h]
  runtime_slice v212; // [sp+18h] [bp-1A8h]
  runtime_slice v213; // [sp+18h] [bp-1A8h]
  runtime_slice v214; // [sp+18h] [bp-1A8h]
  runtime_slice v215; // [sp+18h] [bp-1A8h]
  runtime_slice v216; // [sp+18h] [bp-1A8h]
  runtime_slice v217; // [sp+18h] [bp-1A8h]
  runtime_slice v218; // [sp+18h] [bp-1A8h]
  runtime_slice v219; // [sp+18h] [bp-1A8h]
  runtime_slice v220; // [sp+18h] [bp-1A8h]
  runtime_slice v221; // [sp+18h] [bp-1A8h]
  runtime_slice v222; // [sp+18h] [bp-1A8h]
  runtime_slice v223; // [sp+18h] [bp-1A8h]
  uint8 v224; // [sp+2Ah] [bp-196h]
  uint8 v225; // [sp+2Dh] [bp-193h]
  uint8 v226; // [sp+2Eh] [bp-192h]
  uint8 v227; // [sp+30h] [bp-190h]
  uint8 v228; // [sp+32h] [bp-18Eh]
  uint8 v229; // [sp+34h] [bp-18Ch]
  uint8 v230; // [sp+36h] [bp-18Ah]
  uint8 v231; // [sp+38h] [bp-188h]
  uint8 v232; // [sp+3Ah] [bp-186h]
  uint8 v233; // [sp+3Ch] [bp-184h]
  uint8 v234; // [sp+3Eh] [bp-182h]
  uint8 v235; // [sp+42h] [bp-17Eh]
  uint8 v236; // [sp+44h] [bp-17Ch]
  uint8 v237; // [sp+45h] [bp-17Bh]
  uint8 v238; // [sp+46h] [bp-17Ah]
  uint8 v239; // [sp+48h] [bp-178h]
  uint8 v240; // [sp+49h] [bp-177h]
  uint8 v241; // [sp+4Ah] [bp-176h]
  uint8 v242; // [sp+4Ch] [bp-174h]
  uint8 v243; // [sp+4Dh] [bp-173h]
  uint8 v244; // [sp+4Eh] [bp-172h]
  uint8 v245; // [sp+52h] [bp-16Eh]
  uint8 v246; // [sp+54h] [bp-16Ch]
  uint8 v247; // [sp+56h] [bp-16Ah]
  uint8 v248; // [sp+57h] [bp-169h]
  void (*v249)(vendor_golang_org_x_crypto_cryptobyte_Builder_0 *); // [sp+64h] [bp-15Ch]
  void (*v250)(vendor_golang_org_x_crypto_cryptobyte_Builder_0 *); // [sp+64h] [bp-15Ch]
  void (*v251)(vendor_golang_org_x_crypto_cryptobyte_Builder_0 *); // [sp+68h] [bp-158h]
  void (*v252)(vendor_golang_org_x_crypto_cryptobyte_Builder_0 *); // [sp+70h] [bp-150h]
  void (*v253)(vendor_golang_org_x_crypto_cryptobyte_Builder_0 *); // [sp+7Ch] [bp-144h]
  void (*v254)(vendor_golang_org_x_crypto_cryptobyte_Builder_0 *); // [sp+80h] [bp-140h]
  void (*v255)(vendor_golang_org_x_crypto_cryptobyte_Builder_0 *); // [sp+88h] [bp-138h]
  void (*v256)(vendor_golang_org_x_crypto_cryptobyte_Builder_0 *); // [sp+90h] [bp-130h]
  void (*v257)(vendor_golang_org_x_crypto_cryptobyte_Builder_0 *); // [sp+9Ch] [bp-124h]
  signed __int32 v258; // [sp+A0h] [bp-120h]
  signed __int32 v259; // [sp+A0h] [bp-120h]
  signed __int32 v260; // [sp+A0h] [bp-120h]
  signed __int32 v261; // [sp+A0h] [bp-120h]
  signed __int32 v262; // [sp+A0h] [bp-120h]
  signed __int32 v263; // [sp+A0h] [bp-120h]
  signed __int32 v264; // [sp+A0h] [bp-120h]
  signed __int32 v265; // [sp+A0h] [bp-120h]
  signed __int32 v266; // [sp+A0h] [bp-120h]
  signed __int32 v267; // [sp+A0h] [bp-120h]
  signed __int32 v268; // [sp+A0h] [bp-120h]
  signed __int32 v269; // [sp+A0h] [bp-120h]
  signed __int32 v270; // [sp+A0h] [bp-120h]
  signed __int32 v271; // [sp+A0h] [bp-120h]
  signed __int32 v272; // [sp+A0h] [bp-120h]
  signed __int32 v273; // [sp+A0h] [bp-120h]
  signed __int32 v274; // [sp+A0h] [bp-120h]
  signed __int32 v275; // [sp+A0h] [bp-120h]
  signed __int32 v276; // [sp+A0h] [bp-120h]
  signed __int32 v277; // [sp+A0h] [bp-120h]
  signed __int32 v278; // [sp+A0h] [bp-120h]
  signed __int32 v279; // [sp+A0h] [bp-120h]
  signed __int32 v280; // [sp+A0h] [bp-120h]
  signed __int32 v281; // [sp+A0h] [bp-120h]
  vendor_golang_org_x_crypto_cryptobyte_Builder_1 exts; // [sp+A8h] [bp-118h] BYREF
  uint16 *v283; // [sp+D4h] [bp-ECh]
  vendor_golang_org_x_crypto_cryptobyte_Builder_1 b; // [sp+D8h] [bp-E8h] BYREF
  uint16 *v285; // [sp+104h] [bp-BCh]
  uint16 *v286; // [sp+108h] [bp-B8h]
  uint16 *v287; // [sp+10Ch] [bp-B4h]
  uint16 *v288; // [sp+110h] [bp-B0h]
  uint16 *v289; // [sp+114h] [bp-ACh]
  uint16 *v290; // [sp+118h] [bp-A8h]
  uint16 *v291; // [sp+11Ch] [bp-A4h]
  void (*v292[2])(vendor_golang_org_x_crypto_cryptobyte_Builder_0 *); // [sp+120h] [bp-A0h] BYREF
  char v293; // [sp+128h] [bp-98h]
  uint8 *v294; // [sp+12Ch] [bp-94h]
  signed __int32 v295; // [sp+130h] [bp-90h]
  signed __int32 v296; // [sp+134h] [bp-8Ch]
  void (*v297[2])(vendor_golang_org_x_crypto_cryptobyte_Builder_0 *); // [sp+138h] [bp-88h] BYREF
  void (*v298[4])(vendor_golang_org_x_crypto_cryptobyte_Builder_0 *); // [sp+140h] [bp-80h] BYREF
  void (*v299[2])(vendor_golang_org_x_crypto_cryptobyte_Builder_0 *); // [sp+150h] [bp-70h] BYREF
  void (*v300[2])(vendor_golang_org_x_crypto_cryptobyte_Builder_0 *); // [sp+158h] [bp-68h] BYREF
  void (*v301[2])(vendor_golang_org_x_crypto_cryptobyte_Builder_0 *); // [sp+160h] [bp-60h] BYREF
  void (*v302[2])(vendor_golang_org_x_crypto_cryptobyte_Builder_0 *); // [sp+168h] [bp-58h] BYREF
  void (*v303[2])(vendor_golang_org_x_crypto_cryptobyte_Builder_0 *); // [sp+170h] [bp-50h] BYREF
  void (*v304[2])(vendor_golang_org_x_crypto_cryptobyte_Builder_0 *); // [sp+178h] [bp-48h] BYREF
  void (*v305[2])(vendor_golang_org_x_crypto_cryptobyte_Builder_0 *); // [sp+180h] [bp-40h] BYREF
  void (*v306[2])(vendor_golang_org_x_crypto_cryptobyte_Builder_0 *); // [sp+188h] [bp-38h] BYREF
  void (*v307[2])(vendor_golang_org_x_crypto_cryptobyte_Builder_0 *); // [sp+190h] [bp-30h] BYREF
  void (*v308[2])(vendor_golang_org_x_crypto_cryptobyte_Builder_0 *); // [sp+198h] [bp-28h] BYREF
  void (*v309[2])(vendor_golang_org_x_crypto_cryptobyte_Builder_0 *); // [sp+1A0h] [bp-20h] BYREF
  void (*v310[2])(vendor_golang_org_x_crypto_cryptobyte_Builder_0 *); // [sp+1A8h] [bp-18h] BYREF
  void (*v311[2])(vendor_golang_org_x_crypto_cryptobyte_Builder_0 *); // [sp+1B0h] [bp-10h] BYREF
  void (*f[2])(vendor_golang_org_x_crypto_cryptobyte_Builder_0 *); // [sp+1B8h] [bp-8h] BYREF
  retval_2250E4 result; // [sp+1CCh] [bp+Ch]

  v3 = *(_DWORD *)(v2 + 8);
  v4 = ((int (__fastcall *)(_DWORD, vendor_golang_org_x_crypto_cryptobyte_Builder_1 *))loc_8ECA4)(0, &exts);
  v5 = m;
  if ( m->serverName.len )
  {
    v247 = v4;
    v248 = v4;
    if ( !exts.err.tab )
    {
      if ( exts.child )
      {
        goto LABEL_x7C98;
      }

      if ( exts.result.len + 2 < 2 )
      {
        newLen = runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
        newLen[1] = 27;
        *newLen = "cryptobyte: length overflow";
        exts.err.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
        exts.err.data = newLen;
        v5 = m;
      }

      if ( exts.fixedSize && exts.result.cap < exts.result.len + 2 )
      {
        newLena = runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
        newLena[1] = 54;
        *newLena = "cryptobyte: Builder is exceeding its fixed-size buffer";
        exts.err.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
        exts.err.data = newLena;
        v5 = m;
      }
      else
      {
        len = exts.result.len;
        v7 = exts.result.len + 2;
        cap = exts.result.cap;
        array = exts.result.array;
        if ( exts.result.cap < (unsigned int)(exts.result.len + 2) )
        {
          v258 = exts.result.len;
          v191 = runtime_growslice(
                   exts.result.array,
                   exts.result.len + 2,
                   exts.result.cap,
                   2,
                   (internal_abi_Type *)&RTYPE_uint8);
          array = (uint8 *)v191.array;
          v7 = v191.len;
          cap = v191.cap;
          len = v258;
          v5 = m;
        }

        array[len] = v247;
        array[len + 1] = v248;
        exts.result.len = v7;
        exts.result.cap = cap;
        exts.result.array = array;
      }
    }

    f[0] = crypto_tls__ptr_clientHelloMsg_marshalMsg_func1;
    f[1] = (void (*)(vendor_golang_org_x_crypto_cryptobyte_Builder_0 *))v5;
    vendor_golang_org_x_crypto_cryptobyte__ptr_Builder_addLengthPrefixed(&exts, 2, 0, f);
    v4 = 0;
    v5 = m;
  }

  if ( v5->supportedPoints.len )
  {
    v10 = echInner;
    if ( !echInner )
    {
      v246 = v4;
      if ( !exts.err.tab )
      {
        if ( exts.child )
        {
LABEL_x7C84:
          typv._type = (internal_abi_Type *)&RTYPE_string;
          typv.data = &sCryptobyteAtte;
          runtime_gopanic(typv);

LABEL_x7C98:
          typw._type = (internal_abi_Type *)&RTYPE_string;
          typw.data = &sCryptobyteAtte;
          runtime_gopanic(typw);
        }

        if ( exts.result.len + 2 < 2 )
        {
          newLenb = runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
          newLenb[1] = 27;
          *newLenb = "cryptobyte: length overflow";
          exts.err.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
          exts.err.data = newLenb;
          v5 = m;
        }

        if ( exts.fixedSize && exts.result.cap < exts.result.len + 2 )
        {
          newLenc = runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
          newLenc[1] = 54;
          *newLenc = "cryptobyte: Builder is exceeding its fixed-size buffer";
          exts.err.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
          exts.err.data = newLenc;
          v5 = m;
        }
        else
        {
          v11 = exts.result.len;
          v12 = exts.result.len + 2;
          v13 = exts.result.cap;
          v14 = exts.result.array;
          if ( exts.result.cap < (unsigned int)(exts.result.len + 2) )
          {
            v259 = exts.result.len;
            v192 = runtime_growslice(
                     exts.result.array,
                     exts.result.len + 2,
                     exts.result.cap,
                     2,
                     (internal_abi_Type *)&RTYPE_uint8);
            v14 = (uint8 *)v192.array;
            v12 = v192.len;
            v13 = v192.cap;
            v11 = v259;
            v5 = m;
          }

          v14[v11] = v246;
          v14[v11 + 1] = 11;
          exts.result.len = v12;
          exts.result.cap = v13;
          exts.result.array = v14;
        }
      }

      v311[0] = crypto_tls__ptr_clientHelloMsg_marshalMsg_func2;
      v311[1] = (void (*)(vendor_golang_org_x_crypto_cryptobyte_Builder_0 *))v5;
      vendor_golang_org_x_crypto_cryptobyte__ptr_Builder_addLengthPrefixed(&exts, 2, 0, v311);
      v4 = 0;
      v5 = m;
      v10 = 0;
    }
  }
  else
  {
    v10 = echInner;
  }

  if ( v5->ticketSupported && !v10 )
  {
    v245 = v4;
    if ( !exts.err.tab )
    {
      if ( exts.child )
      {
LABEL_x7C70:
        typu._type = (internal_abi_Type *)&RTYPE_string;
        typu.data = &sCryptobyteAtte;
        runtime_gopanic(typu);
        goto LABEL_x7C84;
      }

      if ( exts.result.len + 2 < 2 )
      {
        newLend = runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
        newLend[1] = 27;
        *newLend = "cryptobyte: length overflow";
        exts.err.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
        exts.err.data = newLend;
        v5 = m;
      }

      if ( exts.fixedSize && exts.result.cap < exts.result.len + 2 )
      {
        newLene = runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
        newLene[1] = 54;
        *newLene = "cryptobyte: Builder is exceeding its fixed-size buffer";
        exts.err.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
        exts.err.data = newLene;
        v5 = m;
      }
      else
      {
        v15 = exts.result.len;
        v16 = exts.result.len + 2;
        v17 = exts.result.cap;
        v18 = exts.result.array;
        if ( exts.result.cap < (unsigned int)(exts.result.len + 2) )
        {
          v260 = exts.result.len;
          v193 = runtime_growslice(
                   exts.result.array,
                   exts.result.len + 2,
                   exts.result.cap,
                   2,
                   (internal_abi_Type *)&RTYPE_uint8);
          v18 = (uint8 *)v193.array;
          v16 = v193.len;
          v17 = v193.cap;
          v15 = v260;
          v5 = m;
        }

        v18[v15] = v245;
        v18[v15 + 1] = 35;
        exts.result.len = v16;
        exts.result.cap = v17;
        exts.result.array = v18;
      }
    }

    v310[0] = crypto_tls__ptr_clientHelloMsg_marshalMsg_func3;
    v310[1] = (void (*)(vendor_golang_org_x_crypto_cryptobyte_Builder_0 *))v5;
    vendor_golang_org_x_crypto_cryptobyte__ptr_Builder_addLengthPrefixed(&exts, 2, 0, v310);
    v4 = 0;
    v5 = m;
    v10 = echInner;
  }

  if ( v5->secureRenegotiationSupported && !v10 )
  {
    if ( !exts.err.tab )
    {
      if ( exts.child )
      {
LABEL_x7C5C:
        typt._type = (internal_abi_Type *)&RTYPE_string;
        typt.data = &sCryptobyteAtte;
        runtime_gopanic(typt);
        goto LABEL_x7C70;
      }

      if ( exts.result.len + 2 < 2 )
      {
        newLenf = runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
        newLenf[1] = 27;
        *newLenf = "cryptobyte: length overflow";
        exts.err.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
        exts.err.data = newLenf;
        v5 = m;
      }

      if ( exts.fixedSize && exts.result.cap < exts.result.len + 2 )
      {
        newLeng = runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
        newLeng[1] = 54;
        *newLeng = "cryptobyte: Builder is exceeding its fixed-size buffer";
        exts.err.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
        exts.err.data = newLeng;
        v5 = m;
      }
      else
      {
        v19 = exts.result.len;
        v20 = exts.result.len + 2;
        v21 = exts.result.cap;
        v22 = exts.result.array;
        if ( exts.result.cap < (unsigned int)(exts.result.len + 2) )
        {
          v261 = exts.result.len;
          v194 = runtime_growslice(
                   exts.result.array,
                   exts.result.len + 2,
                   exts.result.cap,
                   2,
                   (internal_abi_Type *)&RTYPE_uint8);
          v22 = (uint8 *)v194.array;
          v20 = v194.len;
          v21 = v194.cap;
          v5 = m;
          v19 = v261;
        }

        v22[v19] = -1;
        v22[v19 + 1] = 1;
        exts.result.len = v20;
        exts.result.cap = v21;
        exts.result.array = v22;
      }
    }

    v309[0] = crypto_tls__ptr_clientHelloMsg_marshalMsg_func4;
    v309[1] = (void (*)(vendor_golang_org_x_crypto_cryptobyte_Builder_0 *))v5;
    vendor_golang_org_x_crypto_cryptobyte__ptr_Builder_addLengthPrefixed(&exts, 2, 0, v309);
    v4 = 0;
    v5 = m;
    v10 = echInner;
  }

  if ( v5->extendedMasterSecret && !v10 )
  {
    v244 = v4;
    if ( !exts.err.tab )
    {
      if ( exts.child )
      {
LABEL_x7C48:
        typs._type = (internal_abi_Type *)&RTYPE_string;
        typs.data = &sCryptobyteAtte;
        runtime_gopanic(typs);
        goto LABEL_x7C5C;
      }

      if ( exts.result.len + 2 < 2 )
      {
        newLenh = runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
        newLenh[1] = 27;
        *newLenh = "cryptobyte: length overflow";
        exts.err.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
        exts.err.data = newLenh;
        v4 = 0;
        v5 = m;
        v10 = echInner;
      }

      if ( exts.fixedSize && exts.result.cap < exts.result.len + 2 )
      {
        newLeni = runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
        newLeni[1] = 54;
        *newLeni = "cryptobyte: Builder is exceeding its fixed-size buffer";
        exts.err.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
        exts.err.data = newLeni;
        v4 = 0;
        v5 = m;
        v10 = echInner;
      }
      else
      {
        v23 = exts.result.len;
        v24 = exts.result.len + 2;
        v25 = exts.result.cap;
        v26 = exts.result.array;
        if ( exts.result.cap < (unsigned int)(exts.result.len + 2) )
        {
          v262 = exts.result.len;
          v195 = runtime_growslice(
                   exts.result.array,
                   exts.result.len + 2,
                   exts.result.cap,
                   2,
                   (internal_abi_Type *)&RTYPE_uint8);
          v26 = (uint8 *)v195.array;
          v24 = v195.len;
          v25 = v195.cap;
          v4 = 0;
          v5 = m;
          v10 = echInner;
          v23 = v262;
        }

        v26[v23] = v244;
        v26[v23 + 1] = 23;
        exts.result.len = v24;
        exts.result.cap = v25;
        exts.result.array = v26;
      }
    }

    v242 = v4;
    v243 = v4;
    if ( !exts.err.tab )
    {
      if ( exts.child )
      {
LABEL_x7C34:
        typr._type = (internal_abi_Type *)&RTYPE_string;
        typr.data = &sCryptobyteAtte;
        runtime_gopanic(typr);
        goto LABEL_x7C48;
      }

      if ( exts.result.len + 2 < 2 )
      {
        newLenj = runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
        newLenj[1] = 27;
        *newLenj = "cryptobyte: length overflow";
        exts.err.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
        exts.err.data = newLenj;
        v4 = 0;
        v5 = m;
        v10 = echInner;
      }

      if ( exts.fixedSize && exts.result.cap < exts.result.len + 2 )
      {
        newLenk = runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
        newLenk[1] = 54;
        *newLenk = "cryptobyte: Builder is exceeding its fixed-size buffer";
        exts.err.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
        exts.err.data = newLenk;
        v4 = 0;
        v5 = m;
        v10 = echInner;
      }
      else
      {
        v27 = exts.result.len;
        v28 = exts.result.len + 2;
        v29 = exts.result.cap;
        v30 = exts.result.array;
        if ( exts.result.cap < (unsigned int)(exts.result.len + 2) )
        {
          v263 = exts.result.len;
          v196 = runtime_growslice(
                   exts.result.array,
                   exts.result.len + 2,
                   exts.result.cap,
                   2,
                   (internal_abi_Type *)&RTYPE_uint8);
          v30 = (uint8 *)v196.array;
          v28 = v196.len;
          v29 = v196.cap;
          v4 = 0;
          v5 = m;
          v10 = echInner;
          v27 = v263;
        }

        v30[v27] = v242;
        v30[v27 + 1] = v243;
        exts.result.len = v28;
        exts.result.cap = v29;
        exts.result.array = v30;
      }
    }
  }

  if ( v5->scts )
  {
    v241 = v4;
    if ( !exts.err.tab )
    {
      if ( exts.child )
      {
LABEL_x7C20:
        typq._type = (internal_abi_Type *)&RTYPE_string;
        typq.data = &sCryptobyteAtte;
        runtime_gopanic(typq);
        goto LABEL_x7C34;
      }

      if ( exts.result.len + 2 < 2 )
      {
        newLenl = runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
        newLenl[1] = 27;
        *newLenl = "cryptobyte: length overflow";
        exts.err.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
        exts.err.data = newLenl;
        v4 = 0;
        v5 = m;
        v10 = echInner;
      }

      if ( exts.fixedSize && exts.result.cap < exts.result.len + 2 )
      {
        newLenm = runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
        newLenm[1] = 54;
        *newLenm = "cryptobyte: Builder is exceeding its fixed-size buffer";
        exts.err.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
        exts.err.data = newLenm;
        v4 = 0;
        v5 = m;
        v10 = echInner;
      }
      else
      {
        v31 = exts.result.len;
        v32 = exts.result.len + 2;
        v33 = exts.result.cap;
        v34 = exts.result.array;
        if ( exts.result.cap < (unsigned int)(exts.result.len + 2) )
        {
          v264 = exts.result.len;
          v197 = runtime_growslice(
                   exts.result.array,
                   exts.result.len + 2,
                   exts.result.cap,
                   2,
                   (internal_abi_Type *)&RTYPE_uint8);
          v34 = (uint8 *)v197.array;
          v32 = v197.len;
          v33 = v197.cap;
          v4 = 0;
          v5 = m;
          v10 = echInner;
          v31 = v264;
        }

        v34[v31] = v241;
        v34[v31 + 1] = 18;
        exts.result.len = v32;
        exts.result.cap = v33;
        exts.result.array = v34;
      }
    }

    v239 = v4;
    v240 = v4;
    if ( !exts.err.tab )
    {
      if ( exts.child )
      {
LABEL_x7C0C:
        typp._type = (internal_abi_Type *)&RTYPE_string;
        typp.data = &sCryptobyteAtte;
        runtime_gopanic(typp);
        goto LABEL_x7C20;
      }

      if ( exts.result.len + 2 < 2 )
      {
        newLenn = runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
        newLenn[1] = 27;
        *newLenn = "cryptobyte: length overflow";
        exts.err.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
        exts.err.data = newLenn;
        v4 = 0;
        v5 = m;
        v10 = echInner;
      }

      if ( exts.fixedSize && exts.result.cap < exts.result.len + 2 )
      {
        newLeno = runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
        newLeno[1] = 54;
        *newLeno = "cryptobyte: Builder is exceeding its fixed-size buffer";
        exts.err.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
        exts.err.data = newLeno;
        v4 = 0;
        v5 = m;
        v10 = echInner;
      }
      else
      {
        v35 = exts.result.len;
        v36 = exts.result.len + 2;
        v37 = exts.result.cap;
        v38 = exts.result.array;
        if ( exts.result.cap < (unsigned int)(exts.result.len + 2) )
        {
          v265 = exts.result.len;
          v198 = runtime_growslice(
                   exts.result.array,
                   exts.result.len + 2,
                   exts.result.cap,
                   2,
                   (internal_abi_Type *)&RTYPE_uint8);
          v38 = (uint8 *)v198.array;
          v36 = v198.len;
          v37 = v198.cap;
          v4 = 0;
          v5 = m;
          v10 = echInner;
          v35 = v265;
        }

        v38[v35] = v239;
        v38[v35 + 1] = v240;
        exts.result.len = v36;
        exts.result.cap = v37;
        exts.result.array = v38;
      }
    }
  }

  if ( v5->earlyData )
  {
    v238 = v4;
    if ( !exts.err.tab )
    {
      if ( exts.child )
      {
LABEL_x7BF8:
        typo._type = (internal_abi_Type *)&RTYPE_string;
        typo.data = &sCryptobyteAtte;
        runtime_gopanic(typo);
        goto LABEL_x7C0C;
      }

      if ( exts.result.len + 2 < 2 )
      {
        newLenp = runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
        newLenp[1] = 27;
        *newLenp = "cryptobyte: length overflow";
        exts.err.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
        exts.err.data = newLenp;
        v4 = 0;
        v5 = m;
        v10 = echInner;
      }

      if ( exts.fixedSize && exts.result.cap < exts.result.len + 2 )
      {
        newLenq = runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
        newLenq[1] = 54;
        *newLenq = "cryptobyte: Builder is exceeding its fixed-size buffer";
        exts.err.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
        exts.err.data = newLenq;
        v4 = 0;
        v5 = m;
        v10 = echInner;
      }
      else
      {
        v39 = exts.result.len;
        v40 = exts.result.len + 2;
        v41 = exts.result.cap;
        v42 = exts.result.array;
        if ( exts.result.cap < (unsigned int)(exts.result.len + 2) )
        {
          v266 = exts.result.len;
          v199 = runtime_growslice(
                   exts.result.array,
                   exts.result.len + 2,
                   exts.result.cap,
                   2,
                   (internal_abi_Type *)&RTYPE_uint8);
          v42 = (uint8 *)v199.array;
          v40 = v199.len;
          v41 = v199.cap;
          v4 = 0;
          v5 = m;
          v10 = echInner;
          v39 = v266;
        }

        v42[v39] = v238;
        v42[v39 + 1] = 42;
        exts.result.len = v40;
        exts.result.cap = v41;
        exts.result.array = v42;
      }
    }

    v236 = v4;
    v237 = v4;
    if ( !exts.err.tab )
    {
      if ( exts.child )
      {
LABEL_x7BE4:
        typn._type = (internal_abi_Type *)&RTYPE_string;
        typn.data = &sCryptobyteAtte;
        runtime_gopanic(typn);
        goto LABEL_x7BF8;
      }

      if ( exts.result.len + 2 < 2 )
      {
        newLenr = runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
        newLenr[1] = 27;
        *newLenr = "cryptobyte: length overflow";
        exts.err.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
        exts.err.data = newLenr;
        v4 = 0;
        v5 = m;
        v10 = echInner;
      }

      if ( exts.fixedSize && exts.result.cap < exts.result.len + 2 )
      {
        newLens = runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
        newLens[1] = 54;
        *newLens = "cryptobyte: Builder is exceeding its fixed-size buffer";
        exts.err.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
        exts.err.data = newLens;
        v4 = 0;
        v5 = m;
        v10 = echInner;
      }
      else
      {
        v43 = exts.result.len;
        v44 = exts.result.len + 2;
        v45 = exts.result.cap;
        v46 = exts.result.array;
        if ( exts.result.cap < (unsigned int)(exts.result.len + 2) )
        {
          v267 = exts.result.len;
          v200 = runtime_growslice(
                   exts.result.array,
                   exts.result.len + 2,
                   exts.result.cap,
                   2,
                   (internal_abi_Type *)&RTYPE_uint8);
          v46 = (uint8 *)v200.array;
          v44 = v200.len;
          v45 = v200.cap;
          v4 = 0;
          v5 = m;
          v10 = echInner;
          v43 = v267;
        }

        v46[v43] = v236;
        v46[v43 + 1] = v237;
        exts.result.len = v44;
        exts.result.cap = v45;
        exts.result.array = v46;
      }
    }
  }

  if ( v5->quicTransportParameters.array )
  {
    v235 = v4;
    if ( !exts.err.tab )
    {
      if ( exts.child )
      {
LABEL_x7BD0:
        typm._type = (internal_abi_Type *)&RTYPE_string;
        typm.data = &sCryptobyteAtte;
        runtime_gopanic(typm);
        goto LABEL_x7BE4;
      }

      if ( exts.result.len + 2 < 2 )
      {
        newLent = runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
        newLent[1] = 27;
        *newLent = "cryptobyte: length overflow";
        exts.err.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
        exts.err.data = newLent;
        v5 = m;
      }

      if ( exts.fixedSize && exts.result.cap < exts.result.len + 2 )
      {
        newLenu = runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
        newLenu[1] = 54;
        *newLenu = "cryptobyte: Builder is exceeding its fixed-size buffer";
        exts.err.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
        exts.err.data = newLenu;
        v5 = m;
      }
      else
      {
        v47 = exts.result.len;
        v48 = exts.result.len + 2;
        v49 = exts.result.cap;
        v50 = exts.result.array;
        if ( exts.result.cap < (unsigned int)(exts.result.len + 2) )
        {
          v268 = exts.result.len;
          v201 = runtime_growslice(
                   exts.result.array,
                   exts.result.len + 2,
                   exts.result.cap,
                   2,
                   (internal_abi_Type *)&RTYPE_uint8);
          v50 = (uint8 *)v201.array;
          v48 = v201.len;
          v49 = v201.cap;
          v47 = v268;
          v5 = m;
        }

        v50[v47] = v235;
        v50[v47 + 1] = 57;
        exts.result.len = v48;
        exts.result.cap = v49;
        exts.result.array = v50;
      }
    }

    v308[0] = crypto_tls__ptr_clientHelloMsg_marshalMsg_func5;
    v308[1] = (void (*)(vendor_golang_org_x_crypto_cryptobyte_Builder_0 *))v5;
    vendor_golang_org_x_crypto_cryptobyte__ptr_Builder_addLengthPrefixed(&exts, 2, 0, v308);
    v4 = 0;
    v5 = m;
    v10 = echInner;
  }

  if ( v5->encryptedClientHello.len )
  {
    if ( !exts.err.tab )
    {
      if ( exts.child )
      {
LABEL_x7BBC:
        typl._type = (internal_abi_Type *)&RTYPE_string;
        typl.data = &sCryptobyteAtte;
        runtime_gopanic(typl);
        goto LABEL_x7BD0;
      }

      if ( exts.result.len + 2 < 2 )
      {
        newLenv = runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
        newLenv[1] = 27;
        *newLenv = "cryptobyte: length overflow";
        exts.err.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
        exts.err.data = newLenv;
        v5 = m;
      }

      if ( exts.fixedSize && exts.result.cap < exts.result.len + 2 )
      {
        newLenw = runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
        newLenw[1] = 54;
        *newLenw = "cryptobyte: Builder is exceeding its fixed-size buffer";
        exts.err.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
        exts.err.data = newLenw;
        v5 = m;
      }
      else
      {
        v51 = exts.result.len;
        v52 = exts.result.len + 2;
        v53 = exts.result.cap;
        v54 = exts.result.array;
        if ( exts.result.cap < (unsigned int)(exts.result.len + 2) )
        {
          v269 = exts.result.len;
          v202 = runtime_growslice(
                   exts.result.array,
                   exts.result.len + 2,
                   exts.result.cap,
                   2,
                   (internal_abi_Type *)&RTYPE_uint8);
          v54 = (uint8 *)v202.array;
          v52 = v202.len;
          v53 = v202.cap;
          v5 = m;
          v51 = v269;
        }

        v54[v51] = -2;
        v54[v51 + 1] = 13;
        exts.result.len = v52;
        exts.result.cap = v53;
        exts.result.array = v54;
      }
    }

    v307[0] = crypto_tls__ptr_clientHelloMsg_marshalMsg_func6;
    v307[1] = (void (*)(vendor_golang_org_x_crypto_cryptobyte_Builder_0 *))v5;
    vendor_golang_org_x_crypto_cryptobyte__ptr_Builder_addLengthPrefixed(&exts, 2, 0, v307);
    v4 = 0;
    v5 = m;
    v10 = echInner;
  }

  if ( v5->ocspStapling )
  {
    if ( v10 )
    {
      v204 = runtime_growslice(nullptr, 1, 0, 1, (internal_abi_Type *)&RTYPE_uint16);
      oldCap = (void (*)(vendor_golang_org_x_crypto_cryptobyte_Builder_0 *))v204.cap;
      *(_WORD *)v204.array = 5;
      v61 = (uint16 *)v204.array;
      v59 = 1;
    }
    else
    {
      v234 = v4;
      if ( !exts.err.tab )
      {
        if ( exts.child )
        {
LABEL_x7BA8:
          typk._type = (internal_abi_Type *)&RTYPE_string;
          typk.data = &sCryptobyteAtte;
          runtime_gopanic(typk);
          goto LABEL_x7BBC;
        }

        if ( exts.result.len + 2 < 2 )
        {
          newLenx = runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
          newLenx[1] = 27;
          *newLenx = "cryptobyte: length overflow";
          exts.err.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
          exts.err.data = newLenx;
        }

        if ( exts.fixedSize && exts.result.cap < exts.result.len + 2 )
        {
          newLeny = runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
          newLeny[1] = 54;
          *newLeny = "cryptobyte: Builder is exceeding its fixed-size buffer";
          exts.err.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
          exts.err.data = newLeny;
        }
        else
        {
          v55 = exts.result.len;
          v56 = exts.result.len + 2;
          v57 = exts.result.cap;
          v58 = exts.result.array;
          if ( exts.result.cap < (unsigned int)(exts.result.len + 2) )
          {
            v270 = exts.result.len;
            v203 = runtime_growslice(
                     exts.result.array,
                     exts.result.len + 2,
                     exts.result.cap,
                     2,
                     (internal_abi_Type *)&RTYPE_uint8);
            v58 = (uint8 *)v203.array;
            v56 = v203.len;
            v57 = v203.cap;
            v55 = v270;
          }

          v58[v55] = v234;
          v58[v55 + 1] = 5;
          exts.result.len = v56;
          exts.result.cap = v57;
          exts.result.array = v58;
        }
      }

      vendor_golang_org_x_crypto_cryptobyte__ptr_Builder_addLengthPrefixed(
        &exts,
        2,
        0,
        (vendor_golang_org_x_crypto_cryptobyte_BuilderContinuation)&off_3233BC);
      v59 = 0;
      oldCap = nullptr;
      v61 = nullptr;
    }

    v10 = echInner;
    v62 = v61;
    v63 = (void (*)(vendor_golang_org_x_crypto_cryptobyte_Builder_0 *))v59;
    v4 = 0;
    v5 = m;
  }
  else
  {
    oldCap = nullptr;
    v62 = nullptr;
    v63 = nullptr;
  }

  if ( v5->supportedCurves.len )
  {
    if ( v10 )
    {
      v63 = (void (*)(vendor_golang_org_x_crypto_cryptobyte_Builder_0 *))((char *)v63 + 1);
      if ( (unsigned int)oldCap < (unsigned int)v63 )
      {
        v205 = runtime_growslice(v62, (int)v63, (int)oldCap, 1, (internal_abi_Type *)&RTYPE_uint16);
        v62 = (uint16 *)v205.array;
        v63 = (void (*)(vendor_golang_org_x_crypto_cryptobyte_Builder_0 *))v205.len;
        oldCap = (void (*)(vendor_golang_org_x_crypto_cryptobyte_Builder_0 *))v205.cap;
        v4 = 0;
        v5 = m;
        v10 = echInner;
      }

      v62[(_DWORD)v63 - 1] = 10;
    }
    else
    {
      v249 = oldCap;
      v283 = v62;
      v233 = v4;
      if ( !exts.err.tab )
      {
        if ( exts.child )
        {
LABEL_x7B94:
          typj._type = (internal_abi_Type *)&RTYPE_string;
          typj.data = &sCryptobyteAtte;
          runtime_gopanic(typj);
          goto LABEL_x7BA8;
        }

        if ( exts.result.len + 2 < 2 )
        {
          newLenz = runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
          newLenz[1] = 27;
          *newLenz = "cryptobyte: length overflow";
          exts.err.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
          exts.err.data = newLenz;
          v5 = m;
        }

        if ( exts.fixedSize && exts.result.cap < exts.result.len + 2 )
        {
          newLenba = runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
          newLenba[1] = 54;
          *newLenba = "cryptobyte: Builder is exceeding its fixed-size buffer";
          exts.err.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
          exts.err.data = newLenba;
          v5 = m;
        }
        else
        {
          v64 = exts.result.len;
          v65 = exts.result.len + 2;
          v66 = exts.result.cap;
          v67 = exts.result.array;
          if ( exts.result.cap < (unsigned int)(exts.result.len + 2) )
          {
            v271 = exts.result.len;
            v206 = runtime_growslice(
                     exts.result.array,
                     exts.result.len + 2,
                     exts.result.cap,
                     2,
                     (internal_abi_Type *)&RTYPE_uint8);
            v67 = (uint8 *)v206.array;
            v65 = v206.len;
            v66 = v206.cap;
            v5 = m;
            v64 = v271;
          }

          v67[v64] = v233;
          v67[v64 + 1] = 10;
          exts.result.len = v65;
          exts.result.cap = v66;
          exts.result.array = v67;
        }
      }

      v306[0] = crypto_tls__ptr_clientHelloMsg_marshalMsg_func8;
      v306[1] = (void (*)(vendor_golang_org_x_crypto_cryptobyte_Builder_0 *))v5;
      vendor_golang_org_x_crypto_cryptobyte__ptr_Builder_addLengthPrefixed(&exts, 2, 0, v306);
      v4 = 0;
      v5 = m;
      v10 = echInner;
      oldCap = v249;
      v62 = v283;
    }
  }

  if ( v5->supportedSignatureAlgorithms.len )
  {
    if ( v10 )
    {
      v63 = (void (*)(vendor_golang_org_x_crypto_cryptobyte_Builder_0 *))((char *)v63 + 1);
      if ( (unsigned int)oldCap < (unsigned int)v63 )
      {
        v207 = runtime_growslice(v62, (int)v63, (int)oldCap, 1, (internal_abi_Type *)&RTYPE_uint16);
        v62 = (uint16 *)v207.array;
        v63 = (void (*)(vendor_golang_org_x_crypto_cryptobyte_Builder_0 *))v207.len;
        oldCap = (void (*)(vendor_golang_org_x_crypto_cryptobyte_Builder_0 *))v207.cap;
        v4 = 0;
        v5 = m;
        v10 = echInner;
      }

      v62[(_DWORD)v63 - 1] = 13;
    }
    else
    {
      v257 = oldCap;
      v291 = v62;
      v232 = v4;
      if ( !exts.err.tab )
      {
        if ( exts.child )
        {
LABEL_x7B80:
          typi._type = (internal_abi_Type *)&RTYPE_string;
          typi.data = &sCryptobyteAtte;
          runtime_gopanic(typi);
          goto LABEL_x7B94;
        }

        if ( exts.result.len + 2 < 2 )
        {
          newLenbb = runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
          newLenbb[1] = 27;
          *newLenbb = "cryptobyte: length overflow";
          exts.err.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
          exts.err.data = newLenbb;
          v5 = m;
        }

        if ( exts.fixedSize && exts.result.cap < exts.result.len + 2 )
        {
          newLenbc = runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
          newLenbc[1] = 54;
          *newLenbc = "cryptobyte: Builder is exceeding its fixed-size buffer";
          exts.err.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
          exts.err.data = newLenbc;
          v5 = m;
        }
        else
        {
          v68 = exts.result.len;
          v69 = exts.result.len + 2;
          v70 = exts.result.cap;
          v71 = exts.result.array;
          if ( exts.result.cap < (unsigned int)(exts.result.len + 2) )
          {
            v272 = exts.result.len;
            v208 = runtime_growslice(
                     exts.result.array,
                     exts.result.len + 2,
                     exts.result.cap,
                     2,
                     (internal_abi_Type *)&RTYPE_uint8);
            v71 = (uint8 *)v208.array;
            v69 = v208.len;
            v70 = v208.cap;
            v5 = m;
            v68 = v272;
          }

          v71[v68] = v232;
          v71[v68 + 1] = 13;
          exts.result.len = v69;
          exts.result.cap = v70;
          exts.result.array = v71;
        }
      }

      v305[0] = crypto_tls__ptr_clientHelloMsg_marshalMsg_func9;
      v305[1] = (void (*)(vendor_golang_org_x_crypto_cryptobyte_Builder_0 *))v5;
      vendor_golang_org_x_crypto_cryptobyte__ptr_Builder_addLengthPrefixed(&exts, 2, 0, v305);
      v4 = 0;
      v5 = m;
      v10 = echInner;
      oldCap = v257;
      v62 = v291;
    }
  }

  if ( v5->supportedSignatureAlgorithmsCert.len )
  {
    if ( v10 )
    {
      v63 = (void (*)(vendor_golang_org_x_crypto_cryptobyte_Builder_0 *))((char *)v63 + 1);
      if ( (unsigned int)oldCap < (unsigned int)v63 )
      {
        v209 = runtime_growslice(v62, (int)v63, (int)oldCap, 1, (internal_abi_Type *)&RTYPE_uint16);
        v62 = (uint16 *)v209.array;
        v63 = (void (*)(vendor_golang_org_x_crypto_cryptobyte_Builder_0 *))v209.len;
        oldCap = (void (*)(vendor_golang_org_x_crypto_cryptobyte_Builder_0 *))v209.cap;
        v4 = 0;
        v5 = m;
        v10 = echInner;
      }

      v62[(_DWORD)v63 - 1] = 50;
    }
    else
    {
      v290 = v62;
      v256 = oldCap;
      v231 = v4;
      if ( !exts.err.tab )
      {
        if ( exts.child )
        {
LABEL_x7B6C:
          typh._type = (internal_abi_Type *)&RTYPE_string;
          typh.data = &sCryptobyteAtte;
          runtime_gopanic(typh);
          goto LABEL_x7B80;
        }

        if ( exts.result.len + 2 < 2 )
        {
          newLenbd = runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
          newLenbd[1] = 27;
          *newLenbd = "cryptobyte: length overflow";
          exts.err.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
          exts.err.data = newLenbd;
          v5 = m;
        }

        if ( exts.fixedSize && exts.result.cap < exts.result.len + 2 )
        {
          newLenbe = runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
          newLenbe[1] = 54;
          *newLenbe = "cryptobyte: Builder is exceeding its fixed-size buffer";
          exts.err.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
          exts.err.data = newLenbe;
          v5 = m;
        }
        else
        {
          v72 = exts.result.len;
          v73 = exts.result.len + 2;
          v74 = exts.result.cap;
          v75 = exts.result.array;
          if ( exts.result.cap < (unsigned int)(exts.result.len + 2) )
          {
            v273 = exts.result.len;
            v210 = runtime_growslice(
                     exts.result.array,
                     exts.result.len + 2,
                     exts.result.cap,
                     2,
                     (internal_abi_Type *)&RTYPE_uint8);
            v75 = (uint8 *)v210.array;
            v73 = v210.len;
            v74 = v210.cap;
            v5 = m;
            v72 = v273;
          }

          v75[v72] = v231;
          v75[v72 + 1] = 50;
          exts.result.len = v73;
          exts.result.cap = v74;
          exts.result.array = v75;
        }
      }

      v304[0] = crypto_tls__ptr_clientHelloMsg_marshalMsg_func10;
      v304[1] = (void (*)(vendor_golang_org_x_crypto_cryptobyte_Builder_0 *))v5;
      vendor_golang_org_x_crypto_cryptobyte__ptr_Builder_addLengthPrefixed(&exts, 2, 0, v304);
      v4 = 0;
      v5 = m;
      v10 = echInner;
      oldCap = v256;
      v62 = v290;
    }
  }

  if ( v5->alpnProtocols.len )
  {
    if ( v10 )
    {
      v63 = (void (*)(vendor_golang_org_x_crypto_cryptobyte_Builder_0 *))((char *)v63 + 1);
      if ( (unsigned int)oldCap < (unsigned int)v63 )
      {
        v211 = runtime_growslice(v62, (int)v63, (int)oldCap, 1, (internal_abi_Type *)&RTYPE_uint16);
        v62 = (uint16 *)v211.array;
        v63 = (void (*)(vendor_golang_org_x_crypto_cryptobyte_Builder_0 *))v211.len;
        oldCap = (void (*)(vendor_golang_org_x_crypto_cryptobyte_Builder_0 *))v211.cap;
        v4 = 0;
        v5 = m;
        v10 = echInner;
      }

      v62[(_DWORD)v63 - 1] = 16;
    }
    else
    {
      v255 = oldCap;
      v289 = v62;
      v230 = v4;
      if ( !exts.err.tab )
      {
        if ( exts.child )
        {
LABEL_x7B58:
          typg._type = (internal_abi_Type *)&RTYPE_string;
          typg.data = &sCryptobyteAtte;
          runtime_gopanic(typg);
          goto LABEL_x7B6C;
        }

        if ( exts.result.len + 2 < 2 )
        {
          newLenbf = runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
          newLenbf[1] = 27;
          *newLenbf = "cryptobyte: length overflow";
          exts.err.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
          exts.err.data = newLenbf;
          v5 = m;
        }

        if ( exts.fixedSize && exts.result.cap < exts.result.len + 2 )
        {
          newLenbg = runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
          newLenbg[1] = 54;
          *newLenbg = "cryptobyte: Builder is exceeding its fixed-size buffer";
          exts.err.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
          exts.err.data = newLenbg;
          v5 = m;
        }
        else
        {
          v76 = exts.result.len;
          v77 = exts.result.len + 2;
          v78 = exts.result.cap;
          v79 = exts.result.array;
          if ( exts.result.cap < (unsigned int)(exts.result.len + 2) )
          {
            v274 = exts.result.len;
            v212 = runtime_growslice(
                     exts.result.array,
                     exts.result.len + 2,
                     exts.result.cap,
                     2,
                     (internal_abi_Type *)&RTYPE_uint8);
            v79 = (uint8 *)v212.array;
            v77 = v212.len;
            v78 = v212.cap;
            v5 = m;
            v76 = v274;
          }

          v79[v76] = v230;
          v79[v76 + 1] = 16;
          exts.result.len = v77;
          exts.result.cap = v78;
          exts.result.array = v79;
        }
      }

      v303[0] = crypto_tls__ptr_clientHelloMsg_marshalMsg_func11;
      v303[1] = (void (*)(vendor_golang_org_x_crypto_cryptobyte_Builder_0 *))v5;
      vendor_golang_org_x_crypto_cryptobyte__ptr_Builder_addLengthPrefixed(&exts, 2, 0, v303);
      v4 = 0;
      v5 = m;
      v10 = echInner;
      oldCap = v255;
      v62 = v289;
    }
  }

  if ( v5->supportedVersions.len )
  {
    if ( v10 )
    {
      v63 = (void (*)(vendor_golang_org_x_crypto_cryptobyte_Builder_0 *))((char *)v63 + 1);
      if ( (unsigned int)oldCap < (unsigned int)v63 )
      {
        v213 = runtime_growslice(v62, (int)v63, (int)oldCap, 1, (internal_abi_Type *)&RTYPE_uint16);
        v62 = (uint16 *)v213.array;
        v63 = (void (*)(vendor_golang_org_x_crypto_cryptobyte_Builder_0 *))v213.len;
        oldCap = (void (*)(vendor_golang_org_x_crypto_cryptobyte_Builder_0 *))v213.cap;
        v4 = 0;
        v5 = m;
        v10 = echInner;
      }

      v62[(_DWORD)v63 - 1] = 43;
    }
    else
    {
      v288 = v62;
      v254 = oldCap;
      v229 = v4;
      if ( !exts.err.tab )
      {
        if ( exts.child )
        {
LABEL_x7B44:
          typf._type = (internal_abi_Type *)&RTYPE_string;
          typf.data = &sCryptobyteAtte;
          runtime_gopanic(typf);
          goto LABEL_x7B58;
        }

        if ( exts.result.len + 2 < 2 )
        {
          newLenbh = runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
          newLenbh[1] = 27;
          *newLenbh = "cryptobyte: length overflow";
          exts.err.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
          exts.err.data = newLenbh;
          v5 = m;
        }

        if ( exts.fixedSize && exts.result.cap < exts.result.len + 2 )
        {
          newLenbi = runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
          newLenbi[1] = 54;
          *newLenbi = "cryptobyte: Builder is exceeding its fixed-size buffer";
          exts.err.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
          exts.err.data = newLenbi;
          v5 = m;
        }
        else
        {
          v80 = exts.result.len;
          v81 = exts.result.len + 2;
          v82 = exts.result.cap;
          v83 = exts.result.array;
          if ( exts.result.cap < (unsigned int)(exts.result.len + 2) )
          {
            v275 = exts.result.len;
            v214 = runtime_growslice(
                     exts.result.array,
                     exts.result.len + 2,
                     exts.result.cap,
                     2,
                     (internal_abi_Type *)&RTYPE_uint8);
            v83 = (uint8 *)v214.array;
            v81 = v214.len;
            v82 = v214.cap;
            v5 = m;
            v80 = v275;
          }

          v83[v80] = v229;
          v83[v80 + 1] = 43;
          exts.result.len = v81;
          exts.result.cap = v82;
          exts.result.array = v83;
        }
      }

      v302[0] = crypto_tls__ptr_clientHelloMsg_marshalMsg_func12;
      v302[1] = (void (*)(vendor_golang_org_x_crypto_cryptobyte_Builder_0 *))v5;
      vendor_golang_org_x_crypto_cryptobyte__ptr_Builder_addLengthPrefixed(&exts, 2, 0, v302);
      v4 = 0;
      v5 = m;
      v10 = echInner;
      oldCap = v254;
      v62 = v288;
    }
  }

  if ( v5->cookie.len )
  {
    if ( v10 )
    {
      v63 = (void (*)(vendor_golang_org_x_crypto_cryptobyte_Builder_0 *))((char *)v63 + 1);
      if ( (unsigned int)oldCap < (unsigned int)v63 )
      {
        v215 = runtime_growslice(v62, (int)v63, (int)oldCap, 1, (internal_abi_Type *)&RTYPE_uint16);
        v62 = (uint16 *)v215.array;
        v63 = (void (*)(vendor_golang_org_x_crypto_cryptobyte_Builder_0 *))v215.len;
        oldCap = (void (*)(vendor_golang_org_x_crypto_cryptobyte_Builder_0 *))v215.cap;
        v4 = 0;
        v5 = m;
        v10 = echInner;
      }

      v62[(_DWORD)v63 - 1] = 44;
    }
    else
    {
      v253 = oldCap;
      v287 = v62;
      v228 = v4;
      if ( !exts.err.tab )
      {
        if ( exts.child )
        {
LABEL_x7B30:
          type._type = (internal_abi_Type *)&RTYPE_string;
          type.data = &sCryptobyteAtte;
          runtime_gopanic(type);
          goto LABEL_x7B44;
        }

        if ( exts.result.len + 2 < 2 )
        {
          newLenbj = runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
          newLenbj[1] = 27;
          *newLenbj = "cryptobyte: length overflow";
          exts.err.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
          exts.err.data = newLenbj;
          v5 = m;
        }

        if ( exts.fixedSize && exts.result.cap < exts.result.len + 2 )
        {
          newLenbk = runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
          newLenbk[1] = 54;
          *newLenbk = "cryptobyte: Builder is exceeding its fixed-size buffer";
          exts.err.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
          exts.err.data = newLenbk;
          v5 = m;
        }
        else
        {
          v84 = exts.result.len;
          v85 = exts.result.len + 2;
          v86 = exts.result.cap;
          v87 = exts.result.array;
          if ( exts.result.cap < (unsigned int)(exts.result.len + 2) )
          {
            v276 = exts.result.len;
            v216 = runtime_growslice(
                     exts.result.array,
                     exts.result.len + 2,
                     exts.result.cap,
                     2,
                     (internal_abi_Type *)&RTYPE_uint8);
            v87 = (uint8 *)v216.array;
            v85 = v216.len;
            v86 = v216.cap;
            v5 = m;
            v84 = v276;
          }

          v87[v84] = v228;
          v87[v84 + 1] = 44;
          exts.result.len = v85;
          exts.result.cap = v86;
          exts.result.array = v87;
        }
      }

      v301[0] = crypto_tls__ptr_clientHelloMsg_marshalMsg_func13;
      v301[1] = (void (*)(vendor_golang_org_x_crypto_cryptobyte_Builder_0 *))v5;
      vendor_golang_org_x_crypto_cryptobyte__ptr_Builder_addLengthPrefixed(&exts, 2, 0, v301);
      v4 = 0;
      v5 = m;
      v10 = echInner;
      oldCap = v253;
      v62 = v287;
    }
  }

  if ( v5->keyShares.len )
  {
    if ( v10 )
    {
      v63 = (void (*)(vendor_golang_org_x_crypto_cryptobyte_Builder_0 *))((char *)v63 + 1);
      if ( (unsigned int)oldCap < (unsigned int)v63 )
      {
        v217 = runtime_growslice(v62, (int)v63, (int)oldCap, 1, (internal_abi_Type *)&RTYPE_uint16);
        v62 = (uint16 *)v217.array;
        v63 = (void (*)(vendor_golang_org_x_crypto_cryptobyte_Builder_0 *))v217.len;
        oldCap = (void (*)(vendor_golang_org_x_crypto_cryptobyte_Builder_0 *))v217.cap;
        v4 = 0;
        v5 = m;
        v10 = echInner;
      }

      v62[(_DWORD)v63 - 1] = 51;
    }
    else
    {
      v286 = v62;
      v252 = oldCap;
      v227 = v4;
      if ( !exts.err.tab )
      {
        if ( exts.child )
        {
LABEL_x7B1C:
          typd._type = (internal_abi_Type *)&RTYPE_string;
          typd.data = &sCryptobyteAtte;
          runtime_gopanic(typd);
          goto LABEL_x7B30;
        }

        if ( exts.result.len + 2 < 2 )
        {
          newLenbl = runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
          newLenbl[1] = 27;
          *newLenbl = "cryptobyte: length overflow";
          exts.err.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
          exts.err.data = newLenbl;
          v5 = m;
        }

        if ( exts.fixedSize && exts.result.cap < exts.result.len + 2 )
        {
          newLenbm = runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
          newLenbm[1] = 54;
          *newLenbm = "cryptobyte: Builder is exceeding its fixed-size buffer";
          exts.err.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
          exts.err.data = newLenbm;
          v5 = m;
        }
        else
        {
          v88 = exts.result.len;
          v89 = exts.result.len + 2;
          v90 = exts.result.cap;
          v91 = exts.result.array;
          if ( exts.result.cap < (unsigned int)(exts.result.len + 2) )
          {
            v277 = exts.result.len;
            v218 = runtime_growslice(
                     exts.result.array,
                     exts.result.len + 2,
                     exts.result.cap,
                     2,
                     (internal_abi_Type *)&RTYPE_uint8);
            v91 = (uint8 *)v218.array;
            v89 = v218.len;
            v90 = v218.cap;
            v5 = m;
            v88 = v277;
          }

          v91[v88] = v227;
          v91[v88 + 1] = 51;
          exts.result.len = v89;
          exts.result.cap = v90;
          exts.result.array = v91;
        }
      }

      v300[0] = crypto_tls__ptr_clientHelloMsg_marshalMsg_func14;
      v300[1] = (void (*)(vendor_golang_org_x_crypto_cryptobyte_Builder_0 *))v5;
      vendor_golang_org_x_crypto_cryptobyte__ptr_Builder_addLengthPrefixed(&exts, 2, 0, v300);
      v4 = 0;
      v5 = m;
      v10 = echInner;
      oldCap = v252;
      v62 = v286;
    }
  }

  if ( v5->pskModes.len )
  {
    if ( v10 )
    {
      v63 = (void (*)(vendor_golang_org_x_crypto_cryptobyte_Builder_0 *))((char *)v63 + 1);
      if ( (unsigned int)oldCap < (unsigned int)v63 )
      {
        v219 = runtime_growslice(v62, (int)v63, (int)oldCap, 1, (internal_abi_Type *)&RTYPE_uint16);
        v62 = (uint16 *)v219.array;
        v63 = (void (*)(vendor_golang_org_x_crypto_cryptobyte_Builder_0 *))v219.len;
        oldCap = (void (*)(vendor_golang_org_x_crypto_cryptobyte_Builder_0 *))v219.cap;
        v4 = 0;
        v5 = m;
        v10 = echInner;
      }

      v62[(_DWORD)v63 - 1] = 45;
    }
    else
    {
      v285 = v62;
      v251 = oldCap;
      v226 = v4;
      if ( !exts.err.tab )
      {
        if ( exts.child )
        {
LABEL_x7B08:
          typc._type = (internal_abi_Type *)&RTYPE_string;
          typc.data = &sCryptobyteAtte;
          runtime_gopanic(typc);
          goto LABEL_x7B1C;
        }

        if ( exts.result.len + 2 < 2 )
        {
          newLenbn = runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
          newLenbn[1] = 27;
          *newLenbn = "cryptobyte: length overflow";
          exts.err.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
          exts.err.data = newLenbn;
          v5 = m;
        }

        if ( exts.fixedSize && exts.result.cap < exts.result.len + 2 )
        {
          newLenbo = runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
          newLenbo[1] = 54;
          *newLenbo = "cryptobyte: Builder is exceeding its fixed-size buffer";
          exts.err.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
          exts.err.data = newLenbo;
          v5 = m;
        }
        else
        {
          v92 = exts.result.len;
          v93 = exts.result.len + 2;
          v94 = exts.result.cap;
          v95 = exts.result.array;
          if ( exts.result.cap < (unsigned int)(exts.result.len + 2) )
          {
            v278 = exts.result.len;
            v220 = runtime_growslice(
                     exts.result.array,
                     exts.result.len + 2,
                     exts.result.cap,
                     2,
                     (internal_abi_Type *)&RTYPE_uint8);
            v95 = (uint8 *)v220.array;
            v93 = v220.len;
            v94 = v220.cap;
            v5 = m;
            v92 = v278;
          }

          v95[v92] = v226;
          v95[v92 + 1] = 45;
          exts.result.len = v93;
          exts.result.cap = v94;
          exts.result.array = v95;
        }
      }

      v299[0] = crypto_tls__ptr_clientHelloMsg_marshalMsg_func15;
      v299[1] = (void (*)(vendor_golang_org_x_crypto_cryptobyte_Builder_0 *))v5;
      vendor_golang_org_x_crypto_cryptobyte__ptr_Builder_addLengthPrefixed(&exts, 2, 0, v299);
      v4 = 0;
      v5 = m;
      v10 = echInner;
      oldCap = v251;
      v62 = v285;
    }
  }

  if ( v63 && v10 )
  {
    v225 = v4;
    if ( !exts.err.tab )
    {
      if ( exts.child )
      {
LABEL_x7AF4:
        typb._type = (internal_abi_Type *)&RTYPE_string;
        typb.data = &sCryptobyteAtte;
        runtime_gopanic(typb);
        goto LABEL_x7B08;
      }

      v283 = v62;
      v250 = oldCap;
      if ( exts.result.len + 2 < 2 )
      {
        newLenbp = runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
        newLenbp[1] = 27;
        *newLenbp = "cryptobyte: length overflow";
        exts.err.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
        exts.err.data = newLenbp;
        oldCap = v250;
        v62 = v283;
      }

      if ( exts.fixedSize && exts.result.cap < exts.result.len + 2 )
      {
        newLenbq = runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
        newLenbq[1] = 54;
        *newLenbq = "cryptobyte: Builder is exceeding its fixed-size buffer";
        exts.err.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
        exts.err.data = newLenbq;
        oldCap = v250;
        v62 = v283;
      }
      else
      {
        v96 = exts.result.len;
        v97 = exts.result.len + 2;
        v98 = exts.result.cap;
        v99 = exts.result.array;
        if ( exts.result.cap < (unsigned int)(exts.result.len + 2) )
        {
          v279 = exts.result.len;
          v221 = runtime_growslice(
                   exts.result.array,
                   exts.result.len + 2,
                   exts.result.cap,
                   2,
                   (internal_abi_Type *)&RTYPE_uint8);
          v99 = (uint8 *)v221.array;
          v97 = v221.len;
          v98 = v221.cap;
          oldCap = v250;
          v62 = v283;
          v96 = v279;
        }

        v99[v96] = -3;
        v99[v96 + 1] = v225;
        exts.result.len = v97;
        exts.result.cap = v98;
        exts.result.array = v99;
      }
    }

    v298[0] = crypto_tls__ptr_clientHelloMsg_marshalMsg_func16;
    v298[2] = v63;
    v298[3] = oldCap;
    v298[1] = (void (*)(vendor_golang_org_x_crypto_cryptobyte_Builder_0 *))v62;
    vendor_golang_org_x_crypto_cryptobyte__ptr_Builder_addLengthPrefixed(&exts, 2, 0, v298);
    v4 = 0;
    v5 = m;
  }

  if ( !v5->pskIdentities.len )
  {
    goto LABEL_x7884;
  }

  v224 = v4;
  if ( !exts.err.tab )
  {
    if ( !exts.child )
    {
      if ( exts.result.len + 2 < 2 )
      {
        newLenbr = runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
        newLenbr[1] = 27;
        *newLenbr = "cryptobyte: length overflow";
        exts.err.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
        exts.err.data = newLenbr;
        v5 = m;
      }

      if ( exts.fixedSize && exts.result.cap < exts.result.len + 2 )
      {
        newLenbs = runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
        newLenbs[1] = 54;
        *newLenbs = "cryptobyte: Builder is exceeding its fixed-size buffer";
        exts.err.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
        exts.err.data = newLenbs;
        v5 = m;
      }
      else
      {
        v100 = exts.result.len;
        v101 = exts.result.len + 2;
        v102 = exts.result.cap;
        v103 = exts.result.array;
        if ( exts.result.cap < (unsigned int)(exts.result.len + 2) )
        {
          v280 = exts.result.len;
          v222 = runtime_growslice(
                   exts.result.array,
                   exts.result.len + 2,
                   exts.result.cap,
                   2,
                   (internal_abi_Type *)&RTYPE_uint8);
          v103 = (uint8 *)v222.array;
          v101 = v222.len;
          v102 = v222.cap;
          v100 = v280;
          v5 = m;
        }

        v103[v100] = v224;
        v103[v100 + 1] = 41;
        exts.result.len = v101;
        exts.result.cap = v102;
        exts.result.array = v103;
      }

      goto LABEL_x7848;
    }

    typa._type = (internal_abi_Type *)&RTYPE_string;
    typa.data = &sCryptobyteAtte;
    runtime_gopanic(typa);
    goto LABEL_x7AF4;
  }

LABEL_x7848:
  v297[0] = crypto_tls__ptr_clientHelloMsg_marshalMsg_func17;
  v297[1] = (void (*)(vendor_golang_org_x_crypto_cryptobyte_Builder_0 *))v5;
  vendor_golang_org_x_crypto_cryptobyte__ptr_Builder_addLengthPrefixed(&exts, 2, 0, v297);

LABEL_x7884:
  tab = exts.err.tab;
  if ( exts.err.tab )
  {
    data = exts.err.data;
    v106 = 0;
    v107 = 0;
    v108 = nullptr;
  }
  else
  {
    if ( exts.offset > (unsigned __int32)exts.result.len )
    {
      goto LABEL_x7AD8;
    }

    v106 = exts.result.cap - exts.offset;
    v107 = exts.result.len - exts.offset;
    v108 = &exts.result.array[exts.offset & ((exts.offset - exts.result.cap) >> 31)];
    tab = nullptr;
    data = nullptr;
  }

  if ( tab )
  {
    result._r0.array = nullptr;
    result._r0.len = 0;
    result._r0.cap = 0;
    result._r1.tab = tab;
    result._r1.data = data;
    return result;
  }

  ((void (*)(void))loc_8ECA4)();
  if ( b.child )
  {
    typ._type = (internal_abi_Type *)&RTYPE_string;
    typ.data = &sCryptobyteAtte;
    runtime_gopanic(typ);

LABEL_x7AD8:
    runtime_panicSliceB();
  }

  if ( b.fixedSize && b.result.cap < b.result.len + 1 )
  {
    newLenbt = runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
    newLenbt[1] = 54;
    *newLenbt = "cryptobyte: Builder is exceeding its fixed-size buffer";
    b.err.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
    b.err.data = newLenbt;
  }
  else
  {
    v109 = b.result.cap;
    v110 = b.result.len;
    v111 = b.result.len + 1;
    v112 = b.result.array;
    if ( b.result.cap < (unsigned int)(b.result.len + 1) )
    {
      v281 = b.result.len;
      v223 = runtime_growslice(b.result.array, b.result.len + 1, b.result.cap, 1, (internal_abi_Type *)&RTYPE_uint8);
      v112 = (uint8 *)v223.array;
      v111 = v223.len;
      v109 = v223.cap;
      v110 = v281;
    }

    v112[v110] = 1;
    b.result.len = v111;
    b.result.cap = v109;
    b.result.array = v112;
  }

  ((void (*)(void))loc_8ECB8)();
  v292[0] = crypto_tls__ptr_clientHelloMsg_marshalMsg_func18;
  v292[1] = v113;
  v293 = v114;
  v295 = v107;
  v296 = v106;
  v294 = v108;
  vendor_golang_org_x_crypto_cryptobyte__ptr_Builder_addLengthPrefixed(&b, 3, 0, v292);
  v115 = b.err.tab;
  if ( b.err.tab )
  {
    v116 = b.err.data;
    v117 = 0;
    v118 = 0;
    v119 = nullptr;
  }
  else
  {
    if ( b.offset > (unsigned __int32)b.result.len )
    {
      runtime_panicSliceB();
    }

    v117 = b.result.cap - b.offset;
    v118 = b.result.len - b.offset;
    v119 = &b.result.array[b.offset & ((b.offset - b.result.cap) >> 31)];
    v115 = nullptr;
    v116 = nullptr;
  }

  result._r0.array = v119;
  result._r0.len = v118;
  result._r0.cap = v117;
  result._r1.tab = v115;
  result._r1.data = v116;
  return result;
}
