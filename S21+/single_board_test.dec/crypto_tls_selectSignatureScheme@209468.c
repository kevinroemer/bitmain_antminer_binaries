// crypto/tls.selectSignatureScheme
retval_209468 __gostk crypto_tls_selectSignatureScheme(
        uint16 vers,
        crypto_tls_Certificate_0 *c,
        _slice_crypto_tls_SignatureScheme peerAlgs)
{
  int v3; // r10
  int v4; // r1
  signed __int32 len; // r2
  crypto_tls_SignatureScheme *array; // r3
  signed __int32 v7; // r4
  signed __int32 i; // r6
  crypto_tls_Certificate_0 *cert; // [sp+8h] [bp-14h]
  _slice_crypto_tls_SignatureScheme v10; // [sp+Ch] [bp-10h]
  _WORD v11[2]; // [sp+18h] [bp-4h] BYREF
  retval_209468 result; // [sp+34h] [bp+18h]

  v4 = *(_DWORD *)(v3 + 8);
  v10 = crypto_tls_signatureSchemesForCertificate(vers, c);
  if ( v10.len )
  {
    len = peerAlgs.len;
    if ( peerAlgs.len )
    {
      array = peerAlgs.array;
    }

    else if ( vers == 771 )
    {
      v11[0] = 513;
      v11[1] = 515;
      len = 2;
      array = v11;
    }
    else
    {
      array = peerAlgs.array;
    }

    v7 = 0;

LABEL_x514:
    if ( len <= v7 )
    {
      cert = (crypto_tls_Certificate_0 *)runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
      cert->Certificate.len = 71;
      cert->Certificate.array = (_slice_uint8 *)"tls: peer doesn't support any of the certificate's signature algorithms";
      result._r0 = 0;
      result._r1.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
      result._r1.data = cert;
    }
    else
    {
      for ( i = 0; ; ++i )
      {
        if ( i >= v10.len )
        {
          ++v7;
          goto LABEL_x514;
        }

        if ( v10.array[i] == array[v7] )
        {
          break;
        }
      }

      result._r0 = array[v7];
      result._r1 = 0;
    }
  }
  else
  {
    result._r0 = 0;
    result._r1 = crypto_tls_unsupportedCertificateError(c);
  }

  return result;
}
