// crypto/tls.extMasterFromPreMasterSecret
_slice_uint8 __gostk crypto_tls_extMasterFromPreMasterSecret(
        uint16 version,
        crypto_tls_cipherSuite_0 *suite,
        _slice_uint8 preMasterSecret,
        _slice_uint8 transcript)
{
  int v4; // r10
  int v5; // r1
  signed __int32 *p_len; // r0
  interface__0 et; // [sp+4h] [bp-44h]
  void *v8; // [sp+10h] [bp-38h]
  _slice_uint8 masterSecret; // [sp+34h] [bp-14h] BYREF
  _DWORD v10[2]; // [sp+40h] [bp-8h] BYREF
  _slice_uint8 result; // [sp+6Ch] [bp+24h]

  v5 = *(_DWORD *)(v4 + 8);
  v8 = runtime_makeslice((internal_abi_Type *)&RTYPE_uint8, 48, 48);
  if ( (unsigned __int16)(version - 769) > 1u )
  {
    if ( version != 771 )
    {
      et._type = (internal_abi_Type *)&RTYPE_string;
      et.data = (void *)&cipherSuite;
      runtime_gopanic(et);
    }

    if ( (suite->flags & 8) != 0 )
    {
      v10[0] = crypto_tls_extMasterFromPreMasterSecret_prfForVersion_prfAndHashForVersion_prf12_func1;
      v10[1] = &off_3233B4;
      p_len = v10;
    }
    else
    {
      masterSecret.len = (signed __int32)crypto_tls_extMasterFromPreMasterSecret_prfForVersion_prfAndHashForVersion_prf12_func2;
      masterSecret.cap = (signed __int32)&off_3233B0;
      p_len = &masterSecret.len;
    }
  }
  else
  {
    p_len = (signed __int32 *)&off_3233F4;
  }

  result.array = (uint8 *)((int (__gostk *)(void *, int, int, uint8 *, signed __int32, signed __int32, uint8 *, signed __int32, signed __int32, uint8 *, signed __int32, signed __int32))*p_len)(
                            v8,
                            48,
                            48,
                            preMasterSecret.array,
                            preMasterSecret.len,
                            preMasterSecret.cap,
                            crypto_tls_extendedMasterSecretLabel.array,
                            crypto_tls_extendedMasterSecretLabel.len,
                            crypto_tls_extendedMasterSecretLabel.cap,
                            transcript.array,
                            transcript.len,
                            transcript.cap);
  result.len = 48;
  result.cap = 48;
  return result;
}
