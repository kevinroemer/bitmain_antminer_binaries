// crypto/tls.rsaKeyAgreement.generateClientKeyExchange
retval_23C3CC __gostk crypto_tls_rsaKeyAgreement_generateClientKeyExchange(
        internal_abi_ITab **a1,
        crypto_tls_clientHelloMsg *clientHello,
        crypto_x509_Certificate_0 *cert)
{
  uint8 **v3; // r8
  int v4; // r10
  int v5; // r1
  uint8 *v6; // r0
  io_Reader_0 v7; // r2
  internal_abi_ITab *tab; // r2
  internal_abi_ITab *data; // r1
  uint8 *v10; // r0
  signed __int32 v11; // r1
  crypto_tls_clientKeyExchangeMsg *v12; // r2
  unsigned int len; // r1
  int v14; // r3
  errors_errorString *p_errors_errorString; // r0
  internal_abi_Type *et; // [sp+4h] [bp-40h]
  _slice_uint8 cap; // [sp+Ch] [bp-38h]
  _slice_uint8 msg; // [sp+10h] [bp-34h]
  retval_1A4E38 v19; // [sp+1Ch] [bp-28h]
  error_0 err; // [sp+20h] [bp-24h]
  crypto_tls_clientKeyExchangeMsg *ckx; // [sp+3Ch] [bp-8h]
  uint8 *v22; // [sp+40h] [bp-4h]
  retval_23C3CC result; // [sp+54h] [bp+10h]

  v5 = *(_DWORD *)(v4 + 8);
  v6 = (uint8 *)runtime_makeslice((internal_abi_Type *)&RTYPE_uint8, 48, 48);
  *v6 = HIBYTE(clientHello->vers);
  v6[1] = clientHello->vers;
  v7.tab = *a1;
  if ( *a1 )
  {
    v7.data = a1[1];
  }
  else
  {
    v7 = crypto_rand_Reader;
  }

  v22 = v6;
  cap.array = v6 + 2;
  *(_QWORD *)&cap.len = 197568495662LL;
  err = io_ReadAtLeast(v7, cap, 46).err;
  if ( err.tab )
  {
    result._r0[0] = 0;
    result._r0[1] = 0;
    result._r0[2] = 0;
    result._r0[3] = 0;
    *(error_0 *)&result._r0[4] = err;
  }

  else if ( cert->PublicKey._type == &RTYPE__ptr_crypto_rsa_PublicKey )
  {
    tab = *a1;
    if ( *a1 )
    {
      data = a1[1];
    }
    else
    {
      tab = crypto_rand_Reader.tab;
      data = (internal_abi_ITab *)crypto_rand_Reader.data;
    }

    msg.array = v22;
    *(_QWORD *)&msg.len = 206158430256LL;
    v19 = crypto_rsa_EncryptPKCS1v15(
            (io_Reader_0)__PAIR64__((unsigned int)data, (unsigned int)tab),
            (crypto_rsa_PublicKey *)cert->PublicKey.data,
            msg);
    if ( v19._r1.tab )
    {
      result._r0[0] = 0;
      result._r0[1] = 0;
      result._r0[2] = 0;
      result._r0[3] = 0;
      *(error_0 *)&result._r0[4] = v19._r1;
    }
    else
    {
      ckx = (crypto_tls_clientKeyExchangeMsg *)runtime_newobject((internal_abi_Type *)&RTYPE_crypto_tls_clientKeyExchangeMsg);
      v10 = (uint8 *)runtime_makeslice((internal_abi_Type *)&RTYPE_uint8, v19._r0.len + 2, v19._r0.len + 2);
      v11 = v19._r0.len + 2;
      v12 = ckx;
      ckx->ciphertext.len = v19._r0.len + 2;
      ckx->ciphertext.cap = v19._r0.len + 2;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier2();
        *v3 = v10;
        v3[1] = v12->ciphertext.array;
      }

      v12->ciphertext.array = v10;
      if ( !v11 )
      {
        runtime_panicIndex();
      }

      *v12->ciphertext.array = BYTE1(v19._r0.len);
      if ( v12->ciphertext.len <= 1u )
      {
        runtime_panicIndex();
      }

      v12->ciphertext.array[1] = v19._r0.len;
      len = v12->ciphertext.len;
      if ( len < 2 )
      {
        runtime_panicSliceB();
      }

      v14 = ((2 - v12->ciphertext.cap) >> 31) & 2;
      if ( v19._r0.array != &v12->ciphertext.array[v14] )
      {
        et = (internal_abi_Type *)&v12->ciphertext.array[v14];
        runtime_memmove();
        v12 = ckx;
      }

      result._r0[0] = v22;
      result._r0[1] = 48;
      result._r0[2] = 48;
      result._r0[3] = v12;
      result._r0[4] = 0;
      result._r0[5] = 0;
    }
  }
  else
  {
    p_errors_errorString = (errors_errorString *)runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
    p_errors_errorString->s.len = 76;
    p_errors_errorString->s.str = (uint8 *)"tls: server certificate contains incorrect key type for selected ciphersuite";
    result._r0[0] = 0;
    result._r0[1] = 0;
    result._r0[2] = 0;
    result._r0[3] = 0;
    result._r0[4] = go_itab__ptr_errors_errorString_comma_error;
    result._r0[5] = p_errors_errorString;
  }

  return result;
}
