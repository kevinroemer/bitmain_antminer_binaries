// crypto/x509.(*CertPool).findPotentialParents
_slice_crypto_x509_potentialParent __gostk crypto_x509__ptr_CertPool_findPotentialParents(
        crypto_x509_CertPool_0 *s,
        crypto_x509_Certificate_0 *cert)
{
  int v2; // r10
  int v3; // r1
  uintptr Size; // r1
  signed __int32 PtrBytes; // r0
  crypto_x509_CertPool_0 *v6; // r2
  unsigned int v7; // r4
  int v8; // r5
  crypto_x509_potentialParent *v9; // r6
  int v10; // r7
  unsigned int v11; // r8
  crypto_x509_potentialParent *v12; // r9
  int v13; // r12
  unsigned int v14; // lr
  signed __int32 v15; // r3
  unsigned int v16; // r1
  func_slice__ptr_crypto_x509_Certificate_error v17; // r3
  int cap; // r6
  crypto_x509_potentialParent *array; // r1
  unsigned int v20; // r3
  int v21; // r5
  unsigned int v22; // r7
  int v23; // r8
  crypto_x509_potentialParent *v24; // r12
  crypto_x509_Certificate_0 *v25; // r2
  crypto_x509_Certificate *v26; // r5
  int v27; // r1
  crypto_x509_Certificate **v28; // r8
  unsigned int v29; // r9
  crypto_x509_potentialParent *v30; // r12
  int v31; // r4
  int v32; // r6
  crypto_x509_Certificate **v33; // r8
  int v34; // r12
  crypto_x509_potentialParent *v35; // lr
  int v36; // r4
  int v37; // r6
  crypto_x509_potentialParent *v38; // r1
  crypto_x509_Certificate **v39; // r8
  int v40; // r9
  crypto_x509_potentialParent *v41; // r12
  crypto_x509_potentialParent *v42; // r0
  int v43; // r1
  int v44; // r2
  int v45; // r3
  int v46; // r0
  int v47; // r1
  int v48; // r2
  int v49; // r3
  crypto_x509_potentialParent *v50; // r4
  int v51; // r0
  int v52; // r1
  int v53; // r2
  int v54; // r3
  int len; // r2
  internal_abi_MapType *v56; // [sp+4h] [bp-78h]
  uint8 *h; // [sp+8h] [bp-74h]
  unsigned __int8 ky_4; // [sp+10h] [bp-6Ch]
  crypto_x509_potentialParent *ky_4a; // [sp+10h] [bp-6Ch]
  internal_abi_Type *et; // [sp+14h] [bp-68h]
  runtime_slice v61; // [sp+18h] [bp-64h]
  runtime_slice v62; // [sp+18h] [bp-64h]
  runtime_slice v63; // [sp+18h] [bp-64h]
  runtime_slice v64; // [sp+18h] [bp-64h]
  runtime_slice v65; // [sp+18h] [bp-64h]
  runtime_slice v66; // [sp+18h] [bp-64h]
  int oneKeyID_cap; // [sp+2Ch] [bp-50h]
  int mismatchKeyID_len; // [sp+30h] [bp-4Ch]
  unsigned int mismatchKeyID_cap; // [sp+34h] [bp-48h]
  int matchingKeyID_len; // [sp+38h] [bp-44h]
  unsigned int matchingKeyID_cap; // [sp+3Ch] [bp-40h]
  unsigned int found; // [sp+40h] [bp-3Ch]
  int v73; // [sp+44h] [bp-38h]
  int v74; // [sp+44h] [bp-38h]
  int v75; // [sp+44h] [bp-38h]
  unsigned int oldCap; // [sp+48h] [bp-34h]
  unsigned int oldCapa; // [sp+48h] [bp-34h]
  int oldCapb; // [sp+48h] [bp-34h]
  unsigned int c; // [sp+4Ch] [bp-30h]
  unsigned int v80; // [sp+50h] [bp-2Ch]
  signed __int32 v81; // [sp+54h] [bp-28h]
  signed __int32 v82; // [sp+58h] [bp-24h]
  crypto_x509_potentialParent *oneKeyID_array; // [sp+5Ch] [bp-20h]
  crypto_x509_potentialParent *oldPtr; // [sp+60h] [bp-1Ch]
  crypto_x509_potentialParent *matchingKeyID_array; // [sp+64h] [bp-18h]
  func_slice__ptr_crypto_x509_Certificate_error constraint; // [sp+68h] [bp-14h]
  crypto_x509_potentialParent *v87; // [sp+6Ch] [bp-10h]
  crypto_x509_Certificate_0 *candidate; // [sp+70h] [bp-Ch]
  crypto_x509_potentialParent *v89; // [sp+74h] [bp-8h]
  crypto_x509_potentialParent *v90; // [sp+74h] [bp-8h]
  uintptr v91; // [sp+78h] [bp-4h]
  _slice_crypto_x509_potentialParent result; // [sp+88h] [bp+Ch]

  v3 = *(_DWORD *)(v2 + 8);
  if ( !s )
  {
    result.array = nullptr;
    result.len = 0;
    result.cap = 0;
    return result;
  }

  et = (internal_abi_Type *)runtime_mapaccess1_faststr(
                              (internal_abi_MapType *)&RTYPE_map_string__slice_int,
                              (runtime_hmap *)s->byName,
                              *(string *)&cert->RawIssuer.array);
  Size = et->Size_;
  v91 = et->Size_;
  PtrBytes = et->PtrBytes;
  v82 = PtrBytes;
  v6 = s;
  v7 = 0;
  v8 = 0;
  v9 = nullptr;
  v10 = 0;
  v11 = 0;
  v12 = nullptr;
  v13 = 0;
  v14 = 0;
  oldPtr = nullptr;
  v15 = 0;
  while ( 1 )
  {
    oneKeyID_array = v12;
    matchingKeyID_len = v7;
    matchingKeyID_array = v9;
    mismatchKeyID_len = v13;
    if ( v15 >= PtrBytes )
    {
      break;
    }

    v16 = *(_DWORD *)(Size + 4 * v15);
    if ( v16 >= v6->lazyCerts.len )
    {
      len = v6->lazyCerts.len;
      runtime_panicIndex();
    }

    v81 = v15;
    c = v16;
    matchingKeyID_cap = v8;
    oneKeyID_cap = v11;
    mismatchKeyID_cap = v14;
    v80 = v16;
    (*v6->lazyCerts.array[v16].getCert)();
    if ( c >= s->lazyCerts.len )
    {
      runtime_panicIndex();
    }

    v17 = s->lazyCerts.array[v80].constraint;
    if ( h )
    {
      cap = v8;
      array = matchingKeyID_array;
      v20 = v11;
      v21 = v10;
      v22 = mismatchKeyID_cap;
      v23 = mismatchKeyID_len;
      v24 = oldPtr;
      goto LABEL_x72D0;
    }

    constraint = s->lazyCerts.array[v80].constraint;
    v25 = cert;
    v26 = (crypto_x509_Certificate *)v56;
    candidate = (crypto_x509_Certificate_0 *)v56;
    if ( (PTR_funcunsafe_Pointer_comma__unsafe_Pointer_bool)cert->AuthorityKeyId.len == v56[8].Type.Equal )
    {
      v56 = *(internal_abi_MapType **)&v56[8].Type.TFlag;
      h = cert->AuthorityKeyId.array;
      runtime_memequal();
      v25 = cert;
      v17 = constraint;
      v26 = (crypto_x509_Certificate *)candidate;
      v27 = ky_4;
    }
    else
    {
      v27 = 0;
    }

    if ( v27 )
    {
      ++v7;
      cap = matchingKeyID_cap;
      if ( matchingKeyID_cap < matchingKeyID_len + 1 )
      {
        v61 = runtime_growslice(
                matchingKeyID_array,
                matchingKeyID_len + 1,
                matchingKeyID_cap,
                1,
                (internal_abi_Type *)&RTYPE_crypto_x509_potentialParent);
        v7 = v61.len;
        v17 = constraint;
        array = (crypto_x509_potentialParent *)v61.array;
        cap = v61.cap;
        v26 = (crypto_x509_Certificate *)candidate;
      }
      else
      {
        array = matchingKeyID_array;
      }

      v28 = *(crypto_x509_Certificate ***)&runtime_writeBarrier.enabled;
      v29 = v7 - 1;
      v30 = &array[v7 - 1];
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        v89 = &array[v7 - 1];
        runtime_gcWriteBarrier4();
        *v28 = v26;
        v28[1] = array[v29].cert;
        v28[2] = (crypto_x509_Certificate *)v17;
        v30 = v89;
        v28[3] = (crypto_x509_Certificate *)v89->constraint;
      }

      array[v29].cert = v26;
      v30->constraint = (PTR_func_slice__ptr_crypto_x509_Certificate_error)v17;
      v20 = oneKeyID_cap;
      v21 = v10;
      v12 = oneKeyID_array;
      v22 = mismatchKeyID_cap;
      v23 = mismatchKeyID_len;
      v24 = oldPtr;
      goto LABEL_x72D0;
    }

    if ( v26->SubjectKeyId.len )
    {
      if ( v25->AuthorityKeyId.len )
      {
LABEL_x75E0:
        v36 = mismatchKeyID_len + 1;
        v37 = mismatchKeyID_cap;
        if ( mismatchKeyID_cap < mismatchKeyID_len + 1 )
        {
          v63 = runtime_growslice(
                  oldPtr,
                  mismatchKeyID_len + 1,
                  mismatchKeyID_cap,
                  1,
                  (internal_abi_Type *)&RTYPE_crypto_x509_potentialParent);
          v36 = v63.len;
          v17 = constraint;
          v26 = (crypto_x509_Certificate *)candidate;
          v38 = (crypto_x509_potentialParent *)v63.array;
          v37 = v63.cap;
        }
        else
        {
          v38 = oldPtr;
        }

        v39 = *(crypto_x509_Certificate ***)&runtime_writeBarrier.enabled;
        v40 = v36 - 1;
        v41 = &v38[v36 - 1];
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          v90 = &v38[v36 - 1];
          runtime_gcWriteBarrier4();
          *v39 = v26;
          v39[1] = v38[v40].cert;
          v39[2] = (crypto_x509_Certificate *)v17;
          v41 = v90;
          v39[3] = (crypto_x509_Certificate *)v90->constraint;
        }

        v38[v40].cert = v26;
        v41->constraint = (PTR_func_slice__ptr_crypto_x509_Certificate_error)v17;
        v20 = oneKeyID_cap;
        v21 = v10;
        v12 = oneKeyID_array;
        v22 = v37;
        v23 = v36;
        v24 = v38;
        cap = matchingKeyID_cap;
        v7 = matchingKeyID_len;
        array = matchingKeyID_array;
        goto LABEL_x72D0;
      }
    }

    else if ( !v25->AuthorityKeyId.len )
    {
      goto LABEL_x75E0;
    }

    v31 = v10 + 1;
    v32 = v11;
    if ( v11 < v10 + 1 )
    {
      v62 = runtime_growslice(v12, v10 + 1, v11, 1, (internal_abi_Type *)&RTYPE_crypto_x509_potentialParent);
      v12 = (crypto_x509_potentialParent *)v62.array;
      v31 = v62.len;
      v17 = constraint;
      v26 = (crypto_x509_Certificate *)candidate;
      v32 = v62.cap;
    }

    v33 = *(crypto_x509_Certificate ***)&runtime_writeBarrier.enabled;
    v34 = v31 - 1;
    v35 = &v12[v31 - 1];
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier4();
      *v33 = v26;
      v34 = v31 - 1;
      v33[1] = v12[v31 - 1].cert;
      v33[2] = (crypto_x509_Certificate *)v17;
      v35 = &v12[v31 - 1];
      v33[3] = (crypto_x509_Certificate *)v35->constraint;
    }

    v12[v34].cert = v26;
    v35->constraint = (PTR_func_slice__ptr_crypto_x509_Certificate_error)v17;
    array = matchingKeyID_array;
    v20 = v32;
    v21 = v31;
    v22 = mismatchKeyID_cap;
    v23 = mismatchKeyID_len;
    v24 = oldPtr;
    cap = matchingKeyID_cap;
    v7 = matchingKeyID_len;

