// crypto/tls.verifyHandshakeSignature
error_0 __gostk crypto_tls_verifyHandshakeSignature(
        uint8 sigType,
        crypto_PublicKey_0 pubkey,
        unsigned int hashFunc,
        _slice_uint8 signed_array,
        _slice_uint8 sig)
{
  int v5; // r10
  int v6; // r1
  crypto_rsa_PublicKey *data; // r1
  crypto_rsa_PublicKey *v8; // r1
  crypto_ecdsa_PublicKey_0 *v9; // r1
  uint8 *v10; // r2
  unsigned int v11; // r3
  unsigned int v12; // r4
  string pub; // [sp+4h] [bp-48h]
  string puba; // [sp+4h] [bp-48h]
  crypto_ed25519_PublicKey pubc; // [sp+4h] [bp-48h]
  string pubb; // [sp+4h] [bp-48h]
  _DWORD *hash; // [sp+8h] [bp-44h]
  _DWORD *hasha; // [sp+8h] [bp-44h]
  _DWORD *hashb; // [sp+8h] [bp-44h]
  _slice_uint8 hashed; // [sp+Ch] [bp-40h]
  _slice_uint8 hasheda; // [sp+Ch] [bp-40h]
  _slice_uint8 hashedb; // [sp+Ch] [bp-40h]
  error_0 opts; // [sp+24h] [bp-28h]
  string domPrefix; // [sp+28h] [bp-24h]
  crypto_rsa_PSSOptions v25; // [sp+3Ch] [bp-10h] BYREF
  crypto_PublicKey_0 v26; // [sp+44h] [bp-8h] BYREF
  error_0 result; // [sp+78h] [bp+2Ch]

  v6 = *(_DWORD *)(v5 + 8);
  if ( sigType <= 226u )
  {
    if ( sigType == 225 )
    {
      if ( pubkey._type == &RTYPE__ptr_crypto_rsa_PublicKey )
      {
        data = (crypto_rsa_PublicKey *)pubkey.data;
      }
      else
      {
        data = nullptr;
      }

      if ( pubkey._type != &RTYPE__ptr_crypto_rsa_PublicKey )
      {
LABEL_x841C:
        v26 = pubkey;
        pub.str = (uint8 *)"expected an RSA public key, got %T";
        pub.len = 34;
        hashed.array = (uint8 *)&v26;
        *(_QWORD *)&hashed.len = 4294967297LL;
        return fmt_Errorf(pub, (_slice_interface__0)hashed);
      }

      opts = crypto_rsa_VerifyPKCS1v15(data, hashFunc, signed_array, sig);
      if ( opts.tab )
      {
        return opts;
      }

      return 0;
    }

    if ( sigType == 226 )
    {
      if ( pubkey._type == &RTYPE__ptr_crypto_rsa_PublicKey )
      {
        v8 = (crypto_rsa_PublicKey *)pubkey.data;
      }
      else
      {
        v8 = nullptr;
      }

      if ( pubkey._type != &RTYPE__ptr_crypto_rsa_PublicKey )
      {
        goto LABEL_x841C;
      }

      v25.Hash = 0;
      v25.SaltLength = -1;
      domPrefix = (string)crypto_rsa_VerifyPSS(v8, hashFunc, signed_array, sig, &v25);
      if ( domPrefix.str )
      {
        return (error_0)domPrefix;
      }

      return 0;
    }

    goto LABEL_x87B8;
  }

  if ( sigType == 227 )
  {
    if ( pubkey._type == &RTYPE__ptr_crypto_ecdsa_PublicKey )
    {
      v9 = (crypto_ecdsa_PublicKey_0 *)pubkey.data;
    }
    else
    {
      v9 = nullptr;
    }

    if ( pubkey._type != &RTYPE__ptr_crypto_ecdsa_PublicKey )
    {
      v26 = pubkey;
      puba.str = (uint8 *)"expected an ECDSA public key, got %T";
      puba.len = 36;
      hasheda.array = (uint8 *)&v26;
      *(_QWORD *)&hasheda.len = 4294967297LL;
      return fmt_Errorf(puba, (_slice_interface__0)hasheda);
    }

    if ( !crypto_ecdsa_VerifyASN1(v9, signed_array, sig) )
    {
      hash = runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
      hash[1] = 26;
      *hash = "ECDSA verification failure";
      result.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
      result.data = hash;
      return result;
    }

    return 0;
  }

  if ( sigType != 228 )
  {
LABEL_x87B8:
    hashb = runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
    hashb[1] = 38;
    *hashb = "internal error: unknown signature type";
    result.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
    result.data = hashb;
    return result;
  }

  if ( pubkey._type == &RTYPE_crypto_ed25519_PublicKey )
  {
    v10 = *(uint8 **)pubkey.data;
    v11 = *((_DWORD *)pubkey.data + 1);
    v12 = *((_DWORD *)pubkey.data + 2);
  }
  else
  {
    v11 = 0;
    v12 = 0;
    v10 = nullptr;
  }

  if ( pubkey._type != &RTYPE_crypto_ed25519_PublicKey )
  {
    v26 = pubkey;
    pubb.str = (uint8 *)"expected an Ed25519 public key, got %T";
    pubb.len = 38;
    hashedb.array = (uint8 *)&v26;
    *(_QWORD *)&hashedb.len = 4294967297LL;
    return fmt_Errorf(pubb, (_slice_interface__0)hashedb);
  }

  pubc.array = v10;
  *(_QWORD *)&pubc.len = __PAIR64__(v12, v11);
  if ( crypto_ed25519_verify(pubc, signed_array, sig, 0, 0) )
  {
    return 0;
  }

  hasha = runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
  hasha[1] = 28;
  *hasha = "Ed25519 verification failure";
  result.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
  result.data = hasha;
  return result;
}
