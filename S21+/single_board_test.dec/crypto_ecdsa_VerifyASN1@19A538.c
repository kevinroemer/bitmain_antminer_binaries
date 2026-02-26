// crypto/ecdsa.VerifyASN1
// local variable allocation has failed, the output may be wrong!
bool __gostk crypto_ecdsa_VerifyASN1(crypto_ecdsa_PublicKey_0 *pub, _slice_uint8 hash, _slice_uint8 sig)
{
  int v3; // r10
  int v4; // r1
  internal_abi_ITab *tab; // [sp+4h] [bp-30h]
  crypto_elliptic_CurveParams *x; // [sp+8h] [bp-2Ch]
  __int64 sig_8; // [sp+1Ch] [bp-18h]
  __int64 sig_8a; // [sp+1Ch] [bp-18h]
  __int64 sig_8b; // [sp+1Ch] [bp-18h]
  __int64 sig_8c; // [sp+1Ch] [bp-18h]
  bool v15; // [sp+28h] [bp-Ch]
  internal_abi_ITab *err; // [sp+2Ch] [bp-8h]
  crypto_elliptic_CurveParams *err_4; // [sp+30h] [bp-4h]

  v4 = *(_DWORD *)(v3 + 8);
  err = crypto_ecdsa_errNoAsm.tab;
  if ( !runtime_ifaceeq(crypto_ecdsa_errNoAsm.tab, crypto_ecdsa_errNoAsm.data, crypto_ecdsa_errNoAsm.data) )
  {
    return err == nullptr;
  }

  tab = (internal_abi_ITab *)pub->Curve.data;
  ((void (__fastcall *)(crypto_ecdsa_PublicKey_0 *))pub->Curve.tab[1].Hash)(pub);
  err_4 = x;
  sync__ptr_Once_Do(&crypto_elliptic_initonce, (func)&off_3233A4);
  if ( crypto_elliptic_p224->params == err_4 )
  {
    sync__ptr_Once_Do(&crypto_ecdsa_p224Once, (func)&off_323748);
    sig_8c = *(_QWORD *)&sig.array;
    crypto_ecdsa_verifyNISTEC_go_shape__ptr_uint8_(
      (crypto_ecdsa_verifyNISTEC_go_shape__ptr_uint8_::_param7)&crypto_ecdsa__dict_verifyNISTEC__ptr_crypto_internal_nistec_P224Point_,
      (crypto_ecdsa_PublicKey_0 *)crypto_ecdsa__p224,
      *(_slice_uint8 *)&pub,
      *(_slice_uint8 *)&hash.cap);
    return v15;
  }
  else
  {
    sync__ptr_Once_Do(&crypto_elliptic_initonce, (func)&off_3233A4);
    if ( crypto_elliptic_p256->nistCurve.params == err_4 )
    {
      sync__ptr_Once_Do(&crypto_ecdsa_p256Once, (func)&off_323750);
      sig_8b = *(_QWORD *)&sig.array;
      crypto_ecdsa_verifyNISTEC_go_shape__ptr_uint8_(
        (crypto_ecdsa_verifyNISTEC_go_shape__ptr_uint8_::_param7)&crypto_ecdsa__dict_verifyNISTEC__ptr_crypto_internal_nistec_P256Point_,
        (crypto_ecdsa_PublicKey_0 *)crypto_ecdsa__p256,
        *(_slice_uint8 *)&pub,
        *(_slice_uint8 *)&hash.cap);
      return v15;
    }
    else
    {
      sync__ptr_Once_Do(&crypto_elliptic_initonce, (func)&off_3233A4);
      if ( crypto_elliptic_p384->params == err_4 )
      {
        sync__ptr_Once_Do(&crypto_ecdsa_p384Once, (func)&off_323758);
        sig_8a = *(_QWORD *)&sig.array;
        crypto_ecdsa_verifyNISTEC_go_shape__ptr_uint8_(
          (crypto_ecdsa_verifyNISTEC_go_shape__ptr_uint8_::_param7)&crypto_ecdsa__dict_verifyNISTEC__ptr_crypto_internal_nistec_P384Point_,
          (crypto_ecdsa_PublicKey_0 *)crypto_ecdsa__p384,
          *(_slice_uint8 *)&pub,
          *(_slice_uint8 *)&hash.cap);
        return v15;
      }
      else
      {
        sync__ptr_Once_Do(&crypto_elliptic_initonce, (func)&off_3233A4);
        if ( crypto_elliptic_p521->params == err_4 )
        {
          sync__ptr_Once_Do(&crypto_ecdsa_p521Once, (func)&off_323760);
          sig_8 = *(_QWORD *)&sig.array;
          crypto_ecdsa_verifyNISTEC_go_shape__ptr_uint8_(
            (crypto_ecdsa_verifyNISTEC_go_shape__ptr_uint8_::_param7)&crypto_ecdsa__dict_verifyNISTEC__ptr_crypto_internal_nistec_P521Point_,
            (crypto_ecdsa_PublicKey_0 *)crypto_ecdsa__p521,
            *(_slice_uint8 *)&pub,
            *(_slice_uint8 *)&hash.cap);
          return v15;
        }
        else
        {
          return crypto_ecdsa_verifyLegacy(pub, hash, sig);
        }
      }
    }
  }
}
