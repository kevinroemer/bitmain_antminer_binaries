// crypto/tls.(*CertificateRequestInfo).SupportsCertificate
error_0 __gostk crypto_tls__ptr_CertificateRequestInfo_SupportsCertificate(
        crypto_tls_CertificateRequestInfo_0 *cri,
        crypto_tls_Certificate_0 *c)
{
  int v2; // r10
  int v3; // r1
  signed __int32 cap; // r4
  crypto_tls_CertificateRequestInfo_0 *v5; // r0
  crypto_tls_Certificate_0 *v6; // r1
  _slice_uint8 *array; // r2
  signed __int32 len; // r3
  signed __int32 v9; // r4
  crypto_x509_Certificate_0 *Leaf; // r5
  _slice_uint8 *v11; // r6
  int i; // r7
  string vers; // [sp+4h] [bp-50h]
  uint16 versa[2]; // [sp+4h] [bp-50h]
  crypto_tls_Certificate_0 *v15; // [sp+8h] [bp-4Ch]
  errors_errorString *p_errors_errorString; // [sp+8h] [bp-4Ch]
  crypto_tls_Certificate_0 *v17; // [sp+8h] [bp-4Ch]
  _slice_crypto_tls_SignatureScheme peerAlgs; // [sp+Ch] [bp-48h]
  _slice_crypto_tls_SignatureScheme peerAlgs_4; // [sp+10h] [bp-44h]
  error_0 r1; // [sp+1Ch] [bp-38h]
  int j; // [sp+24h] [bp-30h]
  signed __int32 v22; // [sp+30h] [bp-24h]
  crypto_x509_Certificate_0 *x509Cert; // [sp+34h] [bp-20h]
  _slice_uint8 *v24; // [sp+40h] [bp-14h]
  _DWORD v25[4]; // [sp+44h] [bp-10h] BYREF
  error_0 result; // [sp+60h] [bp+Ch]

  v3 = *(_DWORD *)(v2 + 8);
  cap = cri->SignatureSchemes.cap;
  r1 = crypto_tls_selectSignatureScheme(cri->Version, c, cri->SignatureSchemes)._r1;
  if ( r1.tab )
  {
    return r1;
  }

  v5 = cri;
  if ( !cri->AcceptableCAs.len )
  {
    return 0;
  }

  v6 = c;
  array = c->Certificate.array;
  len = c->Certificate.len;
  v22 = len;
  v9 = 0;

LABEL_x470:
  if ( v9 >= len )
  {
    p_errors_errorString = (errors_errorString *)runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
    p_errors_errorString->s.len = 39;
    p_errors_errorString->s.str = (uint8 *)"chain is not signed by an acceptable CA";
    result.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
    result.data = p_errors_errorString;
    return result;
  }

  j = v9;
  v24 = array;
  if ( v9 || (Leaf = v6->Leaf) == nullptr )
  {
    peerAlgs_4 = (_slice_crypto_tls_SignatureScheme)crypto_x509_ParseCertificate(*array);
    if ( peerAlgs_4.len )
    {
      ((void (__fastcall *)(_DWORD, _DWORD *))loc_8ECC0)(0, v25);
      v15 = (crypto_tls_Certificate_0 *)runtime_convT32(v9);
      v25[0] = &RTYPE_int;
      v25[1] = v15;
      v25[2] = *(_DWORD *)(peerAlgs_4.len + 4);
      v25[3] = peerAlgs_4.cap;
      vers.str = (uint8 *)"failed to parse certificate #%d in the chain: %w";
      vers.len = 48;
      peerAlgs.array = (crypto_tls_SignatureScheme *)v25;
      *(_QWORD *)&peerAlgs.len = 8589934594LL;
      return fmt_Errorf(vers, (_slice_interface__0)peerAlgs);
    }

    Leaf = (crypto_x509_Certificate_0 *)peerAlgs_4.array;
    v5 = cri;
    v6 = c;
    array = v24;
    len = v22;
  }

  x509Cert = Leaf;
  v11 = v5->AcceptableCAs.array;
  for ( i = v5->AcceptableCAs.len; ; --i )
  {
    if ( i <= 0 )
    {
      ++array;
      ++v9;
      goto LABEL_x470;
    }

    if ( Leaf->RawIssuer.len == v11->len )
    {
      break;
    }

LABEL_x5A8:
    ++v11;
  }

  *(_DWORD *)versa = Leaf->RawIssuer.array;
  v17 = (crypto_tls_Certificate_0 *)v11->array;
  runtime_memequal();
  if ( !LOBYTE(peerAlgs_4.array) )
  {
    v5 = cri;
    v6 = c;
    array = v24;
    len = v22;
    v9 = j;
    Leaf = x509Cert;
    goto LABEL_x5A8;
  }

  return 0;
}
