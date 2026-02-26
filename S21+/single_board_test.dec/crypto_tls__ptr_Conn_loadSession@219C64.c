// crypto/tls.(*Conn).loadSession
retval_219C64 __gostk crypto_tls__ptr_Conn_loadSession(crypto_tls_Conn_0 *c, crypto_tls_clientHelloMsg *hello)
{
  uint8 **v2; // r8
  int v3; // r10
  int v4; // r1
  crypto_tls_Conn_0 *v5; // r2
  crypto_tls_Config_0 *config; // r3
  crypto_tls_clientHelloMsg *v7; // r3
  signed __int32 len; // r4
  uint8 *array; // r5
  char v10; // r0
  uint8 *v11; // r0
  crypto_tls_clientHelloMsg *v12; // r2
  crypto_tls_Config_0 *v13; // r1
  void (*v14)(void); // r2
  signed __int32 i; // r4
  func_time_Time Time; // r3
  int v17; // r0
  int v18; // r0
  int v19; // r11
  int v20; // r0
  int v21; // r0
  crypto_tls_Conn_0 *v22; // r2
  crypto_tls_Config_0 *v23; // r3
  crypto_tls_SessionState_0 *v24; // r0
  crypto_tls_clientHelloMsg *v25; // r1
  signed __int32 j; // r5
  int (**v27)(void); // r1
  int v28; // r0
  int v29; // r0
  int useBy_high; // r2
  unsigned int useBy; // r4
  int v32; // r0
  unsigned int v33; // r2
  int v34; // r3
  int v35; // r0
  crypto_tls_SessionState_0 *v36; // r0
  int m; // r4
  crypto_tls_cipherSuiteTLS13_0 *v38; // r5
  crypto_tls_clientHelloMsg *v39; // r1
  uint16 *v40; // r4
  signed __int32 v41; // r6
  signed __int32 n; // r7
  int v43; // r8
  int ii; // r9
  crypto_tls_cipherSuiteTLS13_0 *v45; // r12
  unsigned int hash; // r8
  crypto_tls_cipherSuiteTLS13_0 *v47; // r9
  crypto_tls_Conn_0 *v48; // r2
  crypto_tls_quicState_0 *quic; // r3
  uint16 *v50; // r3
  crypto_tls_cipherSuiteTLS13_0 *v51; // r4
  crypto_tls_cipherSuiteTLS13_0 *v52; // r6
  int (**jj)(void); // r7
  int (**v54)(void); // r2
  int v55; // r0
  int v56; // r0
  int createdAt_high; // r2
  int createdAt; // r4
  int v59; // r2
  int v60; // r3
  int v61; // r0
  uint32 v62; // r0
  crypto_tls_pskIdentity *v63; // r1
  uint8 *v64; // r2
  crypto_tls_clientHelloMsg *v65; // r3
  unsigned int v66; // r0
  signed __int32 *v67; // r0
  int v68; // r1
  signed __int32 v69; // r1
  crypto_tls_clientHelloMsg *v70; // r2
  signed __int32 v71; // r3
  signed __int32 v72; // r4
  hash_Hash_0 v73; // r0
  int kk; // r6
  crypto_tls_cipherSuiteTLS13_0 *v75; // r3
  signed __int32 v76; // r3
  string *v77; // r4
  signed __int32 mm; // r6
  uint8 *str; // r12
  uint8 *v80; // r1
  int v81; // r6
  int k; // r4
  crypto_tls_cipherSuite_0 *v83; // r2
  signed __int32 cap; // r3
  uint8 *v85; // r4
  crypto_tls_cipherSuite_0 *v86; // r5
  _BYTE typ[48]; // [sp+4h] [bp-ACh] BYREF
  char v88; // [sp+35h] [bp-7Bh] BYREF
  uint16 offeredID; // [sp+36h] [bp-7Ah]
  int v90; // [sp+38h] [bp-78h]
  signed __int32 v91; // [sp+3Ch] [bp-74h]
  signed __int32 v92; // [sp+40h] [bp-70h]
  int v93; // [sp+44h] [bp-6Ch]
  signed __int32 v94; // [sp+48h] [bp-68h]
  signed __int32 v95; // [sp+4Ch] [bp-64h]
  signed __int32 v96; // [sp+50h] [bp-60h]
  signed __int32 v97; // [sp+54h] [bp-5Ch]
  uint32 ageAdd; // [sp+58h] [bp-58h]
  int v99; // [sp+5Ch] [bp-54h]
  crypto_tls_cipherSuiteTLS13_0 *cipherSuite; // [sp+60h] [bp-50h]
  _BYTE v101[20]; // [sp+64h] [bp-4Ch] BYREF
  uint8 *v102; // [sp+78h] [bp-38h]
  int v103; // [sp+7Ch] [bp-34h]
  _slice_uint8 (*finishedHash[2])(_slice_uint8, hash_Hash_0); // [sp+80h] [bp-30h] BYREF
  char v105[4]; // [sp+88h] [bp-28h] BYREF
  int v106; // [sp+8Ch] [bp-24h]
  unsigned __int64 v107; // [sp+90h] [bp-20h]
  int v108; // [sp+98h] [bp-18h]
  string *v109; // [sp+9Ch] [bp-14h]
  _slice_uint8 v110; // [sp+A0h] [bp-10h]
  crypto_tls_SessionState_0 *v111; // [sp+ACh] [bp-4h]
  retval_219C64 session; // [sp+BCh] [bp+Ch]

  v4 = *(_DWORD *)(v3 + 8);
  v5 = c;
  config = c->config;
  if ( config->SessionTicketsDisabled )
  {
    goto LABEL_xA968;
  }

  if ( !config->ClientSessionCache.tab )
  {
    goto LABEL_xA968;
  }

  v7 = hello;
  len = hello->encryptedClientHello.len;
  array = hello->encryptedClientHello.array;
  v88 = 1;
  if ( len == 1 )
  {
    *(_DWORD *)typ = array;
    *(_DWORD *)&typ[4] = &v88;
    *(_DWORD *)&typ[8] = 1;
    runtime_memequal();
    v10 = typ[12];
    v5 = c;
    v7 = hello;
  }
  else
  {
    v10 = 0;
  }

  v7->ticketSupported = v10 ^ 1;
  if ( !v7->supportedVersions.len )
  {
    runtime_panicIndex();
  }

  if ( *v7->supportedVersions.array == 772 )
  {
    *(_DWORD *)&typ[4] = runtime_newobject((internal_abi_Type *)&RTYPE__1_uint8);
    v11 = *(uint8 **)&typ[4];
    **(_BYTE **)&typ[4] = 1;
    v12 = hello;
    hello->pskModes.len = 1;
    hello->pskModes.cap = 1;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier2();
      *v2 = v11;
      v2[1] = v12->pskModes.array;
    }

    v12->pskModes.array = v11;
    v5 = c;
  }

  if ( v5->handshakes )
  {
    goto LABEL_xA968;
  }

  *(string *)&typ[4] = crypto_tls__ptr_Conn_clientSessionCacheKey(v5);
  if ( !*(_DWORD *)&typ[8] )
  {
    goto LABEL_xA968;
  }

  v93 = *(_DWORD *)&typ[8];
  v103 = *(_DWORD *)&typ[4];
  v13 = c->config;
  v14 = (void (*)(void))v13->ClientSessionCache.tab->Fun[0];
  *(_DWORD *)typ = v13->ClientSessionCache.data;
  v14();
  if ( !typ[16] || !*(_DWORD *)&typ[12] )
  {
    goto LABEL_xA968;
  }

  for ( i = 0; ; ++i )
  {
    if ( i >= hello->supportedVersions.len )
    {
      goto LABEL_xA968;
    }

    if ( *(unsigned __int16 *)(**(_DWORD **)&typ[12] + 14) == hello->supportedVersions.array[i] )
    {
      break;
    }
  }

  v111 = **(crypto_tls_SessionState_0 ***)&typ[12];
  Time = c->config->Time;
  if ( !Time )
  {
    Time = (func_time_Time)&off_3233FC;
  }

  v17 = ((int (*)(void))*Time)();
  v18 = ((int (__fastcall *)(int, _BYTE *, char *))loc_8F0AC)(v17, typ, v105);
  ((void (__fastcall *)(int, char *, _BYTE *))loc_8F0AC)(v18, v105, v101);
  if ( !v111->peerCertificates.len )
  {
    runtime_panicIndex();
  }

  v19 = **(char **)v111->peerCertificates.array;
  v20 = ((int (*)(void))loc_8F0AC)();
  v21 = ((int (__fastcall *)(int, _BYTE *, _BYTE *))loc_8F0AC)(v20, v101, typ);
  ((void (__fastcall *)(int, char *, _BYTE *))loc_8F0AC)(v21, v105, &typ[20]);
  typ[40] = time_Time_After(*(time_Time *)typ, *(time_Time *)&typ[20]);
  if ( typ[40] )
  {
    goto LABEL_xA0B0;
  }

  v22 = c;
  v23 = c->config;
  if ( !v23->InsecureSkipVerify )
  {
    if ( !v111->verifiedChains.len )
    {
      goto LABEL_xA968;
    }

    if ( !v111->peerCertificates.len )
    {
      runtime_panicIndex();
    }

    *(error_0 *)&typ[12] = crypto_x509__ptr_Certificate_VerifyHostname(*v111->peerCertificates.array, v23->ServerName);
    if ( *(_DWORD *)&typ[12] )
    {
      goto LABEL_xA968;
    }

    v22 = c;
  }

  v24 = v111;
  if ( v111->version != 772 )
  {
    v25 = hello;
    for ( j = 0; ; ++j )
    {
      if ( j >= hello->cipherSuites.len )
      {
        v83 = nullptr;
        goto LABEL_xA8F4;
      }

      v81 = hello->cipherSuites.array[j];
      if ( v111->cipherSuite == v81 )
      {
        break;
      }
    }

    for ( k = 0; k < crypto_tls_cipherSuites.len; ++k )
    {
      v86 = crypto_tls_cipherSuites.array[k];
      if ( v86->id == v81 )
      {
        goto LABEL_xA9C4;
      }
    }

    v86 = nullptr;

LABEL_xA9C4:
    v83 = v86;

LABEL_xA8F4:
    if ( v83 )
    {
      cap = v111->ticket.cap;
      v85 = v111->ticket.array;
      hello->sessionTicket.len = v111->ticket.len;
      hello->sessionTicket.cap = cap;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier2();
        *v2 = v85;
        v2[1] = v25->sessionTicket.array;
      }

      v25->sessionTicket.array = v85;
      session.session = v24;
      session.earlySecret.array = nullptr;
      session.earlySecret.len = 0;
      session.earlySecret.cap = 0;
      session.binderKey.array = nullptr;
      session.binderKey.len = 0;
      session.binderKey.cap = 0;
      session.err.tab = nullptr;
      session.err.data = nullptr;
      return session;
    }

    goto LABEL_xA968;
  }

  v27 = (int (**)(void))v22->config->Time;
  if ( !v27 )
  {
    v27 = (int (**)(void))&off_3233FC;
  }

  v28 = (*v27)();
  v29 = ((int (__fastcall *)(int, _BYTE *, char *))loc_8F0AC)(v28, typ, v105);
  ((void (__fastcall *)(int, char *, _BYTE *))loc_8F0AC)(v29, v105, v101);
  useBy_high = HIDWORD(v111->useBy);
  useBy = v111->useBy;
  v32 = ((int (__fastcall *)(_DWORD, char *))loc_8ECBC)(0, v105);
  v106 = 0;
  v107 = __PAIR64__(v33, useBy) + 62135596800LL;
  v108 = v34;
  v35 = ((int (__fastcall *)(int, _BYTE *, _BYTE *))loc_8F0AC)(v32, v101, typ);
  ((void (__fastcall *)(int, char *, _BYTE *))loc_8F0AC)(v35, v105, &typ[20]);
  typ[40] = time_Time_After(*(time_Time *)typ, *(time_Time *)&typ[20]);
  if ( typ[40] )
  {
LABEL_xA0B0:
    *(_DWORD *)&typ[16] = ((int (__gostk *)(void *, int, int, _DWORD))c->config->ClientSessionCache.tab[1].Inter)(
                            c->config->ClientSessionCache.data,
                            v103,
                            v93,
                            0);
    session.session = nullptr;
    session.earlySecret.array = nullptr;
    session.earlySecret.len = 0;
    session.earlySecret.cap = 0;
    session.binderKey.array = nullptr;
    session.binderKey.len = 0;
    session.binderKey.cap = 0;
    session.err.tab = nullptr;
    session.err.data = nullptr;
    return session;
  }

  v36 = v111;
  for ( m = 0; m < crypto_tls_cipherSuitesTLS13.len; ++m )
  {
    v38 = crypto_tls_cipherSuitesTLS13.array[m];
    if ( v38->id == v111->cipherSuite )
    {
      goto LABEL_xA25C;
    }
  }

  v38 = nullptr;