LABEL_x72D0:
    PtrBytes = v82;
    v6 = s;
    oldPtr = v24;
    v13 = v23;
    v11 = v20;
    v15 = v81 + 1;
    v14 = v22;
    v10 = v21;
    v8 = cap;
    v9 = array;
    Size = v91;
  }

  if ( v7 + v10 + v13 )
  {
    found = v7 + v10 + v13;
    ky_4a = (crypto_x509_potentialParent *)runtime_makeslice(
                                             (internal_abi_Type *)&RTYPE_crypto_x509_potentialParent,
                                             0,
                                             found);
    v42 = ky_4a;
    v43 = v7;
    v44 = found;
    if ( v7 > found )
    {
      v64 = runtime_growslice(ky_4a, v7, found, v7, (internal_abi_Type *)&RTYPE_crypto_x509_potentialParent);
      v42 = (crypto_x509_potentialParent *)v64.array;
      v45 = v7;
      v44 = v64.cap;
      v43 = v64.len;
    }
    else
    {
      v45 = v7;
    }

    oldCap = v44;
    v73 = v43;
    v87 = v42;
    runtime_typedslicecopy((internal_abi_Type *)&RTYPE_crypto_x509_potentialParent, v42, v43, v9, v45);
    v46 = v10;
    v47 = v73;
    v48 = v10 + v73;
    v49 = oldCap;
    if ( oldCap < v10 + v73 )
    {
      v65 = runtime_growslice(v87, v10 + v73, oldCap, v10, (internal_abi_Type *)&RTYPE_crypto_x509_potentialParent);
      v48 = v65.len;
      v49 = v65.cap;
      v50 = (crypto_x509_potentialParent *)v65.array;
      v46 = v10;
      v47 = v73;
    }
    else
    {
      v50 = v87;
    }

    oldCapa = v49;
    v74 = v48;
    runtime_typedslicecopy(
      (internal_abi_Type *)&RTYPE_crypto_x509_potentialParent,
      (char *)v50 + (((v47 - v49) >> 31) & (8 * v47)),
      v48 - v47,
      v12,
      v46);
    v51 = mismatchKeyID_len;
    v52 = v74;
    v53 = mismatchKeyID_len + v74;
    v54 = oldCapa;
    if ( oldCapa < mismatchKeyID_len + v74 )
    {
      v66 = runtime_growslice(
              v50,
              mismatchKeyID_len + v74,
              oldCapa,
              mismatchKeyID_len,
              (internal_abi_Type *)&RTYPE_crypto_x509_potentialParent);
      v50 = (crypto_x509_potentialParent *)v66.array;
      v53 = v66.len;
      v54 = v66.cap;
      v51 = mismatchKeyID_len;
      v52 = v74;
    }

    oldCapb = v54;
    v75 = v53;
    runtime_typedslicecopy(
      (internal_abi_Type *)&RTYPE_crypto_x509_potentialParent,
      (char *)v50 + (((v52 - v54) >> 31) & (8 * v52)),
      v53 - v52,
      oldPtr,
      v51);
    result.array = (crypto_x509_potentialParent_0 *)v50;
    result.len = v75;
    result.cap = oldCapb;
  }
  else
  {
    result.array = nullptr;
    result.len = 0;
    result.cap = 0;
  }

  return result;
}
