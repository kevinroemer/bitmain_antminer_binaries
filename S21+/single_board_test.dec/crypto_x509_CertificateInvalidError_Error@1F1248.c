// crypto/x509.CertificateInvalidError.Error
string __gostk crypto_x509_CertificateInvalidError_Error(crypto_x509_CertificateInvalidError_0 e)
{
  int v1; // r10
  int v2; // r1
  string a0; // [sp+8h] [bp-18h]
  string a0a; // [sp+8h] [bp-18h]
  string a0b; // [sp+8h] [bp-18h]
  string a0c; // [sp+8h] [bp-18h]
  string result; // [sp+34h] [bp+14h]

  v2 = *(_DWORD *)(v1 + 8);
  if ( e.Reason > 3 )
  {
    if ( e.Reason > 5 )
    {
      switch ( e.Reason )
      {
        case 6:
          result.str = (uint8 *)"x509: issuer has name constraints but leaf doesn't have a SAN extension";
          result.len = 71;
          break;

        case 7:
          a0c.str = (uint8 *)"x509: issuer has name constraints but leaf contains unknown or unconstrained name: ";
          a0c.len = 83;
          return runtime_concatstring2(nullptr, a0c, e.Detail);

        case 9:
          a0b.str = (uint8 *)"x509: a root or intermediate certificate is not authorized for an extended key usage: ";
          a0b.len = 86;
          return runtime_concatstring2(nullptr, a0b, e.Detail);

        default:
LABEL_x37C:
          result.str = (uint8 *)"x509: unknown error";
          result.len = 19;
          return result;
      }
    }

    else if ( e.Reason == 4 )
    {
      result.str = (uint8 *)"x509: certificate specifies an incompatible key usage";
      result.len = 53;
    }
    else
    {
      result.str = (uint8 *)"x509: issuer name does not match subject from issuing certificate";
      result.len = 65;
    }
  }
  else
  {
    if ( e.Reason <= 1 )
    {
      if ( !e.Reason )
      {
        result.str = (uint8 *)"x509: certificate is not authorized to sign other certificates";
        result.len = 62;
        return result;
      }

      if ( e.Reason == 1 )
      {
        a0.str = (uint8 *)"x509: certificate has expired or is not yet valid: ";
        a0.len = 51;
        return runtime_concatstring2(nullptr, a0, e.Detail);
      }

      goto LABEL_x37C;
    }

    if ( e.Reason == 2 )
    {
      a0a.str = (uint8 *)"x509: a root or intermediate certificate is not authorized to sign for this name: ";
      a0a.len = 82;
      return runtime_concatstring2(nullptr, a0a, e.Detail);
    }
    else
    {
      result.str = (uint8 *)"x509: too many intermediates for path length constraint";
      result.len = 55;
    }
  }

  return result;
}
