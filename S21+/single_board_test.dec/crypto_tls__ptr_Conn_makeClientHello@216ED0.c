// crypto/tls.(*Conn).makeClientHello
retval_216ED0 __gostk crypto_tls__ptr_Conn_makeClientHello(crypto_tls_Conn_0 *c)
{
  crypto_tls_cipherSuite_0 *v1; // r8
  int v2; // r10
  int v3; // r1
  crypto_tls_Config_0 *v4; // r1
  signed __int32 v5; // r4
  int v6; // r5
  int len; // r6
  uint16 v8; // r0
  uint8 *str; // r1
  __int32 v10; // r2
  string v11; // kr00_8
  _1_uint8 *p__1_uint8; // r0
  signed __int32 v13; // r2
  uint8 *v14; // r3
  uint8 *v15; // r4
  crypto_tls_CurveID *v16; // r5
  _1_uint8 *v17; // r0
  signed __int32 v18; // r2
  crypto_tls_Config_0 *v19; // r0
  signed __int32 v20; // r4
  string *v21; // r5
  uint16 *v22; // r3
  uint8 *clientFinished; // r5
  uint16 *v24; // r5
  signed __int32 v25; // r6
  void *v26; // r0
  signed __int32 v27; // r2
  signed __int32 v28; // r3
  signed __int32 v29; // r0
  uint16 *v30; // r4
  uint16 *v31; // r5
  signed __int32 i; // r6
  int v33; // r7
  signed __int32 j; // r8
  int k; // lr
  uint16 **v36; // r8
  unsigned int v37; // r12
  uint16 *v38; // lr
  uint16 *v39; // r1
  int v40; // r2
  signed __int32 v41; // r3
  internal_abi_ITab *tab; // r3
  void *data; // r4
  int v44; // r5
  crypto_tls_Conn_0 *v45; // r2
  void *v46; // r0
  signed __int32 v47; // r1
  signed __int32 v48; // r2
  internal_abi_ITab *v49; // r3
  void *v50; // r4
  signed __int32 v51; // r5
  crypto_tls_SignatureScheme *v52; // r6
  crypto_tls_clientHelloMsg *v53; // r7
  crypto_tls_SignatureScheme *v54; // r4
  signed __int32 v55; // r6
  signed __int32 v56; // r4
  uint16 *v57; // r1
  int v58; // r1
  unsigned int v59; // r4
  unsigned __int32 v60; // r5
  uint16 *v61; // r6
  signed __int32 v62; // r1
  signed __int32 v63; // r1
  uint16 *v64; // r0
  unsigned int v65; // r4
  unsigned __int32 v66; // r5
  uint16 *v67; // r6
  signed __int32 v68; // r1
  signed __int32 v69; // r1
  uint16 *v70; // r0
  unsigned int v71; // r1
  io_Reader_0 v72; // r2
  crypto_ecdh_PrivateKey_0 *r0; // r1
  internal_abi_ITab *v74; // r2
  void *v75; // r3
  crypto_tls_keySharePrivateKeys_0 *v76; // r0
  internal_abi_ITab *v77; // r1
  void *v78; // r0
  crypto_internal_mlkem768_DecapsulationKey *v79; // r1
  crypto_tls_keySharePrivateKeys_0 *v80; // r0
  int tab_low; // r11
  unsigned int v82; // r1
  void *v83; // r2
  uint8 *v84; // r0
  signed __int32 v85; // r3
  int v86; // r4
  crypto_internal_mlkem768_DecapsulationKey *kyber; // r2
  char *v88; // r1
  int v89; // r11
  int v90; // r3
  int v91; // r4
  uint8 *v92; // r5
  int v93; // r11
  unsigned int v94; // r1
  uint8 *v95; // r2
  uint8 *v96; // r0
  signed __int32 v97; // r3
  int v98; // r4
  _2_crypto_tls_keyShare *p__2_crypto_tls_keyShare; // r0
  uint8 *v100; // r1
  uint8 *v101; // r1
  _DWORD *v102; // r2
  internal_abi_ITab *v103; // r3
  void *v104; // r2
  crypto_ecdh_PrivateKey_0 *v105; // r1
  crypto_tls_keySharePrivateKeys_0 *v106; // r0
  int v107; // r11
  unsigned int v108; // r1
  uint8 *v109; // r2
  uint8 *v110; // r0
  signed __int32 v111; // r3
  int v112; // r4
  _1_crypto_tls_keyShare *p__1_crypto_tls_keyShare; // r0
  uint8 *v114; // r1
  _DWORD *v115; // r2
  crypto_tls_keySharePrivateKeys_0 *v116; // r0
  uint8 *v117; // r0
  signed __int32 v118; // r1
  signed __int32 v119; // r2
  signed __int32 v120; // r3
  crypto_tls_Config_0 *v121; // r1
  crypto_tls_echContext *p_crypto_tls_echContext; // r1
  crypto_tls_echConfig *v123; // r0
  _1_uint8 *v124; // r0
  signed __int32 v125; // r2
  crypto_tls_echConfig *v126; // r2
  crypto_tls_echCipher *v127; // r3
  signed __int32 v128; // r2
  signed __int32 v129; // r4
  crypto_tls_echContext_0 *v130; // r1
  string v131; // r0
  errors_errorString *p_errors_errorString; // r0
  uint8 *v133; // r1
  string v134; // r0
  crypto_tls_echCipher *v135; // r0
  internal_abi_ITab *v136; // r1
  uint16 v137; // r2
  uint16 v138; // r3
  errors_errorString *v139; // r0
  crypto_tls_echContext_0 *v140; // r0
  const char *v141; // r1
  uint8 *v142; // r2
  uint8 v143; // t1
  unsigned int v144; // r6
  int v145; // r7
  uint8 *v146; // r5
  uint8 *v147; // r1
  int v148; // r2
  uint8 *v149; // r2
  crypto_internal_hpke_Sender_0 *r1; // r3
  crypto_tls_echContext_0 *v151; // r6
  int v152; // r9
  internal_abi_Type *typ; // [sp+4h] [bp-5B4h]
  _DWORD *isClientf; // [sp+8h] [bp-5B0h]
  _DWORD *isClientg; // [sp+8h] [bp-5B0h]
  _slice_uint16 isClienth; // [sp+8h] [bp-5B0h]
  _DWORD *isClienti; // [sp+8h] [bp-5B0h]
  _DWORD *isClientj; // [sp+8h] [bp-5B0h]
  string isClient; // [sp+8h] [bp-5B0h]
  string isClienta; // [sp+8h] [bp-5B0h]
  _slice_uint8 isClientk; // [sp+8h] [bp-5B0h]
  void *isClientb; // [sp+8h] [bp-5B0h]
  uint8 *isClientc; // [sp+8h] [bp-5B0h]
  uint8 *isClientd; // [sp+8h] [bp-5B0h]
  _DWORD *isClientl; // [sp+8h] [bp-5B0h]
  retval_241238 isCliente; // [sp+8h] [bp-5B0h]
  _DWORD *isClientm; // [sp+8h] [bp-5B0h]
  _DWORD *isClientn; // [sp+8h] [bp-5B0h]
  _DWORD *isCliento; // [sp+8h] [bp-5B0h]
  string isClientp; // [sp+8h] [bp-5B0h]
  string isClientq; // [sp+8h] [bp-5B0h]
  _slice_uint16 cap; // [sp+Ch] [bp-5ACh]
  _slice_uint16 capa; // [sp+Ch] [bp-5ACh]
  _slice_crypto_tls_CurveID capc; // [sp+Ch] [bp-5ACh]
  _slice_uint8 capd; // [sp+Ch] [bp-5ACh]
  _slice_crypto_tls_CurveID capb; // [sp+Ch] [bp-5ACh]
  _slice_uint8 cape; // [sp+Ch] [bp-5ACh]
  crypto_PublicKey_0 capf; // [sp+Ch] [bp-5ACh]
  uint8 *numc; // [sp+10h] [bp-5A8h]
  retval_23EC78 numd; // [sp+10h] [bp-5A8h]
  uint8 *num; // [sp+10h] [bp-5A8h]
  retval_23EC78 nume; // [sp+10h] [bp-5A8h]
  retval_214F9C numa; // [sp+10h] [bp-5A8h]
  crypto_tls_echConfig *numb; // [sp+10h] [bp-5A8h]
  retval_204124 eta; // [sp+14h] [bp-5A4h]
  retval_1FF324 et; // [sp+14h] [bp-5A4h]
  _slice_uint8 etb; // [sp+14h] [bp-5A4h]
  runtime_slice min; // [sp+18h] [bp-5A0h]
  runtime_slice mina; // [sp+18h] [bp-5A0h]
  runtime_slice minb; // [sp+18h] [bp-5A0h]
  runtime_slice minc; // [sp+18h] [bp-5A0h]
  runtime_slice mind; // [sp+18h] [bp-5A0h]
  runtime_slice mine; // [sp+18h] [bp-5A0h]
  runtime_slice minf; // [sp+18h] [bp-5A0h]
  string ming; // [sp+18h] [bp-5A0h]
  string minh; // [sp+18h] [bp-5A0h]
  runtime_slice mini; // [sp+18h] [bp-5A0h]
  error_0 err; // [sp+20h] [bp-598h]
  error_0 v199; // [sp+20h] [bp-598h]
  error_0 v200; // [sp+20h] [bp-598h]
  retval_1FE5CC v201; // [sp+20h] [bp-598h]
  _BYTE v202[1183]; // [sp+38h] [bp-580h] BYREF
  char v203; // [sp+4D7h] [bp-E1h] BYREF
  uint8 v204[8]; // [sp+4D8h] [bp-E0h] BYREF
  uint16 v205; // [sp+4E0h] [bp-D8h]
  uint16 maxVersion; // [sp+4E2h] [bp-D6h]
  uint16 suiteId; // [sp+4E4h] [bp-D4h]
  uint16 v208; // [sp+4E6h] [bp-D2h]
  unsigned __int16 curveID; // [sp+4E8h] [bp-D0h]
  uint16 KDFID; // [sp+4EAh] [bp-CEh]
  uint16 AEADID; // [sp+4ECh] [bp-CCh]
  uint16 v212; // [sp+4EEh] [bp-CAh] BYREF
  signed __int32 v213; // [sp+4F0h] [bp-C8h]
  signed __int32 v214; // [sp+4F4h] [bp-C4h]
  unsigned int v215; // [sp+4F8h] [bp-C0h]
  signed __int32 v216; // [sp+4FCh] [bp-BCh]
  signed __int32 v217; // [sp+500h] [bp-B8h]
  int oldCap; // [sp+504h] [bp-B4h]
  signed __int32 v219; // [sp+510h] [bp-A8h]
  signed __int32 v220; // [sp+514h] [bp-A4h]
  signed __int32 v221; // [sp+518h] [bp-A0h]
  signed __int32 v222; // [sp+51Ch] [bp-9Ch]
  unsigned __int64 v223; // [sp+520h] [bp-98h]
  signed __int32 v224; // [sp+528h] [bp-90h]
  unsigned int v225; // [sp+52Ch] [bp-8Ch]
  unsigned int v226; // [sp+530h] [bp-88h]
  signed __int32 v227; // [sp+534h] [bp-84h]
  signed __int32 v228; // [sp+538h] [bp-80h]
  signed __int32 v229; // [sp+53Ch] [bp-7Ch]
  signed __int32 v230; // [sp+540h] [bp-78h]
  uint8 *v231; // [sp+544h] [bp-74h]
  uint8 *v232; // [sp+548h] [bp-70h]
  void *oldPtr; // [sp+54Ch] [bp-6Ch]
  crypto_ecdh_PublicKey_0 *v234; // [sp+550h] [bp-68h]
  crypto_ecdh_PublicKey_0 *v235; // [sp+554h] [bp-64h]
  crypto_ecdh_PublicKey_0 *publicKey; // [sp+558h] [bp-60h]
  uint8 *v237; // [sp+55Ch] [bp-5Ch]
  uint8 *v238; // [sp+560h] [bp-58h]
  uint16 *array; // [sp+564h] [bp-54h]
  crypto_tls_echCipher *v240; // [sp+568h] [bp-50h]
  uint16 *v241; // [sp+56Ch] [bp-4Ch]
  crypto_tls_keySharePrivateKeys_0 *keyShareKeys; // [sp+570h] [bp-48h]
  crypto_ecdh_PrivateKey_0 *v243; // [sp+574h] [bp-44h]
  crypto_ecdh_PrivateKey_0 *ecdhe; // [sp+578h] [bp-40h]
  _slice_uint8 info; // [sp+57Ch] [bp-3Ch]
  crypto_tls_echConfig *echConfig; // [sp+588h] [bp-30h]
  crypto_tls_echContext_0 *ech; // [sp+58Ch] [bp-2Ch]
  uint16 *v248; // [sp+590h] [bp-28h]
  crypto_tls_Config_0 *config; // [sp+594h] [bp-24h]
  crypto_ecdh_PrivateKey_0 *v250; // [sp+598h] [bp-20h]
  uint8 *v251; // [sp+59Ch] [bp-1Ch]
  uint16 *v252; // [sp+5A0h] [bp-18h]
  crypto_tls_CurveID *v253; // [sp+5A4h] [bp-14h]
  uint8 *v254; // [sp+5A8h] [bp-10h]
  _slice_uint8 seed; // [sp+5ACh] [bp-Ch] BYREF
  retval_216ED0 result; // [sp+5C0h] [bp+8h]

  v3 = *(_DWORD *)(v2 + 8);
  v4 = c->config;
  if ( !v4->ServerName.len && !v4->InsecureSkipVerify )
  {
    isClientf = runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
    isClientf[1] = 80;
    *isClientf = "tls: either ServerName or InsecureSkipVerify must be specified in the tls.Config";
    result._r0 = nullptr;
    result._r1 = nullptr;
    result._r2 = nullptr;
    result._r3.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
    result._r3.data = isClientf;
    return result;
  }

  v5 = 0;
  v6 = 0;
  while ( v5 < v4->NextProtos.len )
  {
    len = v4->NextProtos.array[v5].len;
    if ( !len || len > 255 )
    {
      isClientg = runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
      isClientg[1] = 29;
      *isClientg = "tls: invalid NextProtos value";
      result._r0 = nullptr;
      result._r1 = nullptr;
      result._r2 = nullptr;
      result._r3.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
      result._r3.data = isClientg;
      return result;
    }

    ++v5;
    v6 += len + 1;
  }

  if ( v6 > 65535 )
  {
    isClientj = runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
    isClientj[1] = 32;
    *isClientj = "tls: NextProtos values too large";
    result._r0 = nullptr;
    result._r1 = nullptr;
    result._r2 = nullptr;
    result._r3.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
    result._r3.data = isClientj;
    return result;
  }

  config = c->config;
  cap = crypto_tls__ptr_Config_supportedVersions(v4, 1);
  if ( !cap.len )
  {
    isClienti = runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
    isClienti[1] = 60;
    *isClienti = "tls: no supported versions satisfy MinVersion and MaxVersion";
    result._r0 = nullptr;
    result._r1 = nullptr;
    result._r2 = nullptr;
    result._r3.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
    result._r3.data = isClienti;
    return result;
  }

  v219 = cap.len;
  v220 = cap.cap;
  array = cap.array;
  capa = crypto_tls__ptr_Config_supportedVersions(config, 1);
  if ( capa.len )
  {
    v8 = *capa.array;
  }
  else
  {
    v8 = 0;
  }

  maxVersion = v8;
  numc = (uint8 *)runtime_makeslice((internal_abi_Type *)&RTYPE_uint8, 32, 32);
  str = config->ServerName.str;
  v10 = config->ServerName.len;
  seed.array = numc;
  v11 = crypto_tls_hostnameInSNI((string)__PAIR64__(v10, (unsigned int)str));
  v230 = v11.len;
  v254 = v11.str;
  capc = crypto_tls__ptr_Config_curvePreferences(config, maxVersion);
  v253 = capc.array;
  v229 = capc.len;
  v228 = capc.cap;
  info.len = (signed __int32)runtime_newobject((internal_abi_Type *)&RTYPE_crypto_tls_clientHelloMsg);
  *(_WORD *)(info.len + 12) = maxVersion;
  p__1_uint8 = (_1_uint8 *)runtime_newobject((internal_abi_Type *)&RTYPE__1_uint8);
  v13 = info.len;
  *(_DWORD *)(info.len + 56) = 1;
  *(_DWORD *)(v13 + 60) = 1;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier4();
    *(_DWORD *)&v1->id = p__1_uint8;
    v1->keyLen = *(_DWORD *)(v13 + 52);
    v14 = seed.array;
    v1->macLen = (int)seed.array;
    v1->ivLen = *(_DWORD *)(v13 + 16);
  }
  else
  {
    v14 = seed.array;
  }

  *(_DWORD *)(v13 + 52) = p__1_uint8;
  *(_DWORD *)(v13 + 20) = 32;
  *(_DWORD *)(v13 + 24) = 32;
  *(_DWORD *)(v13 + 16) = v14;
  *(_BYTE *)(v13 + 156) = 1;
  *(_BYTE *)(v13 + 72) = 1;
  *(_BYTE *)(v13 + 172) = 1;
  *(_DWORD *)(v13 + 68) = v230;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier4();
    v15 = v254;
    *(_DWORD *)&v1->id = v254;
    v1->keyLen = *(_DWORD *)(v13 + 64);
    v16 = v253;
    v1->macLen = (int)v253;
    v1->ivLen = *(_DWORD *)(v13 + 76);
  }
  else
  {
    v15 = v254;
    v16 = v253;
  }

  *(_DWORD *)(v13 + 64) = v15;
  *(_DWORD *)(v13 + 80) = v229;
  *(_DWORD *)(v13 + 84) = v228;
  *(_DWORD *)(v13 + 76) = v16;
  v17 = (_1_uint8 *)runtime_newobject((internal_abi_Type *)&RTYPE__1_uint8);
  v18 = info.len;
  *(_DWORD *)(info.len + 92) = 1;
  *(_DWORD *)(v18 + 96) = 1;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    *(_DWORD *)&v1->id = v17;
    v1->keyLen = *(_DWORD *)(v18 + 88);
  }

  *(_DWORD *)(v18 + 88) = v17;
  *(_BYTE *)(v18 + 140) = 1;
  v19 = config;
  v20 = config->NextProtos.cap;
  v21 = config->NextProtos.array;
  *(_DWORD *)(v18 + 164) = config->NextProtos.len;
  *(_DWORD *)(v18 + 168) = v20;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier4();
    *(_DWORD *)&v1->id = v21;
    v1->keyLen = *(_DWORD *)(v18 + 160);
    v22 = array;
    v1->macLen = (int)array;
    v1->ivLen = *(_DWORD *)(v18 + 176);
  }
  else
  {
    v22 = array;
  }

  *(_DWORD *)(v18 + 160) = v21;
  *(_DWORD *)(v18 + 180) = v219;
  *(_DWORD *)(v18 + 184) = v220;
  *(_DWORD *)(v18 + 176) = v22;
  if ( *(unsigned __int16 *)(v18 + 12) > 771u )
  {
    *(_WORD *)(v18 + 12) = 771;
  }

  if ( c->handshakes > 0 )
  {
    *(_DWORD *)(v18 + 148) = 12;
    *(_DWORD *)(v18 + 152) = 12;
    clientFinished = c->clientFinished;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier2();
      *(_DWORD *)&v1->id = clientFinished;
      v1->keyLen = *(_DWORD *)(v18 + 144);
    }

    *(_DWORD *)(v18 + 144) = clientFinished;
  }

  v24 = crypto_tls_cipherSuitesPreferenceOrder.array;
  v25 = crypto_tls_cipherSuitesPreferenceOrder.len;
  if ( !crypto_tls_hasAESGCMHardwareSupport )
  {
    v24 = crypto_tls_cipherSuitesPreferenceOrderNoAES.array;
    v25 = crypto_tls_cipherSuitesPreferenceOrderNoAES.len;
  }

  v222 = v25;
  v241 = v24;
  isClienth = crypto_tls__ptr_Config_cipherSuites(v19);
  v224 = isClienth.len;
  v248 = isClienth.array;
  v26 = runtime_makeslice((internal_abi_Type *)&RTYPE_uint16, 0, isClienth.len);
  v27 = info.len;
  *(_DWORD *)(info.len + 44) = 0;
  v28 = v224;
  *(_DWORD *)(v27 + 48) = v224;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    *(_DWORD *)&v1->id = v26;
    v1->keyLen = *(_DWORD *)(v27 + 40);
  }

  *(_DWORD *)(v27 + 40) = v26;
  v29 = v222;
  v30 = v248;
  v31 = v241;
  for ( i = 0; v29 > i; ++i )
  {
    v33 = v31[i];
    suiteId = v31[i];
    for ( j = 0; ; ++j )
    {
      if ( j >= v28 )
      {
        v1 = nullptr;
        goto LABEL_x17458;
      }

      v152 = v30[j];
      if ( v152 == v33 )
      {
        break;
      }
    }

    for ( k = 0; k < crypto_tls_cipherSuites.len; ++k )
    {
      if ( crypto_tls_cipherSuites.array[k]->id == v152 )
      {
        LOWORD(v33) = suiteId;
        v1 = crypto_tls_cipherSuites.array[k];
        goto LABEL_x17458;
      }

      LOWORD(v33) = suiteId;
    }

    v1 = nullptr;

LABEL_x17458:
    if ( v1 )
    {
      if ( maxVersion >= 771u || (v1 = (crypto_tls_cipherSuite_0 *)v1->flags, ((unsigned __int8)v1 & 4) == 0) )
      {
        v36 = *(uint16 ***)(v27 + 48);
        v37 = *(_DWORD *)(v27 + 44) + 1;
        v38 = *(uint16 **)(v27 + 40);
        if ( (unsigned int)v36 < v37 )
        {
          v230 = i;
          min = runtime_growslice(v38, v37, (int)v36, 1, (internal_abi_Type *)&RTYPE_uint16);
          v39 = (uint16 *)min.array;
          v40 = min.len;
          v41 = info.len;
          *(_DWORD *)(info.len + 48) = min.cap;
          if ( *(_DWORD *)&runtime_writeBarrier.enabled )
          {
            runtime_gcWriteBarrier2();
            *v36 = v39;
            v36[1] = *(uint16 **)(v41 + 40);
          }

          *(_DWORD *)(v41 + 40) = v39;
          v29 = v222;
          v28 = v224;
          v30 = v248;
          v31 = v241;
          i = v230;
          LOWORD(v33) = suiteId;
          v37 = v40;
          v38 = v39;
          v27 = info.len;
        }

        *(_DWORD *)(v27 + 44) = v37;
        v1 = (crypto_tls_cipherSuite_0 *)&v38[v37 - 1];
        v1->id = v33;
      }
    }
  }

  tab = config->Rand.tab;
  if ( config->Rand.tab )
  {
    data = config->Rand.data;
  }
  else
  {
    tab = crypto_rand_Reader.tab;
    data = crypto_rand_Reader.data;
  }

  v44 = *(_DWORD *)(v27 + 24);
  err = io_ReadAtLeast(
          (io_Reader_0)__PAIR64__((unsigned int)data, (unsigned int)tab),
          *(_slice_uint8 *)(v27 + 16),
          *(_DWORD *)(v27 + 20)).err;
  if ( err.tab )
  {
    isClient.str = (uint8 *)((int (__gostk *)(void *))err.tab->Fun[0])(err.data);
    v134 = isClient;
    isClientq.str = (uint8 *)"tls: short read from Rand: ";
    isClientq.len = 27;
    minh = runtime_concatstring2(nullptr, isClientq, v134);
    v238 = minh.str;
    p_errors_errorString = (errors_errorString *)runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
    p_errors_errorString->s.len = minh.len;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier1();
      v133 = v238;
      *(_DWORD *)&v1->id = v238;
    }
    else
    {
      v133 = v238;
    }

    goto LABEL_x185A0;
  }

  v45 = c;
  if ( c->quic )
  {
    goto LABEL_x17660;
  }

  v46 = runtime_makeslice((internal_abi_Type *)&RTYPE_uint8, 32, 32);
  v47 = 32;
  v48 = info.len;
  *(_DWORD *)(info.len + 32) = 32;
  *(_DWORD *)(v48 + 36) = 32;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    *(_DWORD *)&v1->id = v46;
    v1->keyLen = *(_DWORD *)(v48 + 28);
  }

  *(_DWORD *)(v48 + 28) = v46;
  v49 = config->Rand.tab;
  if ( config->Rand.tab )
  {
    v50 = config->Rand.data;
  }
  else
  {
    v49 = crypto_rand_Reader.tab;
    v50 = crypto_rand_Reader.data;
  }

  capd.array = *(uint8 **)(v48 + 28);
  capd.len = v47;
  capd.cap = v47;
  v199 = io_ReadAtLeast((io_Reader_0)__PAIR64__((unsigned int)v50, (unsigned int)v49), capd, v47).err;
  if ( v199.tab )
  {
    isClienta.str = (uint8 *)((int (__gostk *)(void *))v199.tab->Fun[0])(v199.data);
    v131 = isClienta;
    isClientp.str = (uint8 *)"tls: short read from Rand: ";
    isClientp.len = 27;
    ming = runtime_concatstring2(nullptr, isClientp, v131);
    v237 = ming.str;
    p_errors_errorString = (errors_errorString *)runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
    p_errors_errorString->s.len = ming.len;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier1();
      v133 = v237;
      *(_DWORD *)&v1->id = v237;
    }
    else
    {
      v133 = v237;
    }

