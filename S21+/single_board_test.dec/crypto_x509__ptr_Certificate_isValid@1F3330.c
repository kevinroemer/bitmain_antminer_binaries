// crypto/x509.(*Certificate).isValid
error_0 __gostk crypto_x509__ptr_Certificate_isValid(
        crypto_x509_Certificate_0 *c,
        int certType,
        _slice__ptr_crypto_x509_Certificate_0 currentChain,
        crypto_x509_VerifyOptions *opts)
{
  int v4; // r10
  int v5; // r1
  crypto_x509_Certificate *v6; // r0
  crypto_x509_Certificate_0 *v7; // r1
  signed __int32 len; // r4
  uint8 *array; // r2
  int str_low; // r11
  int v11; // r0
  unsigned __int64 v12; // kr00_8
  int v13; // r0
  int v14; // r0
  int v15; // r0
  int v16; // r0
  int v17; // r3
  int v18; // r4
  bool v19; // zf
  bool v20; // zf
  _DWORD *v21; // r0
  crypto_x509_pkix_Extension *v22; // r6
  signed __int32 *v23; // r7
  signed __int32 v24; // r8
  signed __int32 i; // r9
  _BOOL4 v26; // r1
  int v27; // r0
  int v28; // r0
  crypto_x509_Certificate_0 **v29; // r5
  int v30; // r1
  unsigned int v31; // r2
  _ptr_crypto_x509_Certificate *p_oldPtr; // r6
  int v33; // r7
  bool v34; // zf
  crypto_x509_Certificate *v35; // r1
  int MaxPathLen; // r2
  crypto_x509_Certificate *v37; // r8
  crypto_x509_pkix_Extension *v38; // r9
  int v39; // r0
  int v40; // r0
  int v41; // r9
  int v42; // r1
  _ptr_crypto_x509_Certificate v43; // r5
  crypto_x509_pkix_Extension *v44; // r8
  int m; // r5
  int v46; // r2
  int v47; // r5
  int v48; // r8
  int v49; // r9
  int n; // r1
  bool v51; // cc
  int k; // r2
  bool v53; // zf
  bool v54; // nf
  int j; // r1
  _BYTE typ[40]; // [sp+4h] [bp-D4h] BYREF
  bool v57; // [sp+2Ch] [bp-ACh]
  int v58; // [sp+30h] [bp-A8h]
  int toCheck_cap; // [sp+34h] [bp-A4h]
  signed __int32 v60; // [sp+38h] [bp-A0h]
  int MaxConstraintComparisions; // [sp+3Ch] [bp-9Ch] BYREF
  int v62; // [sp+40h] [bp-98h] BYREF
  int oldPtr; // [sp+44h] [bp-94h] BYREF
  int v64; // [sp+48h] [bp-90h]
  _ptr_crypto_x509_Certificate *v65; // [sp+4Ch] [bp-8Ch]
  _QWORD v66[2]; // [sp+50h] [bp-88h] BYREF
  signed __int32 *v67; // [sp+64h] [bp-74h]
  time_Time now; // [sp+68h] [bp-70h] BYREF
  int v69; // [sp+7Ch] [bp-5Ch] BYREF
  int v70; // [sp+80h] [bp-58h]
  int v71; // [sp+8Ch] [bp-4Ch]
  int v72; // [sp+90h] [bp-48h]
  int v73; // [sp+94h] [bp-44h]
  crypto_x509_Certificate *v74; // [sp+98h] [bp-40h]
  error_0 (*callback[4])(int, _slice_uint8); // [sp+9Ch] [bp-3Ch] BYREF
  const internal_abi_Type *v76; // [sp+ACh] [bp-2Ch] BYREF
  int v77; // [sp+B0h] [bp-28h]
  const internal_abi_Type *v78; // [sp+B4h] [bp-24h]
  int v79; // [sp+B8h] [bp-20h]
  crypto_x509_CertificateInvalidError v80; // [sp+BCh] [bp-1Ch] BYREF
  string val; // [sp+CCh] [bp-Ch]
  time_Time *p_NotBefore; // [sp+D4h] [bp-4h]
  error_0 result; // [sp+F4h] [bp+1Ch]

  v5 = *(_DWORD *)(v4 + 8);
  v6 = (crypto_x509_Certificate *)c;
  if ( c->UnhandledCriticalExtensions.len )
  {
    result.tab = (internal_abi_ITab *)"`]-";
    result.data = &internal_godebug_stderr;
    return result;
  }

  if ( currentChain.len )
  {
    v7 = currentChain.array[currentChain.len - 1];
    len = v7->RawIssuer.len;
    if ( len != c->RawSubject.len )
    {
LABEL_x33B0:
      v80.Cert = v6;
      v80.Reason = 5;
      v80.Detail = 0;
      result.tab = (internal_abi_ITab *)"`]-";
      result.data = runtime_convT((internal_abi_Type *)&RTYPE_crypto_x509_CertificateInvalidError, &v80);
      return result;
    }

    array = c->RawSubject.array;
    *(_DWORD *)typ = v7->RawIssuer.array;
    *(_DWORD *)&typ[4] = array;
    *(_DWORD *)&typ[8] = len;
    runtime_memequal();
    if ( !typ[12] )
    {
      v6 = (crypto_x509_Certificate *)c;
      goto LABEL_x33B0;
    }
  }

  str_low = SLOBYTE(opts->DNSName.str);
  v11 = ((int (*)(void))loc_8F0AC)();
  ((void (__fastcall *)(int, time_Time *, _QWORD *))loc_8F0AC)(v11, &now, v66);
  if ( v66[0] >= 0LL )
  {
    v12 = v66[1];
  }
  else
  {
    v12 = __PAIR64__((unsigned int)(v66[0] >> 31) >> 31, (LODWORD(v66[0]) >> 30) & 1 | (2 * (v66[0] >> 31)))
        + 59453308800LL;
  }

  if ( HIDWORD(v12) == 0 && (_DWORD)v12 == 0 && (v66[0] & 0x3FFFFFFF) == 0 )
  {
    *(time_Time *)typ = time_Now();
    ((void (*)(void))loc_8F0AC)();
  }

  p_NotBefore = &c->NotBefore;
  v13 = ((int (*)(void))loc_8F0AC)();
  v14 = ((int (__fastcall *)(int, time_Time *, _BYTE *))loc_8F0AC)(v13, &now, typ);
  ((void (__fastcall *)(int, int *, _BYTE *))loc_8F0AC)(v14, &v69, &typ[20]);
  v57 = time_Time_Before(*(time_Time *)typ, *(time_Time *)&typ[20]);
  if ( v57 )
  {
    ((void (*)(void))loc_8F0AC)();
    *(_DWORD *)&typ[20] = "2006-01-02T15:04:05Z07:00";
    *(_DWORD *)&typ[24] = 25;
    *(string *)&typ[28] = time_Time_Format(*(time_Time *)typ, *(string *)&typ[20]);
    v64 = *(_DWORD *)&typ[32];
    val.len = *(_DWORD *)&typ[28];
    v28 = ((int (*)(void))loc_8F0AC)();
    ((void (__fastcall *)(int, int *, _BYTE *))loc_8F0AC)(v28, &v69, typ);
    *(_DWORD *)&typ[20] = "2006-01-02T15:04:05Z07:00";
    *(_DWORD *)&typ[24] = 25;
    *(string *)&typ[28] = time_Time_Format(*(time_Time *)typ, *(string *)&typ[20]);
    oldPtr = *(_DWORD *)&typ[32];
    val.str = *(uint8 **)&typ[28];
    ((void (__fastcall *)(_DWORD, const internal_abi_Type **))loc_8ECC0)(0, &v76);
    *(_DWORD *)&typ[8] = runtime_convTstring((string)__PAIR64__(v64, val.len));
    v76 = &RTYPE_string;
    v77 = *(_DWORD *)&typ[8];
    *(_DWORD *)&typ[8] = runtime_convTstring((string)__PAIR64__(oldPtr, (unsigned int)val.str));
    v78 = &RTYPE_string;
    v79 = *(_DWORD *)&typ[8];
    *(_DWORD *)typ = "current time %s is before %s";
    *(_DWORD *)&typ[4] = 28;
    *(_DWORD *)&typ[8] = &v76;
    *(_DWORD *)&typ[12] = 2;
    *(_DWORD *)&typ[16] = 2;
    *(string *)&typ[20] = fmt_Sprintf(*(string *)typ, *(_slice_interface__0 *)&typ[8]);
    v80.Cert = (_ptr_crypto_x509_Certificate)c;
    v80.Reason = 1;
    v80.Detail = *(string *)&typ[20];
    result.tab = (internal_abi_ITab *)"`]-";
    result.data = runtime_convT((internal_abi_Type *)&RTYPE_crypto_x509_CertificateInvalidError, &v80);
    return result;
  }

  p_NotBefore = &c->NotAfter;
  v15 = ((int (*)(void))loc_8F0AC)();
  v16 = ((int (__fastcall *)(int, time_Time *, _BYTE *))loc_8F0AC)(v15, &now, typ);
  ((void (__fastcall *)(int, int *, _BYTE *))loc_8F0AC)(v16, &v69, &typ[20]);
  v57 = time_Time_After(*(time_Time *)typ, *(time_Time *)&typ[20]);
  if ( v57 )
  {
    ((void (*)(void))loc_8F0AC)();
    *(_DWORD *)&typ[20] = "2006-01-02T15:04:05Z07:00";
    *(_DWORD *)&typ[24] = 25;
    *(string *)&typ[28] = time_Time_Format(*(time_Time *)typ, *(string *)&typ[20]);
    v64 = *(_DWORD *)&typ[32];
    val.len = *(_DWORD *)&typ[28];
    v27 = ((int (*)(void))loc_8F0AC)();
    ((void (__fastcall *)(int, int *, _BYTE *))loc_8F0AC)(v27, &v69, typ);
    *(_DWORD *)&typ[20] = "2006-01-02T15:04:05Z07:00";
    *(_DWORD *)&typ[24] = 25;
    *(string *)&typ[28] = time_Time_Format(*(time_Time *)typ, *(string *)&typ[20]);
    oldPtr = *(_DWORD *)&typ[32];
    val.str = *(uint8 **)&typ[28];
    ((void (__fastcall *)(_DWORD, const internal_abi_Type **))loc_8ECC0)(0, &v76);
    *(_DWORD *)&typ[8] = runtime_convTstring((string)__PAIR64__(v64, val.len));
    v76 = &RTYPE_string;
    v77 = *(_DWORD *)&typ[8];
    *(_DWORD *)&typ[8] = runtime_convTstring((string)__PAIR64__(oldPtr, (unsigned int)val.str));
    v78 = &RTYPE_string;
    v79 = *(_DWORD *)&typ[8];
    *(_DWORD *)typ = "current time %s is after %s";
    *(_DWORD *)&typ[4] = 27;
    *(_DWORD *)&typ[8] = &v76;
    *(_DWORD *)&typ[12] = 2;
    *(_DWORD *)&typ[16] = 2;
    *(string *)&typ[20] = fmt_Sprintf(*(string *)typ, *(_slice_interface__0 *)&typ[8]);
    v80.Cert = (_ptr_crypto_x509_Certificate)c;
    v80.Reason = 1;
    v80.Detail = *(string *)&typ[20];
    result.tab = (internal_abi_ITab *)"`]-";
    result.data = runtime_convT((internal_abi_Type *)&RTYPE_crypto_x509_CertificateInvalidError, &v80);
    return result;
  }

  MaxConstraintComparisions = opts->MaxConstraintComparisions;
  if ( !MaxConstraintComparisions )
  {
    MaxConstraintComparisions = 250000;
  }

  v62 = 0;
  v17 = certType;
  if ( certType == 1 )
  {
    v18 = currentChain.len;
    v19 = currentChain.len == 0;
  }
  else
  {
    if ( certType != 2 )
    {
      v20 = certType == 1;
      v18 = currentChain.len;
      goto LABEL_x3594;
    }

    v18 = currentChain.len;
    v19 = currentChain.len == 0;
  }

  if ( v19 )
  {
    *(_DWORD *)&typ[4] = runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
    v21 = *(_DWORD **)&typ[4];
    *(_DWORD *)(*(_DWORD *)&typ[4] + 4) = 56;
    *v21 = "x509: internal error: empty chain when appending CA cert";
    result.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
    result.data = v21;
    return result;
  }

  v20 = certType == 1;

LABEL_x3594:
  if ( v20 || certType == 2 )
  {
    v22 = c->Extensions.array;
    v23 = crypto_x509_oidExtensionNameConstraints.array;
    v24 = crypto_x509_oidExtensionNameConstraints.len;
    for ( i = c->Extensions.len; ; --i )
    {
      v53 = i == 0;
      v54 = i < 0;
      if ( i <= 0 )
      {
        break;
      }

      ((void (*)(void))loc_8F09C)();
      if ( v70 == v24 )
      {
        for ( j = 0; j < v70; ++j )
        {
          if ( v23[j] != *(_DWORD *)(v69 + 4 * j) )
          {
            goto LABEL_x3C50;
          }
        }

        v53 = i == 0;
        v54 = i < 0;
        break;
      }

LABEL_x3C50:
      ++v22;
    }

    v26 = !v54 && !v53;
  }
  else
  {
    v26 = 0;
  }

  if ( v26 )
  {
    v29 = currentChain.array;
    v30 = 0;
    v31 = 0;
    p_oldPtr = (_ptr_crypto_x509_Certificate *)&oldPtr;
    v33 = 0;
    while ( v18 > v30 )
    {
      v64 = v30;
      toCheck_cap = v31;
      v37 = (crypto_x509_Certificate *)v29[v30];
      v38 = v37->Extensions.array;
      v67 = crypto_x509_oidExtensionSubjectAltName.array;
      v60 = crypto_x509_oidExtensionSubjectAltName.len;
      v39 = v37->Extensions.len;
      while ( 1 )
      {
        v51 = v39 <= 0;
        if ( v39 <= 0 )
        {
          break;
        }

        oldPtr = v39;
        ((void (*)(void))loc_8F09C)();
        if ( v70 == v60 )
        {
          for ( k = 0; k < v70; ++k )
          {
            if ( v67[k] != *(_DWORD *)(v69 + 4 * k) )
            {
              v17 = certType;
              v29 = currentChain.array;
              goto LABEL_x3B60;
            }

            v17 = certType;
            v29 = currentChain.array;
          }

          v51 = oldPtr <= 0;
          v30 = v64;
          v31 = toCheck_cap;
          break;
        }

LABEL_x3B60:
        ++v38;
        v39 = oldPtr - 1;
        v30 = v64;
        v31 = toCheck_cap;
      }

      if ( v51 )
      {
        v40 = v33;
      }
      else
      {
        v40 = v33 + 1;
        if ( v31 < v33 + 1 )
        {
          v74 = v37;
          *(runtime_slice *)&typ[20] = runtime_growslice(
                                         p_oldPtr,
                                         v33 + 1,
                                         v31,
                                         1,
                                         (internal_abi_Type *)&RTYPE__ptr_crypto_x509_Certificate);
          p_oldPtr = *(_ptr_crypto_x509_Certificate **)&typ[20];
          v40 = *(_DWORD *)&typ[24];
          v31 = *(_DWORD *)&typ[28];
          v30 = v64;
          v17 = certType;
          v18 = currentChain.len;
          v29 = currentChain.array;
          v37 = v74;
        }

        v41 = v40 - 1;
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          runtime_gcWriteBarrier2();
          v37->Raw.array = (uint8 *)v37;
          v37->Raw.len = (signed __int32)p_oldPtr[v41];
        }

        p_oldPtr[v41] = v37;
      }

      ++v30;
      v33 = v40;
    }

    v58 = v33;
    v65 = p_oldPtr;
    v42 = 0;
    while ( v42 < v33 )
    {
      v64 = v42;
      v43 = p_oldPtr[v42];
      v44 = v43->Extensions.array;
      for ( m = v43->Extensions.len; ; --m )
      {
        if ( m <= 0 )
        {
          v46 = 0;
          v47 = 0;
          v48 = 0;
          goto LABEL_x3A68;
        }

        v49 = v42;
        ((void (*)(void))loc_8F09C)();
        if ( crypto_x509_oidExtensionSubjectAltName.len == v70 )
        {
          break;
        }

LABEL_x3AC4:
        ++v44;
        v42 = v49;
      }

      for ( n = 0; n < v70; ++n )
      {
        if ( crypto_x509_oidExtensionSubjectAltName.array[n] != *(_DWORD *)(v69 + 4 * n) )
        {
          goto LABEL_x3AC4;
        }
      }

      v48 = v71;
      v46 = v72;
      v47 = v73;

LABEL_x3A68:
      callback[0] = crypto_x509__ptr_Certificate_isValid_func1;
      callback[1] = (error_0 (*)(int, _slice_uint8))c;
      callback[2] = (error_0 (*)(int, _slice_uint8))&v62;
      callback[3] = (error_0 (*)(int, _slice_uint8))&MaxConstraintComparisions;
      *(_DWORD *)typ = v48;
      *(_DWORD *)&typ[4] = v46;
      *(_DWORD *)&typ[8] = v47;
      *(error_0 *)&typ[16] = crypto_x509_forEachSAN(*(vendor_golang_org_x_crypto_cryptobyte_String *)typ, callback);
      if ( *(_DWORD *)&typ[16] )
      {
        return *(error_0 *)&typ[16];
      }

      v42 = v64 + 1;
      v33 = v58;
      p_oldPtr = v65;
      v17 = certType;
      v18 = currentChain.len;
    }

    v34 = v17 == 1;
  }
  else
  {
    v34 = v17 == 1;
  }

  if ( v34 )
  {
    v35 = (crypto_x509_Certificate *)c;
    if ( !c->BasicConstraintsValid || !c->IsCA )
    {
      v80.Cert = (_ptr_crypto_x509_Certificate)c;
      memset(&v80.Reason, 0, 12);
      result.tab = (internal_abi_ITab *)"`]-";
      result.data = runtime_convT((internal_abi_Type *)&RTYPE_crypto_x509_CertificateInvalidError, &v80);
      return result;
    }
  }
  else
  {
    v35 = (crypto_x509_Certificate *)c;
  }

  if ( v35->BasicConstraintsValid && (MaxPathLen = v35->MaxPathLen, MaxPathLen >= 0) && MaxPathLen < v18 - 1 )
  {
    v80.Cert = v35;
    v80.Reason = 3;
    v80.Detail = 0;
    result.tab = (internal_abi_ITab *)"`]-";
    result.data = runtime_convT((internal_abi_Type *)&RTYPE_crypto_x509_CertificateInvalidError, &v80);
  }
  else
  {
    result.tab = nullptr;
    result.data = nullptr;
  }

  return result;
}