LABEL_xA25C:
  if ( !v38 )
  {
LABEL_xA968:
    session.session = nullptr;
    session.earlySecret.array = nullptr;
    session.earlySecret.len = 0;
    session.earlySecret.cap = 0;
    session.binderKey.array = nullptr;
    session.binderKey.len = 0;
    session.binderKey.cap = 0;
    session.err.tab = nullptr;
    session.err.data = nullptr;
    return session;
  }

  v39 = hello;
  v40 = hello->cipherSuites.array;
  v41 = hello->cipherSuites.len;
  for ( n = 0; ; ++n )
  {
    if ( n >= v41 )
    {
      goto LABEL_xA968;
    }

    v43 = v40[n];
    offeredID = v40[n];
    for ( ii = 0; ii < crypto_tls_cipherSuitesTLS13.len; ++ii )
    {
      v45 = crypto_tls_cipherSuitesTLS13.array[ii];
      if ( v45->id == v43 )
      {
        goto LABEL_xA2D4;
      }

      v43 = offeredID;
    }

    v45 = nullptr;

LABEL_xA2D4:
    if ( v45 )
    {
      hash = v45->hash;
      v47 = (crypto_tls_cipherSuiteTLS13_0 *)v38->hash;
      if ( v47 == (crypto_tls_cipherSuiteTLS13_0 *)hash )
      {
        break;
      }
    }
  }

  cipherSuite = v38;
  v48 = c;
  quic = c->quic;
  if ( !quic )
  {
    goto LABEL_xA3A8;
  }

  if ( quic->enableSessionEvents )
  {
    *(error_0 *)&typ[8] = crypto_tls__ptr_Conn_quicResumeSession(c, v111);
    v36 = v111;
    v39 = hello;
    v48 = c;
  }

  if ( !v36->EarlyData )
  {
    goto LABEL_xA3A8;
  }

  v50 = v39->cipherSuites.array;
  v51 = (crypto_tls_cipherSuiteTLS13_0 *)v39->cipherSuites.len;
  v52 = (crypto_tls_cipherSuiteTLS13_0 *)v36->cipherSuite;
  for ( jj = nullptr; ; jj = (int (**)(void))((char *)jj + 1) )
  {
    if ( (int)jj >= (int)v51 )
    {
      v75 = nullptr;
      goto LABEL_xA7E0;
    }

    hash = v50[(_DWORD)jj];
    v47 = v52;
    if ( v52 == (crypto_tls_cipherSuiteTLS13_0 *)hash )
    {
      break;
    }

LABEL_xA79C:
    v52 = v47;
  }

  for ( kk = 0; kk < crypto_tls_cipherSuitesTLS13.len; ++kk )
  {
    v47 = crypto_tls_cipherSuitesTLS13.array[kk];
    if ( v47->id == hash )
    {
      goto LABEL_xA8A8;
    }
  }

  v47 = nullptr;

