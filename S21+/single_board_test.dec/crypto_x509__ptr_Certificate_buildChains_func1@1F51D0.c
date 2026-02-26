// crypto/x509.(*Certificate).buildChains.func1
void __gostk crypto_x509__ptr_Certificate_buildChains_func1(int certType, crypto_x509_potentialParent_0 candidate)
{
  int v2; // r7
  int v3; // r10
  int v4; // r1
  internal_abi_ITab **v5; // r4
  crypto_x509_Certificate_0 **v6; // r5
  crypto_x509_VerifyOptions *v7; // r6
  crypto_x509_Certificate_0 *c; // r8
  int v9; // r9
  _DWORD *v10; // r0
  int *p_int; // r1
  errors_errorString *p_errors_errorString; // r0
  internal_abi_ITab **v13; // r2
  error_0 *v14; // r1
  uint8 *data; // r2
  crypto_x509_Certificate_0 *cert; // r0
  crypto_x509_Certificate_0 **v17; // r3
  error_0 v18; // r0
  internal_abi_ITab **v19; // r2
  error_0 *v20; // r2
  internal_abi_ITab **v21; // r3
  error_0 *v22; // r1
  uint8 *v23; // r2
  crypto_x509_Certificate_0 *v24; // r0
  crypto_x509_Certificate_0 **v25; // r3
  int v26; // r0
  int v27; // r1
  _ptr_crypto_x509_Certificate *v28; // r3
  crypto_x509_Certificate_0 *v29; // r2
  _slice__slice__ptr_crypto_x509_Certificate_0 *v30; // r0
  unsigned int v31; // r2
  unsigned int v32; // r4
  _slice__ptr_crypto_x509_Certificate *v33; // r5
  _slice__ptr_crypto_x509_Certificate *v34; // r1
  int v35; // r2
  signed __int32 *v36; // r3
  int v37; // r0
  char *v38; // r2
  int v39; // r0
  int v40; // r1
  internal_abi_Type *v41; // r3
  crypto_x509_Certificate_0 *v42; // r2
  _slice__ptr_crypto_x509_Certificate *array; // r1
  int len; // r2
  uint8 *v45; // r3
  int v46; // r3
  int v47; // r4
  unsigned int cap; // r5
  _slice__ptr_crypto_x509_Certificate *v49; // r6
  signed __int32 *v50; // r1
  _slice__ptr_crypto_x509_Certificate *v51; // r0
  _slice__ptr_crypto_x509_Certificate_0 chain; // [sp+8h] [bp-70h]
  _slice__ptr_crypto_x509_Certificate_0 chaina; // [sp+8h] [bp-70h]
  error_0 chain_4; // [sp+Ch] [bp-6Ch]
  _slice__ptr_crypto_x509_Certificate_0 chain_4a; // [sp+Ch] [bp-6Ch]
  int chain_8; // [sp+10h] [bp-68h]
  internal_abi_Type *et; // [sp+14h] [bp-64h]
  internal_abi_Type *eta; // [sp+14h] [bp-64h]
  internal_abi_Type *etb; // [sp+14h] [bp-64h]
  runtime_slice v60; // [sp+18h] [bp-60h]
  runtime_slice v61; // [sp+18h] [bp-60h]
  retval_1F4F94 srcPtr; // [sp+1Ch] [bp-5Ch]
  __int64 fromlen; // [sp+38h] [bp-40h]
  int v64; // [sp+40h] [bp-38h]
  int v65; // [sp+48h] [bp-30h]
  _ptr_crypto_x509_Certificate *currentChain; // [sp+50h] [bp-28h]
  _slice__ptr_crypto_x509_Certificate *currentChain_4; // [sp+54h] [bp-24h]
  _ptr_crypto_x509_Certificate *v68; // [sp+60h] [bp-18h]
  int **v69; // [sp+64h] [bp-14h]
  error_0 *v70; // [sp+68h] [bp-10h]
  crypto_x509_Certificate_0 **v71; // [sp+6Ch] [bp-Ch]
  error_0 *v72; // [sp+70h] [bp-8h]
  _slice__slice__ptr_crypto_x509_Certificate_0 *v73; // [sp+74h] [bp-4h]

  v4 = *(_DWORD *)(v3 + 8);
  v5 = *(internal_abi_ITab ***)(v2 + 20);
  v6 = *(crypto_x509_Certificate_0 ***)(v2 + 32);
  v7 = *(crypto_x509_VerifyOptions **)(v2 + 36);
  c = *(crypto_x509_Certificate_0 **)(v2 + 24);
  v9 = *(_DWORD *)(v2 + 16);
  if ( candidate.cert->PublicKey._type )
  {
    v69 = *(int ***)(v2 + 16);
    v72 = *(error_0 **)(v2 + 20);
    v70 = *(error_0 **)(v2 + 28);
    v71 = *(crypto_x509_Certificate_0 ***)(v2 + 32);
    v73 = *(_slice__slice__ptr_crypto_x509_Certificate_0 **)(v2 + 40);
    fromlen = *(_QWORD *)(v2 + 8);
    currentChain = *(_ptr_crypto_x509_Certificate **)(v2 + 4);
    chain.array = (crypto_x509_Certificate_0 **)currentChain;
    *(_QWORD *)&chain.len = fromlen;
    if ( !crypto_x509_alreadyInChain(candidate.cert, chain) )
    {
      v10 = v69;
      if ( !*v69 )
      {
        p_int = (int *)runtime_newobject((internal_abi_Type *)&RTYPE_int);
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          runtime_gcWriteBarrier2();
          c->Raw.array = (uint8 *)p_int;
          v10 = v69;
          c->Raw.len = (signed __int32)*v69;
        }
        else
        {
          v10 = v69;
        }

        *v10 = p_int;
      }

      if ( (int)++*(_DWORD *)*v10 <= 100 )
      {
        chain_4 = crypto_x509__ptr_Certificate_CheckSignatureFrom(c, candidate.cert);
        if ( chain_4.tab )
        {
          v14 = v70;
          if ( !v70->tab )
          {
            data = (uint8 *)chain_4.data;
            v70->tab = chain_4.tab;
            if ( *(_DWORD *)&runtime_writeBarrier.enabled )
            {
              runtime_gcWriteBarrier4();
              c->Raw.array = data;
              c->Raw.len = (signed __int32)v14->data;
              cert = candidate.cert;
              c->Raw.cap = (signed __int32)candidate.cert;
              v17 = v6;
              c->RawTBSCertificate.array = (uint8 *)*v6;
            }
            else
            {
              cert = candidate.cert;
              v17 = v6;
            }

            v14->data = data;
            *v17 = cert;
          }
        }
        else
        {
          chain_4a.array = (crypto_x509_Certificate_0 **)currentChain;
          *(_QWORD *)&chain_4a.len = fromlen;
          v18 = crypto_x509__ptr_Certificate_isValid(candidate.cert, certType, chain_4a, v7);
          v19 = v5;
          *v5 = v18.tab;
          if ( *(_DWORD *)&runtime_writeBarrier.enabled )
          {
            runtime_gcWriteBarrier2();
            c->Raw.array = (uint8 *)v18.data;
            c->Raw.len = (signed __int32)v19[1];
          }

          v19[1] = (internal_abi_ITab *)v18.data;
          if ( v18.tab )
          {
            v20 = v70;
            if ( !v70->tab )
            {
              v70->tab = v18.tab;
              if ( *(_DWORD *)&runtime_writeBarrier.enabled )
              {
                runtime_gcWriteBarrier4();
                c->Raw.array = (uint8 *)v18.data;
                c->Raw.len = (signed __int32)v20->data;
                v18.tab = (internal_abi_ITab *)candidate.cert;
                c->Raw.cap = (signed __int32)candidate.cert;
                v21 = (internal_abi_ITab **)v6;
                c->RawTBSCertificate.array = (uint8 *)*v6;
              }
              else
              {
                v18.tab = (internal_abi_ITab *)candidate.cert;
                v21 = (internal_abi_ITab **)v6;
              }

              v20->data = v18.data;
              *v21 = v18.tab;
            }
          }

          else if ( candidate.constraint
                 && (chain_8 = (*(int (__gostk **)(_ptr_crypto_x509_Certificate *, _DWORD, _DWORD))candidate.constraint)(
                                 currentChain,
                                 fromlen,
                                 HIDWORD(fromlen))) != 0 )
          {
            v22 = v70;
            if ( !v70->tab )
            {
              v23 = (uint8 *)et;
              v70->tab = (internal_abi_ITab *)chain_8;
              if ( *(_DWORD *)&runtime_writeBarrier.enabled )
              {
                runtime_gcWriteBarrier4();
                c->Raw.array = v23;
                c->Raw.len = (signed __int32)v22->data;
                v24 = candidate.cert;
                c->Raw.cap = (signed __int32)candidate.cert;
                v25 = v6;
                c->RawTBSCertificate.array = (uint8 *)*v6;
              }
              else
              {
                v24 = candidate.cert;
                v25 = v6;
              }

              v22->data = v23;
              *v25 = v24;
            }
          }

          else if ( certType == 1 )
          {
            etb = (internal_abi_Type *)runtime_makeslicecopy(
                                         (internal_abi_Type *)&RTYPE__ptr_crypto_x509_Certificate,
                                         fromlen + 1,
                                         fromlen,
                                         currentChain);
            v39 = fromlen;
            v40 = fromlen + 1;
            if ( (unsigned int)fromlen >= (int)fromlen + 1 )
            {
              runtime_panicIndex();
            }

            v41 = etb;
            if ( *(_DWORD *)&runtime_writeBarrier.enabled )
            {
              runtime_gcWriteBarrier2();
              v42 = candidate.cert;
              c->Raw.array = (uint8 *)candidate.cert;
              c->Raw.len = *(&v41->Size_ + v39);
            }
            else
            {
              v42 = candidate.cert;
            }

            *(&v41->Size_ + v39) = (uintptr)v42;
            *(_QWORD *)&chaina.array = __PAIR64__(v40, (unsigned int)v41);
            chaina.cap = v40;
            srcPtr = crypto_x509__ptr_Certificate_buildChains(v42, chaina, *v69, v7);
            array = (_slice__ptr_crypto_x509_Certificate *)srcPtr.chains.array;
            len = srcPtr.chains.len;
            v45 = (uint8 *)srcPtr.err.data;
            *v5 = srcPtr.err.tab;
            if ( *(_DWORD *)&runtime_writeBarrier.enabled )
            {
              runtime_gcWriteBarrier2();
              c->Raw.array = v45;
              c->Raw.len = (signed __int32)v5[1];
            }

            v5[1] = (internal_abi_ITab *)v45;
            v46 = v73->len;
            v47 = v46 + len;
            cap = v73->cap;
            v49 = (_slice__ptr_crypto_x509_Certificate *)v73->array;
            if ( cap < v46 + len )
            {
              v64 = len;
              currentChain_4 = array;
              v65 = v73->len;
              v61 = runtime_growslice(
                      v49,
                      v46 + len,
                      cap,
                      len,
                      (internal_abi_Type *)&RTYPE__slice__ptr_crypto_x509_Certificate);
              v49 = (_slice__ptr_crypto_x509_Certificate *)v61.array;
              v47 = v61.len;
              cap = v61.cap;
              array = currentChain_4;
              len = v64;
              v46 = v65;
            }

            runtime_typedslicecopy(
              (internal_abi_Type *)&RTYPE__slice__ptr_crypto_x509_Certificate,
              (char *)v49 + (((int)(v46 - cap) >> 31) & (12 * v46)),
              v47 - v46,
              array,
              len);
            v50 = (signed __int32 *)v73;
            v73->len = v47;
            v73->cap = cap;
            if ( *(_DWORD *)&runtime_writeBarrier.enabled )
            {
              runtime_gcWriteBarrier2();
              v51 = v49;
              c->Raw.array = (uint8 *)v49;
              c->Raw.len = *v50;
            }
            else
            {
              v51 = v49;
            }

            *v50 = (signed __int32)v51;
          }

          else if ( certType == 2 )
          {
            eta = (internal_abi_Type *)runtime_makeslicecopy(
                                         (internal_abi_Type *)&RTYPE__ptr_crypto_x509_Certificate,
                                         fromlen + 1,
                                         fromlen,
                                         currentChain);
            v26 = fromlen;
            v27 = fromlen + 1;
            if ( (unsigned int)fromlen >= (int)fromlen + 1 )
            {
              runtime_panicIndex();
            }

            v28 = (_ptr_crypto_x509_Certificate *)eta;
            if ( *(_DWORD *)&runtime_writeBarrier.enabled )
            {
              runtime_gcWriteBarrier2();
              v29 = candidate.cert;
              c->Raw.array = (uint8 *)candidate.cert;
              c->Raw.len = (signed __int32)v28[v26];
            }
            else
            {
              v29 = candidate.cert;
            }

            v28[v26] = (_ptr_crypto_x509_Certificate)v29;
            v30 = v73;
            v31 = v73->cap;
            v32 = v73->len + 1;
            v33 = (_slice__ptr_crypto_x509_Certificate *)v73->array;
            if ( v31 < v32 )
            {
              v68 = v28;
              v60 = runtime_growslice(v33, v32, v31, 1, (internal_abi_Type *)&RTYPE__slice__ptr_crypto_x509_Certificate);
              v34 = (_slice__ptr_crypto_x509_Certificate *)v60.array;
              v35 = v60.len;
              v36 = (signed __int32 *)v73;
              v73->cap = v60.cap;
              if ( *(_DWORD *)&runtime_writeBarrier.enabled )
              {
                runtime_gcWriteBarrier2();
                c->Raw.array = (uint8 *)v34;
                c->Raw.len = *v36;
              }

              *v36 = (signed __int32)v34;
              v30 = (_slice__slice__ptr_crypto_x509_Certificate_0 *)v36;
              v28 = v68;
              v32 = v35;
              v33 = v34;
              v27 = fromlen + 1;
            }

            v30->len = v32;
            v37 = 12 * v32 - 12;
            v38 = (char *)v33 + v37;
            *((_DWORD *)v38 + 1) = v27;
            *((_DWORD *)v38 + 2) = v27;
            if ( *(_DWORD *)&runtime_writeBarrier.enabled )
            {
              runtime_gcWriteBarrier2();
              c->Raw.array = (uint8 *)v28;
              c->Raw.len = *(signed __int32 *)((char *)&v33->array + v37);
            }

            *(_ptr_crypto_x509_Certificate **)((char *)&v33->array + v37) = v28;
          }
        }
      }
      else
      {
        p_errors_errorString = (errors_errorString *)runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
        p_errors_errorString->s.len = 78;
        p_errors_errorString->s.str = (uint8 *)"x509: signature check attempts limit reached while verifying certificate chain";
        v13 = v5;
        *v5 = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          runtime_gcWriteBarrier2();
          c->Raw.array = (uint8 *)p_errors_errorString;
          c->Raw.len = (signed __int32)v13[1];
        }

        v13[1] = (internal_abi_ITab *)p_errors_errorString;
      }
    }
  }
}
