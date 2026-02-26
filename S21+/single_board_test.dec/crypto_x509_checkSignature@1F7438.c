// crypto/x509.checkSignature
error_0 __gostk crypto_x509_checkSignature(
        int algo,
        _slice_uint8 signed_array,
        _slice_uint8 signature,
        crypto_PublicKey_0 publicKey,
        bool allowSHA1)
{
  int v5; // r10
  int v6; // r1
  int len; // r4
  int v8; // r5
  unsigned int hash; // r3
  int pubKeyAlgo; // r4
  signed __int32 v11; // r1
  signed __int32 cap; // r2
  uint8 *array; // r0
  hash_Hash_0 v14; // kr00_8
  uint32 v15; // r7
  _crypto_x509_algo_crypto_x509_SignatureAlgorithm_crypto_x509_name_string_crypto_x509_oid_encoding_asn1_ObjectIdentifier_crypto_x509_params_encoding_asn1_RawValue_crypto_x509_pubKeyAlgo_crypto_x509_PublicKeyAlgorithm_crypto_x509_hash_crypto_Hash_crypto_x509_isRSAPSS_bool_ *v16; // r4
  int v17; // r6
  int v18; // r6
  unsigned int v19; // r7
  unsigned int v20; // r5
  signed __int32 v21; // r7
  signed __int32 v22; // r8
  crypto_ed25519_PublicKey s; // [sp+4h] [bp-9Ch]
  _slice_uint8 sa; // [sp+4h] [bp-9Ch]
  string pubKey; // [sp+8h] [bp-98h]
  interface__0 pubKeya; // [sp+8h] [bp-98h]
  _slice_uint8 pubKeyb; // [sp+8h] [bp-98h]
  _DWORD *pubKeyc; // [sp+8h] [bp-98h]
  interface__0 pubKeyd; // [sp+8h] [bp-98h]
  _DWORD *pubKeye; // [sp+8h] [bp-98h]
  interface__0 pubKeyf; // [sp+8h] [bp-98h]
  _slice_uint8 pubKey_4; // [sp+Ch] [bp-94h]
  _slice_uint8 pubKey_4a; // [sp+Ch] [bp-94h]
  _slice_uint8 message; // [sp+10h] [bp-90h]
  void *messagea; // [sp+10h] [bp-90h]
  signed __int32 message_8; // [sp+18h] [bp-88h]
  signed __int32 v37; // [sp+1Ch] [bp-84h]
  unsigned int hashType; // [sp+40h] [bp-60h]
  crypto_rsa_PSSOptions opts; // [sp+48h] [bp-58h] BYREF
  uint8 *signed_array_0; // [sp+50h] [bp-50h]
  void *data; // [sp+54h] [bp-4Ch]
  _crypto_x509_algo_crypto_x509_SignatureAlgorithm_crypto_x509_name_string_crypto_x509_oid_encoding_asn1_ObjectIdentifier_crypto_x509_params_encoding_asn1_RawValue_crypto_x509_pubKeyAlgo_crypto_x509_PublicKeyAlgorithm_crypto_x509_hash_crypto_Hash_crypto_x509_isRSAPSS_bool_ details; // [sp+58h] [bp-48h]
  error_0 err; // [sp+CCh] [bp+2Ch]

  v6 = *(_DWORD *)(v5 + 8);
  len = crypto_x509_signatureAlgorithmDetails.len;
  v8 = algo;
  while ( len > 0 )
  {
    ((void (*)(void))loc_8F044)();
    if ( algo == details.algo )
    {
      hash = details.hash;
      pubKeyAlgo = details.pubKeyAlgo;
      goto LABEL_x74A0;
    }

    --len;
  }

  hash = 0;
  pubKeyAlgo = 0;

LABEL_x74A0:
  if ( !hash )
  {
    if ( pubKeyAlgo != 4 )
    {
      return crypto_x509_ErrUnsupportedAlgorithm;
    }

    v11 = signed_array.len;
    cap = signed_array.cap;
    array = signed_array.array;
    goto LABEL_x7614;
  }

  if ( hash == 2 )
  {
    goto LABEL_x7890;
  }

  hashType = hash;
  if ( hash != 3 || allowSHA1 )
  {
    goto LABEL_x756C;
  }

  pubKey = internal_godebug__ptr_Setting_Value(crypto_x509_x509sha1);
  if ( pubKey.len != 1 || *pubKey.str != 49 )
  {
LABEL_x7890:
    err.tab = (internal_abi_ITab *)"`]-";
    err.data = runtime_convT32(algo);
    return err;
  }

  internal_godebug__ptr_Setting_IncNonDefault(crypto_x509_x509sha1);
  hash = 3;

LABEL_x756C:
  if ( hash >= 20 )
  {
    return crypto_x509_ErrUnsupportedAlgorithm;
  }

  if ( hash >= crypto_hashes.len )
  {
    runtime_panicIndexU();
  }

  if ( !crypto_hashes.array[hash] )
  {
    return crypto_x509_ErrUnsupportedAlgorithm;
  }

  v14 = crypto_Hash_New(hash);
  data = v14.data;
  ((void (__gostk *)(void *, uint8 *, signed __int32, signed __int32))v14.tab[1].Fun[0])(
    v14.data,
    signed_array.array,
    signed_array.len,
    signed_array.cap);
  array = (uint8 *)((int (__gostk *)(void *, _DWORD, _DWORD, _DWORD))v14.tab[1].Hash)(v14.data, 0, 0, 0);
  v11 = message_8;
  cap = v37;
  hash = hashType;
  v8 = algo;

LABEL_x7614:
  if ( !publicKey._type )
  {
    return crypto_x509_ErrUnsupportedAlgorithm;
  }

  v15 = publicKey._type->Hash;
  if ( v15 != 1271841117 )
  {
    if ( v15 == -1938041971 )
    {
      if ( publicKey._type == &RTYPE__ptr_crypto_ecdsa_PublicKey )
      {
        if ( pubKeyAlgo == 3 )
        {
          pubKeyb.array = array;
          *(_QWORD *)&pubKeyb.len = __PAIR64__(cap, v11);
          if ( crypto_ecdsa_VerifyASN1((crypto_ecdsa_PublicKey_0 *)publicKey.data, pubKeyb, signature) )
          {
            err.tab = nullptr;
            err.data = nullptr;
          }
          else
          {
            pubKeyc = runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
            pubKeyc[1] = 32;
            *pubKeyc = "x509: ECDSA verification failure";
            err.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
            err.data = pubKeyc;
          }
        }
        else
        {
          pubKeyd._type = &RTYPE__ptr_crypto_ecdsa_PublicKey;
          pubKeyd.data = publicKey.data;
          return crypto_x509_signaturePublicKeyAlgoMismatchError(pubKeyAlgo, pubKeyd);
        }

        return err;
      }
    }

    else if ( v15 == -1059461980 && publicKey._type == &RTYPE_crypto_ed25519_PublicKey )
    {
      v18 = *(_DWORD *)publicKey.data;
      v19 = *((_DWORD *)publicKey.data + 1);
      v20 = *((_DWORD *)publicKey.data + 2);
      if ( pubKeyAlgo == 4 )
      {
        s.array = *(uint8 **)publicKey.data;
        *(_QWORD *)&s.len = __PAIR64__(v20, v19);
        message.array = array;
        *(_QWORD *)&message.len = __PAIR64__(cap, v11);
        if ( crypto_ed25519_verify(s, message, signature, 0, 0) )
        {
          err.tab = nullptr;
          err.data = nullptr;
        }
        else
        {
          pubKeye = runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
          pubKeye[1] = 34;
          *pubKeye = "x509: Ed25519 verification failure";
          err.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
          err.data = pubKeye;
        }
      }
      else
      {
        sa.array = *(uint8 **)publicKey.data;
        *(_QWORD *)&sa.len = __PAIR64__(v20, v19);
        messagea = runtime_convTslice(sa);
        pubKeyf._type = &RTYPE_crypto_ed25519_PublicKey;
        pubKeyf.data = messagea;
        return crypto_x509_signaturePublicKeyAlgoMismatchError(pubKeyAlgo, pubKeyf);
      }

      return err;
    }

    return crypto_x509_ErrUnsupportedAlgorithm;
  }

  if ( publicKey._type != &RTYPE__ptr_crypto_rsa_PublicKey )
  {
    return crypto_x509_ErrUnsupportedAlgorithm;
  }

  if ( pubKeyAlgo == 1 )
  {
    signed_array_0 = array;
    v16 = crypto_x509_signatureAlgorithmDetails.array;
    v17 = crypto_x509_signatureAlgorithmDetails.len;
    while ( v17 > 0 )
    {
      v21 = cap;
      v22 = v11;
      ((void (*)(void))loc_8F044)();
      if ( v8 == details.algo )
      {
        if ( details.isRSAPSS )
        {
          opts.Hash = 0;
          opts.SaltLength = -1;
          pubKey_4.array = signed_array_0;
          *(_QWORD *)&pubKey_4.len = __PAIR64__(v21, v22);
          return crypto_rsa_VerifyPSS((crypto_rsa_PublicKey *)publicKey.data, hash, pubKey_4, signature, &opts);
        }

        array = signed_array_0;
        v11 = v22;
        cap = v21;
        break;
      }

      ++v16;
      --v17;
      array = signed_array_0;
      v11 = v22;
      cap = v21;
    }

    pubKey_4a.array = array;
    *(_QWORD *)&pubKey_4a.len = __PAIR64__(cap, v11);
    return crypto_rsa_VerifyPKCS1v15((crypto_rsa_PublicKey *)publicKey.data, hash, pubKey_4a, signature);
  }
  else
  {
    pubKeya._type = (internal_abi_Type *)&RTYPE__ptr_crypto_rsa_PublicKey;
    pubKeya.data = publicKey.data;
    return crypto_x509_signaturePublicKeyAlgoMismatchError(pubKeyAlgo, pubKeya);
  }
}
