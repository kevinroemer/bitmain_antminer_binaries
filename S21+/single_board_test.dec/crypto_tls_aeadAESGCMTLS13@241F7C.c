// crypto/tls.aeadAESGCMTLS13
crypto_tls_aead_0 __gostk crypto_tls_aeadAESGCMTLS13(_slice_uint8 key, _slice_uint8 nonceMask)
{
  _DWORD *v2; // r8
  int v3; // r10
  int v4; // r1
  int v5; // r0
  crypto_tls_xorNonceAEAD *p_crypto_tls_xorNonceAEAD; // r0
  void *v7; // r1
  interface__0 keya; // [sp+4h] [bp-2Ch]
  _BYTE tagSize[20]; // [sp+10h] [bp-20h]
  crypto_tls_xorNonceAEAD *ret; // [sp+2Ch] [bp-4h]
  crypto_tls_aead_0 result; // [sp+4Ch] [bp+1Ch]

  v4 = *(_DWORD *)(v3 + 8);
  if ( nonceMask.len != 12 )
  {
LABEL_x20B0:
    keya._type = (internal_abi_Type *)&RTYPE_string;
    keya.data = &msg.nonce;
    runtime_gopanic(keya);
  }

  *(retval_120550 *)tagSize = crypto_aes_NewCipher(key);
  v5 = *(_DWORD *)&tagSize[8];
  if ( *(_DWORD *)&tagSize[8] )
  {
LABEL_x209C:
    runtime_gopanic((interface__0)__PAIR64__(*(unsigned int *)&tagSize[12], *(_DWORD *)(v5 + 4)));
    goto LABEL_x20B0;
  }

  *(retval_11DEA0 *)&tagSize[4] = crypto_cipher_newGCMWithNonceAndTagSize(*(crypto_cipher_Block_0 *)tagSize, 12, 16);
  if ( *(_DWORD *)&tagSize[12] )
  {
    runtime_gopanic((interface__0)__PAIR64__(*(unsigned int *)&tagSize[16], *(_DWORD *)(*(_DWORD *)&tagSize[12] + 4)));
    goto LABEL_x209C;
  }

  p_crypto_tls_xorNonceAEAD = (crypto_tls_xorNonceAEAD *)runtime_newobject((internal_abi_Type *)&RTYPE_crypto_tls_xorNonceAEAD);
  p_crypto_tls_xorNonceAEAD->aead.tab = *(void **)&tagSize[4];
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier1();
    v7 = *(void **)&tagSize[8];
    *v2 = *(_DWORD *)&tagSize[8];
  }
  else
  {
    v7 = *(void **)&tagSize[8];
  }

  p_crypto_tls_xorNonceAEAD->aead.data = v7;
  if ( (crypto_tls_xorNonceAEAD *)nonceMask.array != p_crypto_tls_xorNonceAEAD )
  {
    ret = p_crypto_tls_xorNonceAEAD;
    runtime_memmove();
    p_crypto_tls_xorNonceAEAD = ret;
  }

  result.tab = (internal_abi_ITab *)go_itab__ptr_crypto_tls_xorNonceAEAD_comma_crypto_tls_aead;
  result.data = p_crypto_tls_xorNonceAEAD;
  return result;
}