LABEL_xA8A8:
  v75 = v47;

LABEL_xA7E0:
  if ( v75 )
  {
    v76 = v39->alpnProtocols.len;
    v97 = v76;
    v77 = v39->alpnProtocols.array;
    v109 = v77;
    for ( mm = 0; mm < v76; ++mm )
    {
      hash = v77[mm].len;
      v47 = (crypto_tls_cipherSuiteTLS13_0 *)v36->alpnProtocol.len;
      str = v77[mm].str;
      if ( v47 == (crypto_tls_cipherSuiteTLS13_0 *)hash )
      {
        v96 = mm;
        v80 = v36->alpnProtocol.str;
        *(_DWORD *)typ = str;
        *(_DWORD *)&typ[4] = v80;
        *(_DWORD *)&typ[8] = hash;
        runtime_memequal();
        if ( typ[12] )
        {
          hello->earlyData = 1;
          v48 = c;
          break;
        }

        v36 = v111;
        v48 = c;
        v76 = v97;
        v77 = v109;
        mm = v96;
      }
    }
  }

LABEL_xA3A8:
  v54 = (int (**)(void))v48->config->Time;
  if ( !v54 )
  {
    v54 = (int (**)(void))&off_3233FC;
  }

  jj = v54;
  v55 = (*v54)();
  v56 = ((int (__fastcall *)(int, _BYTE *, char *))loc_8F0AC)(v55, typ, v105);
  ((void (__fastcall *)(int, char *, _BYTE *))loc_8F0AC)(v56, v105, v101);
  createdAt_high = HIDWORD(v111->createdAt);
  createdAt = v111->createdAt;
  ((void (__fastcall *)(_DWORD, char *))loc_8ECBC)(0, v105);
  v106 = 0;
  LODWORD(v107) = createdAt + 2006054656;
  HIDWORD(v107) = __CFADD__(createdAt, 2006054656) + v59 + 14;
  v108 = v60;
  v61 = ((int (*)(void))loc_8F0AC)();
  ((void (__fastcall *)(int, char *, _BYTE *))loc_8F0AC)(v61, v105, &typ[20]);
  *(_QWORD *)&typ[40] = time_Time_Sub(*(time_Time *)typ, *(time_Time *)&typ[20]);
  v91 = v111->ticket.len;
  v92 = v111->ticket.cap;
  v102 = v111->ticket.array;
  *(_QWORD *)&typ[16] = runtime_int64div(*(int64 *)&typ[40], 1000000);
  v99 = *(_DWORD *)&typ[16];
  ageAdd = v111->ageAdd;
  *(_DWORD *)&typ[4] = runtime_newobject((internal_abi_Type *)&RTYPE__1_crypto_tls_pskIdentity);
  v62 = v99 + ageAdd;
  v63 = *(crypto_tls_pskIdentity **)&typ[4];
  *(_DWORD *)(*(_DWORD *)&typ[4] + 4) = v91;
  v63->label.cap = v92;
  v63->obfuscatedTicketAge = v62;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier3();
    v64 = v102;
    *(_DWORD *)hash = v102;
    *(_DWORD *)(hash + 4) = v63;
    v65 = hello;
    *(_DWORD *)(hash + 8) = hello->pskIdentities.array;
  }
  else
  {
    v64 = v102;
    v65 = hello;
  }

  v63->label.array = v64;
  v65->pskIdentities.len = 1;
  v65->pskIdentities.cap = 1;
  v65->pskIdentities.array = v63;
  v51 = cipherSuite;
  v66 = cipherSuite->hash;
  if ( v66 - 1 >= 19 )
  {
    *(_DWORD *)typ = &RTYPE_string;
    *(_DWORD *)&typ[4] = &msg;
    runtime_gopanic(*(interface__0 *)typ);
    goto LABEL_xA79C;
  }

  if ( crypto_digestSizes.len <= v66 )
  {
    runtime_panicIndexU();
  }

  v90 = crypto_digestSizes.array[v66];
  *(_DWORD *)&typ[12] = runtime_makeslice((internal_abi_Type *)&RTYPE_uint8, v90, v90);
  v110.cap = *(_DWORD *)&typ[12];
  *(_DWORD *)&typ[4] = runtime_newobject((internal_abi_Type *)&RTYPE__1__slice_uint8);
  v67 = *(signed __int32 **)&typ[4];
  v68 = v90;
  *(_DWORD *)(*(_DWORD *)&typ[4] + 4) = v90;
  v67[2] = v68;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier3();
    v69 = v110.cap;
    *(_DWORD *)hash = v110.cap;
    *(_DWORD *)(hash + 4) = v67;
    v70 = hello;
    *(_DWORD *)(hash + 8) = hello->pskBinders.array;
  }
  else
  {
    v69 = v110.cap;
    v70 = hello;
  }

  *v67 = v69;
  v70->pskBinders.len = 1;
  v70->pskBinders.cap = 1;
  v70->pskBinders.array = (_slice_uint8 *)v67;
  v71 = v111->secret.len;
  v72 = v111->secret.cap;
  *(_DWORD *)&typ[4] = v111->secret.array;
  *(_DWORD *)&typ[8] = v71;
  *(_DWORD *)&typ[12] = v72;
  memset(&typ[16], 0, 12);
  *(_slice_uint8 *)&typ[28] = crypto_tls__ptr_cipherSuiteTLS13_extract(
                                cipherSuite,
                                *(_slice_uint8 *)&typ[4],
                                *(_slice_uint8 *)&typ[16]);
  v110.len = *(_DWORD *)&typ[28];
  v97 = *(_DWORD *)&typ[32];
  v96 = *(_DWORD *)&typ[36];
  *(_DWORD *)&typ[4] = *(_DWORD *)&typ[28];
  *(_DWORD *)&typ[8] = *(_DWORD *)&typ[32];
  *(_DWORD *)&typ[12] = *(_DWORD *)&typ[36];
  *(_DWORD *)&typ[16] = "res binder";
  *(_DWORD *)&typ[20] = 10;
  *(_slice_uint8 *)&typ[32] = crypto_tls__ptr_cipherSuiteTLS13_deriveSecret(
                                cipherSuite,
                                *(_slice_uint8 *)&typ[4],
                                *(string *)&typ[16],
                                0);
  v110.array = *(uint8 **)&typ[32];
  v95 = *(_DWORD *)&typ[36];
  v94 = *(_DWORD *)&typ[40];
  *(hash_Hash_0 *)&typ[4] = crypto_Hash_New(cipherSuite->hash);
  v73 = *(hash_Hash_0 *)&typ[4];
  finishedHash[0] = crypto_tls__ptr_cipherSuiteTLS13_finishedHash_fm;
  finishedHash[1] = (_slice_uint8 (*)(_slice_uint8, hash_Hash_0))cipherSuite;
  *(_DWORD *)&typ[4] = v110.array;
  *(_DWORD *)&typ[8] = v95;
  *(_DWORD *)&typ[12] = v94;
  *(error_0 *)&typ[28] = crypto_tls_computeAndUpdatePSK(hello, *(_slice_uint8 *)&typ[4], v73, finishedHash);
  if ( *(_DWORD *)&typ[28] )
  {
    session.session = nullptr;
    session.earlySecret.array = nullptr;
    session.earlySecret.len = 0;
    session.earlySecret.cap = 0;
    session.binderKey.array = nullptr;
    session.binderKey.len = 0;
    session.binderKey.cap = 0;
    session.err = *(error_0 *)&typ[28];
  }
  else
  {
    session.session = v111;
    session.earlySecret.array = (uint8 *)v110.len;
    session.earlySecret.len = v97;
    session.earlySecret.cap = v96;
    session.binderKey.array = v110.array;
    session.binderKey.len = v95;
    session.binderKey.cap = v94;
    session.err.tab = nullptr;
    session.err.data = nullptr;
  }

  return session;
}
