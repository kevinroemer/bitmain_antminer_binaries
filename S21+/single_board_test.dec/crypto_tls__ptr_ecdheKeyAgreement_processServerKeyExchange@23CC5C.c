// crypto/tls.(*ecdheKeyAgreement).processServerKeyExchange
// local variable allocation has failed, the output may be wrong!
error_0 __gostk crypto_tls__ptr_ecdheKeyAgreement_processServerKeyExchange(
        crypto_tls_ecdheKeyAgreement_0 *ka,
        crypto_tls_Config_0 *config,
        crypto_tls_clientHelloMsg *clientHello,
        crypto_tls_serverHelloMsg *serverHello,
        crypto_x509_Certificate_0 *cert,
        crypto_tls_serverKeyExchangeMsg *skx)
{
  int v6; // r10
  int v7; // r1
  signed __int32 len; // r4
  uint8 *array; // r5
  void *v10; // r8
  unsigned int v11; // r1
  unsigned __int16 v12; // r6
  unsigned __int32 cap; // r2
  signed __int32 v14; // r4
  internal_abi_ITab *tab; // r1
  void *data; // lr
  crypto_tls_ecdheKeyAgreement_0 *v17; // r0
  char v18; // t1
  crypto_ecdh_PrivateKey_0 *r0; // r2
  uint8 *v20; // r2
  internal_abi_ITab *v21; // r3
  crypto_ecdh_PublicKey_0 *publicKey; // r0
  uint8 *v23; // r1
  unsigned int v24; // r1
  void (*v25)(void); // r0
  uint8 *v26; // r4
  crypto_tls_clientKeyExchangeMsg *p_crypto_tls_clientKeyExchangeMsg; // r1
  crypto_tls_ecdheKeyAgreement_0 *v28; // r0
  crypto_tls_ecdheKeyAgreement_0 *v29; // r0
  crypto_tls_clientKeyExchangeMsg *ckx; // r1
  uint8 *v31; // r2
  signed __int32 v32; // r3
  crypto_tls_clientKeyExchangeMsg *v33; // r2
  crypto_tls_clientKeyExchangeMsg *v34; // r2
  unsigned __int16 v35; // r1
  signed __int32 i; // r9
  unsigned __int32 v37; // r2
  uint8 sigType; // r4
  unsigned int hash; // r5
  unsigned int v40; // r0
  uint8 *v41; // r1
  _BOOL4 v42; // r3
  uint8 *v43; // r9
  signed __int32 v44; // r8
  uint8 *v45; // r9
  signed __int32 v46; // r8
  _DWORD *v47; // r8
  string v48; // r0
  errors_errorString *p_errors_errorString; // r0
  uint8 *v50; // r1
  _DWORD *rand_4b; // [sp+8h] [bp-12Ch]
  string rand_4; // [sp+8h] [bp-12Ch]
  string rand_4c; // [sp+8h] [bp-12Ch]
  retval_208A94 rand_4a; // [sp+8h] [bp-12Ch]
  _DWORD *rand_4d; // [sp+8h] [bp-12Ch]
  retval_16DD84 versiona; // [sp+Ch] [bp-128h]
  retval_208D78 version; // [sp+Ch] [bp-128h]
  retval_23EC78 num; // [sp+10h] [bp-124h]
  uint8 *numa; // [sp+10h] [bp-124h]
  _slice__slice_uint8 numb; // [sp+10h] [bp-124h]
  __int64 remote; // [sp+14h] [bp-120h]
  runtime_slice v62; // [sp+18h] [bp-11Ch]
  string v63; // [sp+18h] [bp-11Ch]
  __int128 v64; // [sp+1Ch] [bp-118h] OVERLAPPED
  error_0 v65; // [sp+2Ch] [bp-108h]
  uint8 oldPtr[132]; // [sp+37h] [bp-FDh] BYREF
  char v67; // [sp+BBh] [bp-79h] BYREF
  unsigned int v68; // [sp+BCh] [bp-78h]
  __int32 v69; // [sp+C0h] [bp-74h]
  unsigned int sigHash; // [sp+C4h] [bp-70h]
  __int64 v71; // [sp+C8h] [bp-6Ch]
  _DWORD *v72; // [sp+D0h] [bp-64h]
  unsigned __int32 v73; // [sp+D4h] [bp-60h]
  int publicLen; // [sp+D8h] [bp-5Ch]
  unsigned int v75; // [sp+DCh] [bp-58h]
  signed __int32 v76; // [sp+E0h] [bp-54h]
  unsigned __int32 v77; // [sp+E4h] [bp-50h]
  int v78; // [sp+E8h] [bp-4Ch]
  uint8 *v79; // [sp+ECh] [bp-48h]
  uint8 *str; // [sp+F0h] [bp-44h]
  _slice_uint8 v81; // [sp+F4h] [bp-40h]
  crypto_ecdh_PrivateKey_0 *key; // [sp+100h] [bp-34h]
  _DWORD v83[9]; // [sp+104h] [bp-30h] BYREF
  void (*f[3])(void); // [sp+128h] [bp-Ch] BYREF
  error_0 result; // [sp+150h] [bp+1Ch]

  v7 = *(_DWORD *)(v6 + 8);
  len = skx->key.len;
  if ( len < 4 )
  {
    return crypto_tls_errServerKeyExchange;
  }

  array = skx->key.array;
  if ( *skx->key.array != 3 )
  {
LABEL_xD1AC:
    rand_4b = runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
    rand_4b[1] = 38;
    *rand_4b = "tls: server selected unsupported curve";
    result.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
    result.data = rand_4b;
    return result;
  }

  v10 = (void *)array[3];
  v11 = (unsigned int)v10 + 4;
  v12 = _byteswap_ushort(*(_WORD *)(array + 1));
  if ( len < (int)v10 + 4 )
  {
    return crypto_tls_errServerKeyExchange;
  }

  cap = skx->key.cap;
  if ( cap < v11 )
  {
    runtime_panicSliceAcap();
  }

  if ( v11 < 4 )
  {
    runtime_panicSliceB();
  }

  v14 = len - (_DWORD)v10;
  if ( v14 - 4 < 2 )
  {
    return crypto_tls_errServerKeyExchange;
  }

  if ( v12 > 24u )
  {
    if ( v12 != 25 && v12 != 29 )
    {
      goto LABEL_xD1AC;
    }
  }

  else if ( v12 != 23 && v12 != 24 )
  {
    goto LABEL_xD1AC;
  }

  publicLen = array[3];
  v72 = (char *)v10 + 4;
  v81.cap = (signed __int32)&array[((int)(4 - cap) >> 31) & 4];
  LODWORD(v71) = v14 - 4;
  v78 = v11 & ((int)(4 - (cap - (_DWORD)v10)) >> 31);
  v81.array = &array[v78];
  v73 = cap;
  v81.len = (signed __int32)array;
  v77 = cap - (_DWORD)v10;
  v76 = v14;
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

  num = crypto_tls_generateECDHEKey((io_Reader_0)__PAIR64__((unsigned int)data, (unsigned int)tab), v12);
  if ( num._r1.tab )
  {
    return num._r1;
  }

  v17 = ka;
  v18 = ka->version;
  r0 = num._r0;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    *(_DWORD *)v10 = r0;
    *((_DWORD *)v10 + 1) = v17->key;
  }

  key = r0;
  v17->key = r0;
  num._r1.tab = (internal_abi_ITab *)((int (__gostk *)(void *, signed __int32, int, unsigned __int32))r0->curve.tab[1].Type)(
                                       r0->curve.data,
                                       v81.cap,
                                       publicLen,
                                       v73 - 4);
  if ( num._r1.data )
  {
    return crypto_tls_errServerKeyExchange;
  }

  versiona = crypto_ecdh__ptr_PrivateKey_ECDH(key, (crypto_ecdh_PublicKey_0 *)num._r1.tab);
  v20 = versiona._r0.array;
  v21 = versiona._r1.tab;
  ka->preMasterSecret.len = versiona._r0.len;
  ka->preMasterSecret.cap = versiona._r0.cap;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    *(_DWORD *)v10 = v20;
    *((_DWORD *)v10 + 1) = ka->preMasterSecret.array;
  }

  ka->preMasterSecret.array = v20;
  if ( v21 )
  {
    return crypto_tls_errServerKeyExchange;
  }

  f[0] = (void (*)(void))crypto_tls__ptr_ecdheKeyAgreement_processServerKeyExchange__ptr_PrivateKey_PublicKey_func1;
  f[1] = (void (*)(void))key;
  sync__ptr_Once_Do(&key->publicKeyOnce, f);
  publicKey = key->publicKey;
  v23 = oldPtr;
  do
  {
    *v23++ = 0;
  }
  while ( (int)v23 <= (int)&v67 );

  v24 = publicKey->publicKey.len;
  v25 = (void (*)(void))publicKey->publicKey.array;
  if ( v24 > 133 )
  {
    v75 = v24;
    f[2] = v25;
    v62 = runtime_growslice(oldPtr, v24, 133, v24, (internal_abi_Type *)&RTYPE_uint8);
    v24 = v62.len;
    v26 = (uint8 *)v62.array;
  }
  else
  {
    v26 = oldPtr;
  }

  v68 = v24;
  v79 = v26;
  runtime_memmove();
  p_crypto_tls_clientKeyExchangeMsg = (crypto_tls_clientKeyExchangeMsg *)runtime_newobject((internal_abi_Type *)&RTYPE_crypto_tls_clientKeyExchangeMsg);
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    *(_DWORD *)v10 = p_crypto_tls_clientKeyExchangeMsg;
    v28 = ka;
    *((_DWORD *)v10 + 1) = ka->ckx;
  }
  else
  {
    v28 = ka;
  }

  v28->ckx = p_crypto_tls_clientKeyExchangeMsg;
  v75 = v68 + 1;
  numa = (uint8 *)runtime_makeslice((internal_abi_Type *)&RTYPE_uint8, v68 + 1, v68 + 1);
  v29 = ka;
  ckx = ka->ckx;
  v31 = numa;
  v32 = v75;
  ckx->ciphertext.len = v75;
  ckx->ciphertext.cap = v32;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    *(_DWORD *)v10 = v31;
    *((_DWORD *)v10 + 1) = ckx->ciphertext.array;
  }

  ckx->ciphertext.array = v31;
  v33 = v29->ckx;
  if ( !v33->ciphertext.len )
  {
    runtime_panicIndex();
  }

  *v33->ciphertext.array = v68;
  v34 = v29->ckx;
  if ( !v34->ciphertext.len )
  {
    runtime_panicSliceB();
  }

  if ( v79 != &v34->ciphertext.array[((1 - v34->ciphertext.cap) >> 31) & 1] )
  {
    runtime_memmove();
    v29 = ka;
  }

  if ( v29->version < 771u )
  {
    version = crypto_tls_legacyTypeAndHashFromPublicKey(cert->PublicKey);
    if ( version.err.tab )
    {
      return version.err;
    }
    else
    {
      v37 = v77 - 4;
      sigType = version.sigType;
      hash = version.hash;
      v40 = v71;
      v41 = v81.array;

LABEL_xD1F8:
      v42 = sigType == 225 || sigType == 226;
      if ( v42 != ka->isRSA )
      {
        return crypto_tls_errServerKeyExchange;
      }
      else
      {
        if ( !v40 )
        {
          runtime_panicIndex();
        }

        if ( v40 <= 1 )
        {
          runtime_panicIndex();
        }

        if ( v40 == (v41[1] | (*v41 << 8)) + 2 )
        {
          sigHash = hash;
          HIDWORD(v71) = v37 - 2;
          v81.array = &v41[((int)(2 - v37) >> 31) & 2];
          LODWORD(v71) = v40 - 2;
          ((void (__fastcall *)(_DWORD, _DWORD *))loc_8ECAC)(0, v83);
          v43 = clientHello->random.array;
          v44 = clientHello->random.cap;
          v83[1] = clientHello->random.len;
          v83[2] = v44;
          v83[0] = v43;
          v45 = serverHello->random.array;
          v46 = serverHello->random.cap;
          v83[4] = serverHello->random.len;
          v83[5] = v46;
          v83[3] = v45;
          v83[7] = v72;
          v83[8] = v73;
          v47 = (_DWORD *)v81.len;
          v83[6] = v81.len;
          numb.array = (_slice_uint8 *)v83;
          *(_QWORD *)&numb.len = 12884901891LL;
          *(_slice_uint8 *)&v64 = crypto_tls_hashForServerKeyExchange(sigType, hash, ka->version, numb);
          remote = v64;
          *(_QWORD *)&v64 = __PAIR64__((unsigned int)v81.array, DWORD2(v64));
          *((_QWORD *)&v64 + 1) = v71;
          v65 = crypto_tls_verifyHandshakeSignature(
                  sigType,
                  cert->PublicKey,
                  sigHash,
                  *(_slice_uint8 *)((char *)&v64 - 8),
                  *(_slice_uint8 *)((char *)&v64 + 4));
          if ( v65.tab )
          {
            rand_4.str = (uint8 *)((int (__gostk *)(void *))v65.tab->Fun[0])(v65.data);
            v48 = rand_4;
            rand_4c.str = (uint8 *)"tls: invalid signature by the server certificate: ";
            rand_4c.len = 50;
            v63 = runtime_concatstring2(nullptr, rand_4c, v48);
            v69 = v63.len;
            str = v63.str;
            p_errors_errorString = (errors_errorString *)runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
            p_errors_errorString->s.len = v69;
            if ( *(_DWORD *)&runtime_writeBarrier.enabled )
            {
              runtime_gcWriteBarrier1();
              v50 = str;
              *v47 = str;
            }
            else
            {
              v50 = str;
            }

            p_errors_errorString->s.str = v50;
            result.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
            result.data = p_errors_errorString;
          }
          else
          {
            result.tab = nullptr;
            result.data = nullptr;
          }
        }
        else
        {
          return crypto_tls_errServerKeyExchange;
        }
      }
    }
  }
  else
  {
    v35 = v81.array[1] | (*(unsigned __int8 *)(v81.len + v78) << 8);
    if ( v76 - 6 < 2 )
    {
      return crypto_tls_errServerKeyExchange;
    }
    else
    {
      for ( i = 0; ; ++i )
      {
        if ( i >= clientHello->supportedSignatureAlgorithms.len )
        {
          rand_4d = runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
          rand_4d[1] = 54;
          *rand_4d = "tls: certificate used with invalid signature algorithm";
          result.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
          result.data = rand_4d;
          return result;
        }

        if ( clientHello->supportedSignatureAlgorithms.array[i] == v35 )
        {
          break;
        }
      }

      LODWORD(v71) = v76 - 6;
      v81.array += ((int)(6 - v77) >> 31) & 2;
      rand_4a = crypto_tls_typeAndHashFromSignatureScheme(v35);
      if ( !rand_4a.err.tab )
      {
        v37 = v77 - 6;
        sigType = rand_4a.sigType;
        hash = rand_4a.hash;
        v40 = v71;
        v41 = v81.array;
        goto LABEL_xD1F8;
      }

      return rand_4a.err;
    }
  }

  return result;
}