LABEL_x185A0:
    p_errors_errorString->s.str = v133;
    result._r0 = nullptr;
    result._r1 = nullptr;
    result._r2 = nullptr;
    result._r3.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
    result._r3.data = p_errors_errorString;
    return result;
  }

  v45 = c;

LABEL_x17660:
  if ( maxVersion < 771u )
  {
    v53 = (crypto_tls_clientHelloMsg *)info.len;
  }
  else
  {
    v51 = crypto_tls_defaultSupportedSignatureAlgorithms.cap;
    v52 = crypto_tls_defaultSupportedSignatureAlgorithms.array;
    v53 = (crypto_tls_clientHelloMsg *)info.len;
    *(_DWORD *)(info.len + 120) = crypto_tls_defaultSupportedSignatureAlgorithms.len;
    v53->supportedSignatureAlgorithms.cap = v51;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier2();
      *(_DWORD *)&v1->id = v52;
      v1->keyLen = (int)v53->supportedSignatureAlgorithms.array;
    }

    v53->supportedSignatureAlgorithms.array = v52;
  }

  v54 = crypto_tls_testingOnlyForceClientHelloSignatureAlgorithms.array;
  if ( crypto_tls_testingOnlyForceClientHelloSignatureAlgorithms.array )
  {
    v55 = crypto_tls_testingOnlyForceClientHelloSignatureAlgorithms.cap;
    v53->supportedSignatureAlgorithms.len = crypto_tls_testingOnlyForceClientHelloSignatureAlgorithms.len;
    v53->supportedSignatureAlgorithms.cap = v55;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier2();
      *(_DWORD *)&v1->id = v54;
      v1->keyLen = (int)v53->supportedSignatureAlgorithms.array;
    }

    v53->supportedSignatureAlgorithms.array = v54;
  }

  v56 = v53->supportedVersions.len;
  if ( !v56 )
  {
    runtime_panicIndex();
  }

  if ( *v53->supportedVersions.array == 772 )
  {
    if ( v56 == 1 )
    {
      v53->cipherSuites.len = 0;
      v53->cipherSuites.cap = 0;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        v57 = v53->cipherSuites.array;
        runtime_gcWriteBarrier1();
        *(_DWORD *)&v1->id = v58;
      }

      v53->cipherSuites.array = nullptr;
    }

    if ( crypto_tls_hasAESGCMHardwareSupport )
    {
      v59 = v53->cipherSuites.cap;
      v60 = crypto_tls_defaultCipherSuitesTLS13.len + v53->cipherSuites.len;
      v61 = v53->cipherSuites.array;
      if ( v59 < v60 )
      {
        v227 = crypto_tls_defaultCipherSuitesTLS13.len + v53->cipherSuites.len;
        mina = runtime_growslice(
                 v61,
                 v60,
                 v59,
                 crypto_tls_defaultCipherSuitesTLS13.len,
                 (internal_abi_Type *)&RTYPE_uint16);
        v61 = (uint16 *)mina.array;
        v60 = mina.len;
        v59 = mina.cap;
      }
      else
      {
        v62 = crypto_tls_defaultCipherSuitesTLS13.len + v53->cipherSuites.len;
      }

      v230 = v59;
      v229 = v60;
      v252 = v61;
      runtime_memmove();
      v63 = info.len;
      *(_DWORD *)(info.len + 44) = v60;
      *(_DWORD *)(v63 + 48) = v230;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier2();
        v64 = v252;
        *(_DWORD *)&v1->id = v252;
        v1->keyLen = *(_DWORD *)(v63 + 40);
      }
      else
      {
        v64 = v252;
      }

      *(_DWORD *)(v63 + 40) = v64;
    }
    else
    {
      v65 = v53->cipherSuites.cap;
      v66 = crypto_tls_defaultCipherSuitesTLS13NoAES.len + v53->cipherSuites.len;
      v67 = v53->cipherSuites.array;
      if ( v65 < v66 )
      {
        v227 = crypto_tls_defaultCipherSuitesTLS13NoAES.len + v53->cipherSuites.len;
        minb = runtime_growslice(
                 v67,
                 v66,
                 v65,
                 crypto_tls_defaultCipherSuitesTLS13NoAES.len,
                 (internal_abi_Type *)&RTYPE_uint16);
        v67 = (uint16 *)minb.array;
        v66 = minb.len;
        v65 = minb.cap;
      }
      else
      {
        v68 = crypto_tls_defaultCipherSuitesTLS13NoAES.len + v53->cipherSuites.len;
      }

      v230 = v65;
      v229 = v66;
      v252 = v67;
      runtime_memmove();
      v69 = info.len;
      *(_DWORD *)(info.len + 44) = v66;
      *(_DWORD *)(v69 + 48) = v230;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier2();
        v70 = v252;
        *(_DWORD *)&v1->id = v252;
        v1->keyLen = *(_DWORD *)(v69 + 40);
      }
      else
      {
        v70 = v252;
      }

      *(_DWORD *)(v69 + 40) = v70;
    }

    capb = crypto_tls__ptr_Config_curvePreferences(config, maxVersion);
    if ( !capb.len )
    {
      runtime_panicIndex();
    }

    curveID = *capb.array;
    keyShareKeys = (crypto_tls_keySharePrivateKeys_0 *)runtime_newobject((internal_abi_Type *)&RTYPE_crypto_tls_keySharePrivateKeys);
    v71 = curveID;
    keyShareKeys->curveID = curveID;
    if ( v71 == 25497 )
    {
      v72.tab = config->Rand.tab;
      if ( config->Rand.tab )
      {
        v72.data = config->Rand.data;
      }
      else
      {
        v72 = crypto_rand_Reader;
      }

      numd = crypto_tls_generateECDHEKey(v72, 29u);
      r0 = numd._r0;
      v74 = numd._r1.tab;
      v75 = numd._r1.data;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier2();
        *(_DWORD *)&v1->id = r0;
        v76 = keyShareKeys;
        v1->keyLen = (int)keyShareKeys->ecdhe;
      }
      else
      {
        v76 = keyShareKeys;
      }

      v76->ecdhe = r0;
      if ( !v74 )
      {
        num = (uint8 *)runtime_makeslice((internal_abi_Type *)&RTYPE_uint8, 64, 64);
        v77 = config->Rand.tab;
        if ( config->Rand.tab )
        {
          v78 = config->Rand.data;
        }
        else
        {
          v77 = crypto_rand_Reader.tab;
          v78 = crypto_rand_Reader.data;
        }

        seed.array = num;
        cape.array = num;
        *(_QWORD *)&cape.len = 274877907008LL;
        v200 = io_ReadAtLeast((io_Reader_0)__PAIR64__((unsigned int)v78, (unsigned int)v77), cape, 64).err;
        if ( v200.tab )
        {
          result._r0 = nullptr;
          result._r1 = nullptr;
          result._r2 = nullptr;
          result._r3 = v200;
          return result;
        }

        typ = (internal_abi_Type *)runtime_newobject((internal_abi_Type *)&RTYPE_crypto_internal_mlkem768_DecapsulationKey);
        isClientk.array = seed.array;
        *(_QWORD *)&isClientk.len = 274877907008LL;
        eta = crypto_internal_mlkem768_newKeyFromSeed((crypto_internal_mlkem768_DecapsulationKey *)typ, isClientk);
        v79 = eta._r0;
        v74 = eta._r1.tab;
        v75 = eta._r1.data;
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          runtime_gcWriteBarrier2();
          *(_DWORD *)&v1->id = v79;
          v80 = keyShareKeys;
          v1->keyLen = (int)keyShareKeys->kyber;
        }
        else
        {
          v80 = keyShareKeys;
        }

        v80->kyber = v79;
        if ( !v74 )
        {
          ecdhe = v80->ecdhe;
          seed.len = (signed __int32)crypto_tls__ptr_Conn_makeClientHello__ptr_PrivateKey_PublicKey_func1;
          seed.cap = (signed __int32)ecdhe;
          tab_low = SLOBYTE(ecdhe->curve.tab);
          sync__ptr_Once_Do(&ecdhe->publicKeyOnce, (func)&seed.len);
          publicKey = ecdhe->publicKey;
          isClientb = runtime_newobject((internal_abi_Type *)&RTYPE__133_uint8);
          v82 = publicKey->publicKey.len;
          v83 = isClientb;
          v84 = publicKey->publicKey.array;
          if ( v82 > 133 )
          {
            v226 = publicKey->publicKey.len;
            v254 = v84;
            minc = runtime_growslice(isClientb, v82, 133, v82, (internal_abi_Type *)&RTYPE_uint8);
            v83 = minc.array;
            v82 = minc.len;
            v86 = minc.cap;
          }
          else
          {
            v85 = publicKey->publicKey.len;
            v86 = 133;
          }

          oldCap = v86;
          v215 = v82;
          oldPtr = v83;
          runtime_memmove();
          kyber = keyShareKeys->kyber;
          v88 = v202;
          do
          {
            *v88++ = 0;
          }
          while ( (int)v88 <= (int)&v203 );

          v89 = (char)kyber->dk[0];
          if ( v202 != &kyber->dk[1152] )
          {
            runtime_memmove();
          }

          v90 = v215 + 1184;
          v91 = oldCap;
          if ( oldCap < v215 + 1184 )
          {
            mind = runtime_growslice(oldPtr, v215 + 1184, oldCap, 1184, (internal_abi_Type *)&RTYPE_uint8);
            v90 = mind.len;
            v91 = mind.cap;
            v92 = (uint8 *)mind.array;
          }
          else
          {
            v92 = (uint8 *)oldPtr;
          }

          v230 = v91;
          v229 = v90;
          v254 = v92;
          runtime_memmove();
          v243 = keyShareKeys->ecdhe;
          seed.len = (signed __int32)crypto_tls__ptr_Conn_makeClientHello__ptr_PrivateKey_PublicKey_func2;
          seed.cap = (signed __int32)v243;
          v93 = SLOBYTE(v243->curve.tab);
          sync__ptr_Once_Do(&v243->publicKeyOnce, (func)&seed.len);
          v235 = v243->publicKey;
          isClientc = (uint8 *)runtime_newobject((internal_abi_Type *)&RTYPE__133_uint8);
          v94 = v235->publicKey.len;
          v95 = isClientc;
          v96 = v235->publicKey.array;
          if ( v94 > 133 )
          {
            v251 = v235->publicKey.array;
            v225 = v94;
            mine = runtime_growslice(isClientc, v94, 133, v94, (internal_abi_Type *)&RTYPE_uint8);
            v95 = (uint8 *)mine.array;
            v94 = mine.len;
            v98 = mine.cap;
          }
          else
          {
            v97 = v235->publicKey.len;
            v98 = 133;
          }

          v217 = v98;
          v214 = v94;
          v232 = v95;
          runtime_memmove();
          p__2_crypto_tls_keyShare = (_2_crypto_tls_keyShare *)runtime_newobject((internal_abi_Type *)&RTYPE__2_crypto_tls_keyShare);
          *(_WORD *)p__2_crypto_tls_keyShare = 25497;
          (*p__2_crypto_tls_keyShare)[0].data.len = v229;
          (*p__2_crypto_tls_keyShare)[0].data.cap = v230;
          if ( *(_DWORD *)&runtime_writeBarrier.enabled )
          {
            runtime_gcWriteBarrier1();
            v100 = v254;
            *(_DWORD *)&v1->id = v254;
          }
          else
          {
            v100 = v254;
          }

          (*p__2_crypto_tls_keyShare)[0].data.array = v100;
          (*p__2_crypto_tls_keyShare)[1].group = 29;
          (*p__2_crypto_tls_keyShare)[1].data.len = v214;
          (*p__2_crypto_tls_keyShare)[1].data.cap = v217;
          if ( *(_DWORD *)&runtime_writeBarrier.enabled )
          {
            runtime_gcWriteBarrier3();
            v101 = v232;
            *(_DWORD *)&v1->id = v232;
            v1->keyLen = (int)p__2_crypto_tls_keyShare;
            v102 = (_DWORD *)info.len;
            v1->macLen = *(_DWORD *)(info.len + 200);
          }
          else
          {
            v101 = v232;
            v102 = (_DWORD *)info.len;
          }

          (*p__2_crypto_tls_keyShare)[1].data.array = v101;
          v102[51] = 2;
          v102[52] = 2;
          v102[50] = p__2_crypto_tls_keyShare;

LABEL_x18120:
          v45 = c;
          v53 = (crypto_tls_clientHelloMsg *)info.len;
          v116 = keyShareKeys;
          goto LABEL_x181A0;
        }
      }

      goto LABEL_x18130;
    }

    if ( v71 > 24 )
    {
      if ( v71 != 25 && v71 != 29 )
      {
        goto LABEL_x18154;
      }
    }

    else if ( v71 != 23 && v71 != 24 )
    {
LABEL_x18154:
      isClientl = runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
      isClientl[1] = 48;
      *isClientl = "tls: CurvePreferences includes unsupported curve";
      result._r0 = nullptr;
      result._r1 = nullptr;
      result._r2 = nullptr;
      result._r3.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
      result._r3.data = isClientl;
      return result;
    }

    v103 = config->Rand.tab;
    if ( config->Rand.tab )
    {
      v104 = config->Rand.data;
    }
    else
    {
      v103 = crypto_rand_Reader.tab;
      v104 = crypto_rand_Reader.data;
    }

    nume = crypto_tls_generateECDHEKey((io_Reader_0)__PAIR64__((unsigned int)v104, (unsigned int)v103), v71);
    v105 = nume._r0;
    v74 = nume._r1.tab;
    v75 = nume._r1.data;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier2();
      *(_DWORD *)&v1->id = v105;
      v106 = keyShareKeys;
      v1->keyLen = (int)keyShareKeys->ecdhe;
    }
    else
    {
      v106 = keyShareKeys;
    }

    v106->ecdhe = v105;
    if ( !v74 )
    {
      v250 = v105;
      seed.len = (signed __int32)crypto_tls__ptr_Conn_makeClientHello__ptr_PrivateKey_PublicKey_func3;
      seed.cap = (signed __int32)v105;
      v107 = SLOBYTE(v105->curve.tab);
      sync__ptr_Once_Do(&v105->publicKeyOnce, (func)&seed.len);
      v234 = v250->publicKey;
      isClientd = (uint8 *)runtime_newobject((internal_abi_Type *)&RTYPE__133_uint8);
      v108 = v234->publicKey.len;
      v109 = isClientd;
      v110 = v234->publicKey.array;
      if ( v108 > 133 )
      {
        v254 = v234->publicKey.array;
        v226 = v108;
        minf = runtime_growslice(isClientd, v108, 133, v108, (internal_abi_Type *)&RTYPE_uint8);
        v109 = (uint8 *)minf.array;
        v108 = minf.len;
        v112 = minf.cap;
      }
      else
      {
        v111 = v234->publicKey.len;
        v112 = 133;
      }

      v216 = v112;
      v213 = v108;
      v231 = v109;
      runtime_memmove();
      p__1_crypto_tls_keyShare = (_1_crypto_tls_keyShare *)runtime_newobject((internal_abi_Type *)&RTYPE__1_crypto_tls_keyShare);
      *(_WORD *)p__1_crypto_tls_keyShare = curveID;
      (*p__1_crypto_tls_keyShare)[0].data.len = v213;
      (*p__1_crypto_tls_keyShare)[0].data.cap = v216;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier3();
        v114 = v231;
        *(_DWORD *)&v1->id = v231;
        v1->keyLen = (int)p__1_crypto_tls_keyShare;
        v115 = (_DWORD *)info.len;
        v1->macLen = *(_DWORD *)(info.len + 200);
      }
      else
      {
        v114 = v231;
        v115 = (_DWORD *)info.len;
      }

      (*p__1_crypto_tls_keyShare)[0].data.array = v114;
      v115[51] = 1;
      v115[52] = 1;
      v115[50] = p__1_crypto_tls_keyShare;
      goto LABEL_x18120;
    }

