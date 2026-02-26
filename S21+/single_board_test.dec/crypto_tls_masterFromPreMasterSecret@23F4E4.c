// crypto/tls.masterFromPreMasterSecret
_slice_uint8 __gostk crypto_tls_masterFromPreMasterSecret(
        uint16 version,
        crypto_tls_cipherSuite_0 *suite,
        _slice_uint8 preMasterSecret,
        _slice_uint8 clientRandom,
        _slice_uint8 serverRandom)
{
  int v5; // r10
  int v6; // r1
  void *array; // r0
  signed __int32 len; // r1
  int cap; // r2
  int v10; // r2
  int v11; // r3
  void *v12; // r4
  signed __int32 *p_len; // r0
  interface__0 et; // [sp+4h] [bp-50h]
  void *num; // [sp+10h] [bp-44h]
  uint8 *numa; // [sp+10h] [bp-44h]
  runtime_slice v17; // [sp+18h] [bp-3Ch]
  runtime_slice v18; // [sp+18h] [bp-3Ch]
  signed __int32 v19; // [sp+34h] [bp-20h]
  int v20; // [sp+34h] [bp-20h]
  unsigned int oldCap; // [sp+38h] [bp-1Ch]
  int oldCapa; // [sp+38h] [bp-1Ch]
  void *oldPtr; // [sp+3Ch] [bp-18h]
  _slice_uint8 masterSecret; // [sp+40h] [bp-14h] BYREF
  _DWORD v25[2]; // [sp+4Ch] [bp-8h] BYREF
  _slice_uint8 result; // [sp+84h] [bp+30h]

  v6 = *(_DWORD *)(v5 + 8);
  num = runtime_makeslice((internal_abi_Type *)&RTYPE_uint8, 0, clientRandom.len + serverRandom.len);
  array = num;
  len = clientRandom.len;
  cap = clientRandom.len + serverRandom.len;
  if ( clientRandom.len > (unsigned int)(clientRandom.len + serverRandom.len) )
  {
    v17 = runtime_growslice(
            num,
            clientRandom.len,
            clientRandom.len + serverRandom.len,
            clientRandom.len,
            (internal_abi_Type *)&RTYPE_uint8);
    array = v17.array;
    len = v17.len;
    cap = v17.cap;
  }

  oldPtr = array;
  v19 = len;
  oldCap = cap;
  runtime_memmove();
  v10 = serverRandom.len + v19;
  v11 = oldCap;
  if ( oldCap < serverRandom.len + v19 )
  {
    v18 = runtime_growslice(oldPtr, serverRandom.len + v19, oldCap, serverRandom.len, (internal_abi_Type *)&RTYPE_uint8);
    v10 = v18.len;
    v12 = v18.array;
    v11 = v18.cap;
  }
  else
  {
    v12 = oldPtr;
  }

  v20 = v10;
  oldCapa = v11;
  runtime_memmove();
  numa = (uint8 *)runtime_makeslice((internal_abi_Type *)&RTYPE_uint8, 48, 48);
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
      v25[0] = crypto_tls_masterFromPreMasterSecret_prfForVersion_prfAndHashForVersion_prf12_func1;
      v25[1] = &off_3233B4;
      p_len = v25;
    }
    else
    {
      masterSecret.len = (signed __int32)crypto_tls_masterFromPreMasterSecret_prfForVersion_prfAndHashForVersion_prf12_func2;
      masterSecret.cap = (signed __int32)&off_3233B0;
      p_len = &masterSecret.len;
    }
  }
  else
  {
    p_len = (signed __int32 *)&off_3233F4;
  }

  masterSecret.array = numa;
  ((void (__gostk *)(uint8 *, int, int, uint8 *, signed __int32, signed __int32, uint8 *, signed __int32, signed __int32, void *, int, int))*p_len)(
    numa,
    48,
    48,
    preMasterSecret.array,
    preMasterSecret.len,
    preMasterSecret.cap,
    crypto_tls_masterSecretLabel.array,
    crypto_tls_masterSecretLabel.len,
    crypto_tls_masterSecretLabel.cap,
    v12,
    v20,
    oldCapa);
  result.array = masterSecret.array;
  result.len = 48;
  result.cap = 48;
  return result;
}
