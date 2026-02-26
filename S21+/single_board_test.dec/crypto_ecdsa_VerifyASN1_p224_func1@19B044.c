// crypto/ecdsa.VerifyASN1.p224.func1
void __gostk crypto_ecdsa_VerifyASN1_p224_func1()
{
  crypto_ecdsa_nistCurve__ptr_crypto_internal_nistec_P224Point_ **v0; // r8
  int v1; // r10
  int v2; // r1
  crypto_ecdsa_nistCurve__ptr_crypto_internal_nistec_P224Point_ *p_crypto_ecdsa_nistCurve__ptr_crypto_internal_nistec_P224Point_; // r0
  internal_abi_Type *typ; // [sp+4h] [bp-10h]

  v2 = *(_DWORD *)(v1 + 8);
  p_crypto_ecdsa_nistCurve__ptr_crypto_internal_nistec_P224Point_ = (crypto_ecdsa_nistCurve__ptr_crypto_internal_nistec_P224Point_ *)runtime_newobject((internal_abi_Type *)&RTYPE_crypto_ecdsa_nistCurve__ptr_crypto_internal_nistec_P224Point_);
  p_crypto_ecdsa_nistCurve__ptr_crypto_internal_nistec_P224Point_->newPoint = (PTR_func__ptr_crypto_internal_nistec_P224Point)off_32374C;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    *v0 = p_crypto_ecdsa_nistCurve__ptr_crypto_internal_nistec_P224Point_;
    v0[1] = (crypto_ecdsa_nistCurve__ptr_crypto_internal_nistec_P224Point_ *)crypto_ecdsa__p224;
  }

  crypto_ecdsa__p224 = (crypto_ecdsa_nistCurve__ptr_crypto_internal_nistec_P224Point__0 *)p_crypto_ecdsa_nistCurve__ptr_crypto_internal_nistec_P224Point_;
  typ = (internal_abi_Type *)crypto_elliptic_P224().tab;
  crypto_ecdsa_precomputeParams_go_shape__ptr_uint8_(
    (crypto_ecdsa_precomputeParams_go_shape__ptr_uint8_::_param0)&crypto_ecdsa__dict_precomputeParams__ptr_crypto_internal_nistec_P521Point_.N,
    (crypto_elliptic_Curve_0)__PAIR64__((unsigned int)typ, (unsigned int)crypto_ecdsa__p224));
}
