// crypto/tls.legacyTypeAndHashFromPublicKey
retval_208D78 __gostk crypto_tls_legacyTypeAndHashFromPublicKey(crypto_PublicKey_0 pub)
{
  int v1; // r10
  int v2; // r1
  uint32 Hash; // r1
  string format; // [sp+4h] [bp-24h]
  string formata; // [sp+4h] [bp-24h]
  _slice_interface__0 a; // [sp+Ch] [bp-1Ch] BYREF
  crypto_PublicKey_0 v7; // [sp+20h] [bp-8h] BYREF
  retval_208D78 result; // [sp+34h] [bp+Ch]

  v2 = *(_DWORD *)(v1 + 8);
  if ( pub._type )
  {
    Hash = pub._type->Hash;
    if ( Hash == 1271841117 )
    {
      if ( pub._type == &RTYPE__ptr_crypto_rsa_PublicKey )
      {
        result.sigType = -31;
        result.hash = 8;
        result.err.tab = nullptr;
        result.err.data = nullptr;
        return result;
      }
    }

    else if ( Hash == -1938041971 )
    {
      if ( pub._type == &RTYPE__ptr_crypto_ecdsa_PublicKey )
      {
        result.sigType = -29;
        result.hash = 3;
        result.err.tab = nullptr;
        result.err.data = nullptr;
        return result;
      }
    }

    else if ( Hash == -1059461980 && pub._type == &RTYPE_crypto_ed25519_PublicKey )
    {
      format.str = (uint8 *)"tls: Ed25519 public keys are not supported before TLS 1.2";
      format.len = 57;
      memset(&a, 0, sizeof(a));
      result.sigType = 0;
      result.hash = 0;
      result.err = fmt_Errorf(format, a);
      return result;
    }
  }

  v7 = pub;
  formata.str = (uint8 *)"tls: unsupported public key: %T";
  formata.len = 31;
  a.array = &v7;
  *(_QWORD *)&a.len = 4294967297LL;
  result.sigType = 0;
  result.hash = 0;
  result.err = fmt_Errorf(formata, a);
  return result;
}
