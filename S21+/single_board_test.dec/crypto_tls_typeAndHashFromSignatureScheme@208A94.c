// crypto/tls.typeAndHashFromSignatureScheme
retval_208A94 __gostk crypto_tls_typeAndHashFromSignatureScheme(unsigned __int16 signatureAlgorithm)
{
  int v1; // r10
  int v2; // r1
  uint8 v3; // r2
  unsigned int v4; // r0
  string val; // [sp+4h] [bp-24h]
  _slice_interface__0 a; // [sp+Ch] [bp-1Ch]
  _DWORD v7[2]; // [sp+20h] [bp-8h] BYREF
  retval_208A94 result; // [sp+30h] [bp+8h]

  v2 = *(_DWORD *)(v1 + 8);
  if ( signatureAlgorithm <= 1281u )
  {
    if ( signatureAlgorithm <= 515u )
    {
      if ( signatureAlgorithm != 513 )
      {
        if ( signatureAlgorithm != 515 )
        {
          goto LABEL_xCE8;
        }

        goto LABEL_xB40;
      }

LABEL_xB2C:
      v3 = -31;
      goto LABEL_xB74;
    }

    if ( signatureAlgorithm == 1025 )
    {
      goto LABEL_xB2C;
    }

    if ( signatureAlgorithm != 1027 )
    {
      if ( signatureAlgorithm != 1281 )
      {
        goto LABEL_xCE8;
      }

      goto LABEL_xB2C;
    }

LABEL_xB40:
    v3 = -29;
    goto LABEL_xB74;
  }

  if ( signatureAlgorithm <= 1537u )
  {
    if ( signatureAlgorithm != 1283 )
    {
      if ( signatureAlgorithm != 1537 )
      {
        goto LABEL_xCE8;
      }

      goto LABEL_xB2C;
    }

    goto LABEL_xB40;
  }

  if ( signatureAlgorithm == 1539 )
  {
    goto LABEL_xB40;
  }

  if ( (unsigned __int16)(signatureAlgorithm - 2052) > 2u )
  {
    if ( signatureAlgorithm != 2055 )
    {
      goto LABEL_xCE8;
    }

    v3 = -28;
  }
  else
  {
    v3 = -30;
  }

LABEL_xB74:
  if ( signatureAlgorithm <= 1283u )
  {
    if ( signatureAlgorithm <= 1025u )
    {
      if ( signatureAlgorithm == 513 || signatureAlgorithm == 515 )
      {
        v4 = 3;

LABEL_xC58:
        result.sigType = v3;
        result.hash = v4;
        result.err.tab = nullptr;
        result.err.data = nullptr;
        return result;
      }

      if ( signatureAlgorithm != 1025 )
      {
        goto LABEL_xCE8;
      }

LABEL_xC14:
      v4 = 5;
      goto LABEL_xC58;
    }

    if ( signatureAlgorithm == 1027 )
    {
      goto LABEL_xC14;
    }

    if ( signatureAlgorithm != 1281 && signatureAlgorithm != 1283 )
    {
      goto LABEL_xCE8;
    }

LABEL_xC28:
    v4 = 6;
    goto LABEL_xC58;
  }

  if ( signatureAlgorithm > 2052u )
  {
    if ( signatureAlgorithm == 2053 )
    {
      goto LABEL_xC28;
    }

    if ( signatureAlgorithm != 2054 )
    {
      if ( signatureAlgorithm == 2055 )
      {
        v4 = crypto_tls_directSigning;
        goto LABEL_xC58;
      }

      goto LABEL_xCE8;
    }

LABEL_xC3C:
    v4 = 7;
    goto LABEL_xC58;
  }

  if ( signatureAlgorithm == 1537 || signatureAlgorithm == 1539 )
  {
    goto LABEL_xC3C;
  }

  if ( signatureAlgorithm == 2052 )
  {
    goto LABEL_xC14;
  }

LABEL_xCE8:
  v7[0] = &RTYPE_crypto_tls_SignatureScheme;
  v7[1] = runtime_convT16(signatureAlgorithm);
  val.str = (uint8 *)"unsupported signature algorithm: %v";
  val.len = 35;
  a.array = (interface__0 *)v7;
  *(_QWORD *)&a.len = 4294967297LL;
  result.sigType = 0;
  result.hash = 0;
  result.err = fmt_Errorf(val, a);
  return result;
}
