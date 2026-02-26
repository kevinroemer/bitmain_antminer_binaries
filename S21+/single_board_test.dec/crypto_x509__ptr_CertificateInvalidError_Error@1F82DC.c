// crypto/x509.(*CertificateInvalidError).Error
string __gostk crypto_x509__ptr_CertificateInvalidError_Error(crypto_x509_CertificateInvalidError_0 *e)
{
  int v1; // r10
  int v2; // r1
  runtime_tmpBuf ***v3; // r1
  int Reason; // r1
  uint8 *str; // r2
  __int32 len; // r0
  string v7; // r0
  runtime_tmpBuf *buf; // [sp+4h] [bp-1Ch] BYREF
  string a0; // [sp+8h] [bp-18h]

  v2 = *(_DWORD *)(v1 + 8);
  v3 = *(runtime_tmpBuf ****)(v1 + 16);
  if ( v3 )
  {
    if ( &e == (crypto_x509_CertificateInvalidError_0 **)*v3 )
    {
      *v3 = &buf;
    }
  }

  if ( !e )
  {
    runtime_panicwrap();
  }

  Reason = e->Reason;
  str = e->Detail.str;
  len = e->Detail.len;
  if ( Reason > 3 )
  {
    if ( Reason > 5 )
    {
      switch ( Reason )
      {
        case 6:
          v7.len = 71;
          v7.str = (uint8 *)"x509: issuer has name constraints but leaf doesn't have a SAN extension";
          return v7;

        case 7:
          a0.str = (uint8 *)"x509: issuer has name constraints but leaf contains unknown or unconstrained name: ";
          a0.len = 83;
          return runtime_concatstring2(nullptr, a0, (string)__PAIR64__(len, (unsigned int)str));

        case 9:
          a0.str = (uint8 *)"x509: a root or intermediate certificate is not authorized for an extended key usage: ";
          a0.len = 86;
          return runtime_concatstring2(nullptr, a0, (string)__PAIR64__(len, (unsigned int)str));
      }

      goto LABEL_x3FC;
    }

    if ( Reason == 4 )
    {
      v7.len = 53;
      v7.str = (uint8 *)"x509: certificate specifies an incompatible key usage";
    }
    else
    {
      v7.len = 65;
      v7.str = (uint8 *)"x509: issuer name does not match subject from issuing certificate";
    }
  }
  else
  {
    if ( Reason <= 1 )
    {
      if ( !Reason )
      {
        v7.len = 62;
        v7.str = (uint8 *)"x509: certificate is not authorized to sign other certificates";
        return v7;
      }

      if ( Reason == 1 )
      {
        a0.str = (uint8 *)"x509: certificate has expired or is not yet valid: ";
        a0.len = 51;
        return runtime_concatstring2(nullptr, a0, (string)__PAIR64__(len, (unsigned int)str));
      }

LABEL_x3FC:
      v7.len = 19;
      v7.str = (uint8 *)"x509: unknown error";
      return v7;
    }

    if ( Reason == 2 )
    {
      a0.str = (uint8 *)"x509: a root or intermediate certificate is not authorized to sign for this name: ";
      a0.len = 82;
      return runtime_concatstring2(nullptr, a0, (string)__PAIR64__(len, (unsigned int)str));
    }
    else
    {
      v7.len = 55;
      v7.str = (uint8 *)"x509: too many intermediates for path length constraint";
    }
  }

  return v7;
}
