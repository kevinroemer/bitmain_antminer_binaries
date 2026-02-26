// crypto/x509.(*Certificate).Verify
// local variable allocation has failed, the output may be wrong!
retval_1F449C __gostk crypto_x509__ptr_Certificate_Verify(crypto_x509_Certificate_0 *c, crypto_x509_VerifyOptions opts)
{
  _DWORD *v2; // r8
  int v3; // r10
  int v4; // r1
  crypto_x509_Certificate_0 *v5; // r2
  int v6; // r0
  int v7; // r4
  int v8; // r0
  _BYTE *v9; // r2
  char *v10; // r1
  char v11; // t1
  _BYTE *v12; // r2
  char *v13; // r1
  char v14; // t1
  crypto_x509_Certificate_0 **v15; // r1
  crypto_x509_Certificate_0 *v16; // r0
  _slice__ptr_crypto_x509_Certificate_0 *v17; // r2
  int v18; // r1
  int v19; // r4
  _1__ptr_crypto_x509_Certificate *p__1__ptr_crypto_x509_Certificate; // r1
  crypto_x509_Certificate *v21; // r0
  signed __int32 j; // r7
  void *v23; // r0
  unsigned __int64 v24; // r0
  int v25; // r2
  int v26; // r3
  int v27; // r4
  int v28; // r2
  crypto_x509_Certificate_0 **v29; // r4
  void *v30; // r0
  _BYTE format[44]; // [sp+4h] [bp-C0h] BYREF
  _BYTE key[28]; // [sp+30h] [bp-94h] BYREF
  _BYTE v33[27]; // [sp+4Ch] [bp-78h] BYREF
  char v34; // [sp+67h] [bp-5Dh] BYREF
  int i; // [sp+68h] [bp-5Ch]
  int v36; // [sp+6Ch] [bp-58h]
  int v37; // [sp+70h] [bp-54h]
  __int64 v38; // [sp+74h] [bp-50h]
  int oldCap; // [sp+7Ch] [bp-48h]
  int v40; // [sp+80h] [bp-44h]
  int v41; // [sp+84h] [bp-40h]
  crypto_x509_CertPool_0 *Roots; // [sp+88h] [bp-3Ch]
  crypto_x509_CertPool_0 *Intermediates; // [sp+8Ch] [bp-38h]
  _slice__ptr_crypto_x509_Certificate_0 *v44; // [sp+90h] [bp-34h]
  crypto_x509_Certificate_0 **candidate_array; // [sp+94h] [bp-30h]
  int v46; // [sp+98h] [bp-2Ch]
  void *oldPtr; // [sp+9Ch] [bp-28h]
  _BYTE candidateChains[20]; // [sp+A0h] [bp-24h] OVERLAPPED BYREF
  crypto_x509_SystemRootsError v; // [sp+B4h] [bp-10h] BYREF
  int v50; // [sp+BCh] [bp-8h] BYREF
  int v51; // [sp+C0h] [bp-4h]
  retval_1F449C chains; // [sp+100h] [bp+3Ch] OVERLAPPED BYREF

  v4 = *(_DWORD *)(v3 + 8);
  v5 = c;
  if ( !c->Raw.len )
  {
LABEL_x4584:
    memset(&chains, 0, 12);
    chains.err = crypto_x509_errNotParsed;
    return chains;
  }

  v6 = 0;
  while ( 1 )
  {
    v7 = opts.Intermediates ? opts.Intermediates->lazyCerts.len : 0;
    if ( v6 >= v7 )
    {
      break;
    }

    if ( (unsigned int)v6 >= opts.Intermediates->lazyCerts.len )
    {
      runtime_panicIndex();
    }

    Intermediates = opts.Intermediates;
    i = v6;
    (*opts.Intermediates->lazyCerts.array[v6].getCert)();
    if ( (unsigned int)i >= Intermediates->lazyCerts.len )
    {
      runtime_panicIndex();
    }

    if ( *(_DWORD *)&format[4] )
    {
      v50 = 0;
      v51 = 0;
      v50 = *(_DWORD *)(*(_DWORD *)&format[4] + 4);
      v51 = *(_DWORD *)&format[8];
      *(_DWORD *)format = "crypto/x509: error fetching intermediate: %w";
      *(_DWORD *)&format[4] = 44;
      *(_DWORD *)&format[8] = &v50;
      *(_DWORD *)&format[12] = 1;
      *(_DWORD *)&format[16] = 1;
      *(error_0 *)&format[20] = fmt_Errorf(*(string *)format, *(_slice_interface__0 *)&format[8]);
      memset(&chains, 0, 12);
      chains.err = *(error_0 *)&format[20];
      return chains;
    }

    if ( !*(_DWORD *)(*(_DWORD *)format + 4) )
    {
      goto LABEL_x4584;
    }

    v6 = i + 1;
    v5 = c;
  }

  if ( !opts.Roots )
  {
    *(_DWORD *)format = crypto_x509_systemRootsPool();
    opts.Roots = *(crypto_x509_CertPool_0 **)format;
    if ( !*(_DWORD *)format )
    {
      v = (crypto_x509_SystemRootsError)crypto_x509_systemRootsErr;
      v23 = runtime_convT((internal_abi_Type *)&RTYPE_crypto_x509_SystemRootsError, &v);
      memset(&chains, 0, 12);
      chains.err.tab = (internal_abi_ITab *)"`]-";
      chains.err.data = v23;
      return chains;
    }

    v5 = c;
  }

  memset(&format[8], 0, 12);
  *(error_0 *)&format[24] = crypto_x509__ptr_Certificate_isValid(
                              v5,
                              0,
                              *(_slice__ptr_crypto_x509_Certificate_0 *)&format[8],
                              &opts);
  if ( *(_DWORD *)&format[24] )
  {
    memset(&chains, 0, 12);
    chains.err = *(error_0 *)&format[24];
  }

  else if ( opts.DNSName.len
         && (*(error_0 *)&format[12] = crypto_x509__ptr_Certificate_VerifyHostname(c, opts.DNSName),
             *(_DWORD *)&format[12]) )
  {
    memset(&chains, 0, 12);
    chains.err = *(error_0 *)&format[12];
  }
  else
  {
    if ( opts.Roots )
    {
      Roots = opts.Roots;
      *(_DWORD *)format = c->Raw.array;
      *(_QWORD *)&format[4] = *(_QWORD *)&c->Raw.len;
      *(retval_1A7508 *)&format[12] = crypto_sha256_Sum224(*(_slice_uint8 *)format);
      v9 = v33;
      v10 = &format[12];
      do
      {
        v11 = *v10++;
        *v9++ = v11;
      }
      while ( (int)v10 <= (int)&format[39] );

      v12 = key;
      v13 = v33;
      do
      {
        v14 = *v13++;
        *v12++ = v14;
      }
      while ( (int)v13 <= (int)&v34 );

      *(_DWORD *)&format[12] = runtime_mapaccess1(
                                 (internal_abi_MapType *)&RTYPE_map_crypto_x509_sum224_bool,
                                 (runtime_hmap *)Roots->haveSum,
                                 key);
      v8 = (unsigned __int8)**(_BYTE **)&format[12];
    }
    else
    {
      v8 = 0;
    }

    if ( v8 )
    {
      *(_DWORD *)candidateChains = runtime_newobject((internal_abi_Type *)&RTYPE__1__slice__ptr_crypto_x509_Certificate);
      *(_DWORD *)&format[4] = runtime_newobject((internal_abi_Type *)&RTYPE__1__ptr_crypto_x509_Certificate);
      v15 = *(crypto_x509_Certificate_0 ***)&format[4];
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier3();
        v16 = c;
        *v2 = c;
        v2[1] = v15;
        v17 = *(_slice__ptr_crypto_x509_Certificate_0 **)candidateChains;
        v2[2] = **(_DWORD **)candidateChains;
      }
      else
      {
        v16 = c;
        v17 = *(_slice__ptr_crypto_x509_Certificate_0 **)candidateChains;
      }

      *v15 = v16;
      v17->len = 1;
      v17->cap = 1;
      v17->array = v15;
      v18 = 1;
      v19 = 1;
    }
    else
    {
      p__1__ptr_crypto_x509_Certificate = (_1__ptr_crypto_x509_Certificate *)runtime_newobject((internal_abi_Type *)&RTYPE__1__ptr_crypto_x509_Certificate);
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier1();
        v21 = (crypto_x509_Certificate *)c;
        *v2 = c;
      }
      else
      {
        v21 = (crypto_x509_Certificate *)c;
      }

      (*p__1__ptr_crypto_x509_Certificate)[0] = v21;
      *(_DWORD *)&format[4] = p__1__ptr_crypto_x509_Certificate;
      *(_DWORD *)&format[8] = 1;
      *(_DWORD *)&format[12] = 1;
      *(retval_1F4F94 *)&format[24] = crypto_x509__ptr_Certificate_buildChains(
                                        (crypto_x509_Certificate_0 *)v21,
                                        *(_slice__ptr_crypto_x509_Certificate_0 *)&format[4],
                                        nullptr,
                                        &opts);
      if ( *(_DWORD *)&format[36] )
      {
        memset(&chains, 0, 12);
        chains.err = *(error_0 *)&format[36];
        return chains;
      }

      v18 = *(_DWORD *)&format[28];
      v19 = *(_DWORD *)&format[32];
      v17 = *(_slice__ptr_crypto_x509_Certificate_0 **)&format[24];
    }

    v44 = v17;
    v36 = v18;
    if ( !opts.KeyUsages.len )
    {
      v37 = v19;
      *(_DWORD *)&format[4] = runtime_newobject((internal_abi_Type *)&RTYPE__1_crypto_x509_ExtKeyUsage);
      **(_DWORD **)&format[4] = 1;
      opts.KeyUsages.array = *(crypto_x509_ExtKeyUsage **)&format[4];
      opts.KeyUsages.len = 1;
      opts.KeyUsages.cap = 1;
      v18 = v36;
      v17 = v44;
      v19 = v37;
    }

    for ( j = 0; j < opts.KeyUsages.len; ++j )
    {
      v2 = (_DWORD *)opts.KeyUsages.array[j];
      if ( !v2 )
      {
        chains.chains.array = v17;
        chains.chains.len = v18;
        chains.chains.cap = v19;
        chains.err.tab = nullptr;
        chains.err.data = nullptr;
        return chains;
      }
    }

    *(_DWORD *)&format[12] = runtime_makeslice((internal_abi_Type *)&RTYPE__slice__ptr_crypto_x509_Certificate, 0, v18);
    v24 = __PAIR64__((unsigned int)v44, *(unsigned int *)&format[12]);
    v25 = v36;
    v26 = v36;
    v27 = 0;
    while ( v25 > 0 )
    {
      v41 = v25;
      oldPtr = (void *)v24;
      v40 = v27;
      oldCap = v26;
      v46 = HIDWORD(v24);
      candidate_array = *(crypto_x509_Certificate_0 ***)HIDWORD(v24);
      v38 = *(_QWORD *)(HIDWORD(v24) + 4);
      *(_DWORD *)format = candidate_array;
      *(_QWORD *)&format[4] = v38;
      format[24] = crypto_x509_checkChainForKeyUsage(*(_slice__ptr_crypto_x509_Certificate_0 *)format, opts.KeyUsages);
      if ( format[24] )
      {
        if ( oldCap < (unsigned int)(v40 + 1) )
        {
          *(runtime_slice *)&format[20] = runtime_growslice(
                                            oldPtr,
                                            v40 + 1,
                                            oldCap,
                                            1,
                                            (internal_abi_Type *)&RTYPE__slice__ptr_crypto_x509_Certificate);
          v24 = *(_QWORD *)&format[20];
          v26 = *(_DWORD *)&format[28];
        }
        else
        {
          HIDWORD(v24) = v40 + 1;
          v26 = oldCap;
          LODWORD(v24) = oldPtr;
        }

        v28 = 12 * HIDWORD(v24) - 12;
        *(_QWORD *)(v24 + v28 + 4) = v38;
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          runtime_gcWriteBarrier2();
          v29 = candidate_array;
          *v2 = candidate_array;
          v2[1] = *(_DWORD *)(v24 + v28);
        }
        else
        {
          v29 = candidate_array;
        }

        *(_DWORD *)(v24 + v28) = v29;
      }
      else
      {
        v26 = oldCap;
        v24 = __PAIR64__(v40, (unsigned int)oldPtr);
      }

      v25 = v41 - 1;
      v27 = HIDWORD(v24);
      HIDWORD(v24) = v46 + 12;
    }

    if ( v27 )
    {
      chains.chains.array = (_slice__ptr_crypto_x509_Certificate_0 *)v24;
      chains.chains.len = v27;
      chains.chains.cap = v26;
      chains.err.tab = nullptr;
      chains.err.data = nullptr;
    }
    else
    {
      *(_DWORD *)&candidateChains[4] = c;
      *(_DWORD *)&candidateChains[8] = 4;
      *(_DWORD *)&candidateChains[12] = 0;
      *(_DWORD *)&candidateChains[16] = 0;
      v30 = runtime_convT((internal_abi_Type *)&RTYPE_crypto_x509_CertificateInvalidError, &candidateChains[4]);
      memset(&chains, 0, 12);
      chains.err.tab = (internal_abi_ITab *)"`]-";
      chains.err.data = v30;
    }
  }

  return chains;
}