LABEL_x18130:
    result._r0 = nullptr;
    result._r1 = nullptr;
    result._r2 = nullptr;
    result._r3.tab = v74;
    result._r3.data = v75;
    return result;
  }

  v116 = nullptr;

LABEL_x181A0:
  keyShareKeys = v116;
  if ( v45->quic )
  {
    isCliente = crypto_tls__ptr_Conn_quicGetTransportParameters(v45);
    if ( isCliente._r1.tab )
    {
      result._r0 = nullptr;
      result._r1 = nullptr;
      result._r2 = nullptr;
      result._r3 = isCliente._r1;
      return result;
    }

    v117 = isCliente._r0.array;
    v118 = isCliente._r0.len;
    v119 = isCliente._r0.cap;
    if ( !isCliente._r0.array )
    {
      v119 = 0;
      v118 = 0;
      v117 = (uint8 *)&internal_godebug_stderr;
    }

    v120 = info.len;
    *(_DWORD *)(info.len + 256) = v118;
    *(_DWORD *)(v120 + 260) = v119;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier2();
      *(_DWORD *)&v1->id = v117;
      v1->keyLen = *(_DWORD *)(v120 + 252);
    }

    *(_DWORD *)(v120 + 252) = v117;
    v116 = keyShareKeys;
    v45 = c;
    v53 = (crypto_tls_clientHelloMsg *)v120;
  }

  v121 = v45->config;
  if ( !v121->EncryptedClientHelloConfigList.array )
  {
    v130 = nullptr;

LABEL_x18680:
    result._r0 = v53;
    result._r1 = v116;
    result._r2 = v130;
    result._r3.tab = nullptr;
    result._r3.data = nullptr;
    return result;
  }

  if ( v121->MinVersion && v121->MinVersion < 772u )
  {
    isClientm = runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
    isClientm[1] = 86;
    *isClientm = "tls: MinVersion must be >= VersionTLS13 if EncryptedClientHelloConfigList is populated";
    result._r0 = nullptr;
    result._r1 = nullptr;
    result._r2 = nullptr;
    result._r3.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
    result._r3.data = isClientm;
    return result;
  }

  if ( v121->MaxVersion && v121->MaxVersion <= 771u )
  {
    isClientn = runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
    isClientn[1] = 86;
    *isClientn = "tls: MaxVersion must be >= VersionTLS13 if EncryptedClientHelloConfigList is populated";
    result._r0 = nullptr;
    result._r1 = nullptr;
    result._r2 = nullptr;
    result._r3.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
    result._r3.data = isClientn;
    return result;
  }

  numa = crypto_tls_parseECHConfigList(v121->EncryptedClientHelloConfigList);
  if ( numa._r1.tab )
  {
    result._r0 = nullptr;
    result._r1 = nullptr;
    result._r2 = nullptr;
    result._r3 = numa._r1;
    return result;
  }

  numb = crypto_tls_pickECHConfig(numa._r0);
  if ( !numb )
  {
    isCliento = runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
    isCliento[1] = 61;
    *isCliento = "tls: EncryptedClientHelloConfigList contains no valid configs";
    result._r0 = nullptr;
    result._r1 = nullptr;
    result._r2 = nullptr;
    result._r3.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
    result._r3.data = isCliento;
    return result;
  }

  echConfig = numb;
  p_crypto_tls_echContext = (crypto_tls_echContext *)runtime_newobject((internal_abi_Type *)&RTYPE_crypto_tls_echContext);
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier1();
    v123 = echConfig;
    *(_DWORD *)&v1->id = echConfig;
  }
  else
  {
    v123 = echConfig;
  }

  ech = (crypto_tls_echContext_0 *)p_crypto_tls_echContext;
  p_crypto_tls_echContext->config = v123;
  v124 = (_1_uint8 *)runtime_newobject((internal_abi_Type *)&RTYPE__1_uint8);
  *(_BYTE *)v124 = 1;
  v125 = info.len;
  *(_DWORD *)(info.len + 268) = 1;
  *(_DWORD *)(v125 + 272) = 1;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier3();
    *(_DWORD *)&v1->id = v124;
    v1->keyLen = *(_DWORD *)(v125 + 264);
    v1->macLen = *(_DWORD *)(v125 + 88);
  }

  *(_DWORD *)(v125 + 264) = v124;
  *(_DWORD *)(v125 + 92) = 0;
  *(_DWORD *)(v125 + 96) = 0;
  *(_DWORD *)(v125 + 88) = 0;
  *(_BYTE *)(v125 + 100) = 0;
  *(_BYTE *)(v125 + 140) = 0;
  *(_BYTE *)(v125 + 156) = 0;
  et = crypto_internal_hpke_ParseHPKEPublicKey(ech->config->KemID, ech->config->PublicKey);
  if ( et._r1.tab )
  {
    result._r0 = nullptr;
    result._r1 = nullptr;
    result._r2 = nullptr;
    result._r3 = et._r1;
    return result;
  }

  info.cap = (signed __int32)et._r0;
  v126 = ech->config;
  v127 = ech->config->SymmetricCipherSuite.array;
  v240 = v127;
  v128 = v126->SymmetricCipherSuite.len;
  v221 = v128;
  v129 = 0;
  while ( v129 < v128 )
  {
    v230 = v129;
    v135 = &v127[v129];
    AEADID = v135->AEADID;
    KDFID = v135->KDFID;
    v212 = AEADID;
    if ( runtime_mapaccess2(
           (internal_abi_MapType *)&RTYPE_map_uint16_struct__keySize_int_nonceSize_int_aead_func_slice_uint8_cipher_AEAD_comma__error_,
           (runtime_hmap *)crypto_internal_hpke_SupportedAEADs,
           &v212)._r1 )
    {
      v212 = KDFID;
      if ( runtime_mapaccess2(
             (internal_abi_MapType *)&RTYPE_map_uint16_func__ptr_crypto_internal_hpke_hkdfKDF,
             (runtime_hmap *)crypto_internal_hpke_SupportedKDFs,
             &v212)._r1 )
      {
        v136 = nullptr;
        v137 = AEADID;
        v138 = KDFID;
        v139 = nullptr;
        goto LABEL_x18808;
      }
    }

    v129 = v230 + 1;
    v128 = v221;
    v127 = v240;
  }

  v139 = (errors_errorString *)runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
  v139->s.len = 48;
  v139->s.str = (uint8 *)"tls: no supported symmetric ciphersuites for ECH";
  v136 = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
  v137 = 0;
  v138 = 0;

LABEL_x18808:
  if ( v136 )
  {
    result._r0 = nullptr;
    result._r1 = nullptr;
    result._r2 = nullptr;
    result._r3.tab = v136;
    result._r3.data = v139;
  }
  else
  {
    v208 = v137;
    v205 = v138;
    v140 = ech;
    ech->kdfID = v138;
    v140->aeadID = v137;
    v141 = "tls ech";
    v142 = v204;
    do
    {
      v143 = *v141++;
      *v142++ = v143;
    }
    while ( (int)v141 <= (int)&aTlsEch[7] );

    v144 = v140->config->raw.len;
    v145 = v144 + 8;
    v146 = v140->config->raw.array;
    if ( v144 != 0 && v144 < 4294967288 )
    {
      v230 = v140->config->raw.len;
      v254 = v146;
      mini = runtime_growslice(v204, v144 + 8, 8, v144, (internal_abi_Type *)&RTYPE_uint8);
      v145 = mini.len;
      v148 = mini.cap;
      v147 = (uint8 *)mini.array;
    }
    else
    {
      v147 = v204;
      v148 = 8;
    }

    info.array = v147;
    v223 = __PAIR64__(v148, v145);
    runtime_memmove();
    capf._type = &RTYPE__ptr_crypto_ecdh_PublicKey;
    capf.data = (void *)info.cap;
    etb.array = info.array;
    *(_QWORD *)&etb.len = v223;
    v201 = crypto_internal_hpke_SetupSender(ech->config->KemID, v205, v208, capf, etb);
    v149 = v201._r0.array;
    r1 = v201._r1;
    v151 = ech;
    ech->encapsulatedKey.len = v201._r0.len;
    v151->encapsulatedKey.cap = v201._r0.cap;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier4();
      *(_DWORD *)&v1->id = v149;
      v1->keyLen = (int)v151->encapsulatedKey.array;
      v1->macLen = (int)r1;
      v1->ivLen = (int)v151->hpkeContext;
    }

    v151->encapsulatedKey.array = v149;
    v151->hpkeContext = r1;
    if ( !v201._r2.tab )
    {
      v116 = keyShareKeys;
      v53 = (crypto_tls_clientHelloMsg *)info.len;
      v130 = v151;
      goto LABEL_x18680;
    }

    result._r0 = nullptr;
    result._r1 = nullptr;
    result._r2 = nullptr;
    result._r3 = v201._r2;
  }

  return result;
}
