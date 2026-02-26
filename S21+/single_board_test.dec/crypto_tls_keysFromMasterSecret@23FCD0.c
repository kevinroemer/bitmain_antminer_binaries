// crypto/tls.keysFromMasterSecret
retval_23FCD0 __gostk crypto_tls_keysFromMasterSecret(
        uint16 version,
        crypto_tls_cipherSuite_0 *suite,
        _slice_uint8 masterSecret,
        _slice_uint8 clientRandom,
        _slice_uint8 serverRandom,
        int macLen,
        int keyLen,
        int ivLen)
{
  int v8; // r10
  int v9; // r1
  void *array; // r0
  signed __int32 len; // r1
  int cap; // r2
  int v13; // r2
  int v14; // r3
  void *v15; // r4
  int (**v16)(int, signed __int32, signed __int32, uint8 *, signed __int32, signed __int32, uint8 *, signed __int32, int, uint8 *, signed __int32); // r0
  unsigned __int32 v17; // r3
  unsigned __int32 v18; // r6
  unsigned __int32 v19; // r8
  interface__0 et; // [sp+4h] [bp-60h]
  void *num; // [sp+10h] [bp-54h]
  uint8 *numa; // [sp+10h] [bp-54h]
  runtime_slice v23; // [sp+18h] [bp-4Ch]
  runtime_slice v24; // [sp+18h] [bp-4Ch]
  int v25; // [sp+34h] [bp-30h]
  int v26; // [sp+34h] [bp-30h]
  unsigned int oldCap; // [sp+38h] [bp-2Ch]
  int oldCapa; // [sp+38h] [bp-2Ch]
  unsigned __int32 keyMaterial_len; // [sp+3Ch] [bp-28h]
  void *oldPtr; // [sp+48h] [bp-1Ch]
  uint8 *v31; // [sp+50h] [bp-14h]
  _DWORD v32[2]; // [sp+54h] [bp-10h] BYREF
  _DWORD v33[2]; // [sp+5Ch] [bp-8h] BYREF
  retval_23FCD0 clientMAC; // [sp+A0h] [bp+3Ch]

  v9 = *(_DWORD *)(v8 + 8);
  num = runtime_makeslice((internal_abi_Type *)&RTYPE_uint8, 0, serverRandom.len + clientRandom.len);
  array = num;
  len = serverRandom.len;
  cap = serverRandom.len + clientRandom.len;
  if ( serverRandom.len > (unsigned int)(serverRandom.len + clientRandom.len) )
  {
    v23 = runtime_growslice(
            num,
            serverRandom.len,
            serverRandom.len + clientRandom.len,
            serverRandom.len,
            (internal_abi_Type *)&RTYPE_uint8);
    array = v23.array;
    len = v23.len;
    cap = v23.cap;
  }

  oldCap = cap;
  v25 = len;
  oldPtr = array;
  runtime_memmove();
  v13 = clientRandom.len + v25;
  v14 = oldCap;
  if ( oldCap < clientRandom.len + v25 )
  {
    v24 = runtime_growslice(oldPtr, clientRandom.len + v25, oldCap, clientRandom.len, (internal_abi_Type *)&RTYPE_uint8);
    v13 = v24.len;
    v15 = v24.array;
    v14 = v24.cap;
  }
  else
  {
    v15 = oldPtr;
  }

  oldCapa = v14;
  v26 = v13;
  runtime_memmove();
  keyMaterial_len = 2 * macLen + 2 * keyLen + 2 * ivLen;
  numa = (uint8 *)runtime_makeslice((internal_abi_Type *)&RTYPE_uint8, keyMaterial_len, keyMaterial_len);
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
      v33[0] = crypto_tls_keysFromMasterSecret_prfForVersion_prfAndHashForVersion_prf12_func1;
      v33[1] = &off_3233B4;
      v16 = (int (**)(int, signed __int32, signed __int32, uint8 *, signed __int32, signed __int32, uint8 *, signed __int32, int, uint8 *, signed __int32))v33;
    }
    else
    {
      v32[0] = crypto_tls_keysFromMasterSecret_prfForVersion_prfAndHashForVersion_prf12_func2;
      v32[1] = &off_3233B0;
      v16 = (int (**)(int, signed __int32, signed __int32, uint8 *, signed __int32, signed __int32, uint8 *, signed __int32, int, uint8 *, signed __int32))v32;
    }
  }
  else
  {
    v16 = &off_3233F4;
  }

  v31 = numa;
  ((void (__gostk *)(uint8 *, unsigned __int32, unsigned __int32, uint8 *, signed __int32, signed __int32, uint8 *, signed __int32, signed __int32, void *, int, int))*v16)(
    numa,
    keyMaterial_len,
    keyMaterial_len,
    masterSecret.array,
    masterSecret.len,
    masterSecret.cap,
    crypto_tls_keyExpansionLabel.array,
    crypto_tls_keyExpansionLabel.len,
    crypto_tls_keyExpansionLabel.cap,
    v15,
    v26,
    oldCapa);
  if ( macLen > keyMaterial_len )
  {
    runtime_panicSliceAcap();
  }

  v17 = keyMaterial_len - macLen;
  if ( macLen > keyMaterial_len - macLen )
  {
    runtime_panicSliceAcap();
  }

  v18 = v17 - macLen;
  if ( keyLen > v17 - macLen )
  {
    runtime_panicSliceAcap();
  }

  v19 = v18 - keyLen;
  if ( keyLen > v18 - keyLen )
  {
    runtime_panicSliceAcap();
  }

  if ( ivLen > v19 - keyLen )
  {
    runtime_panicSliceAcap();
  }

  if ( ivLen > v19 - keyLen - ivLen )
  {
    runtime_panicSliceAcap();
  }

  clientMAC.clientMAC.array = v31;
  clientMAC.clientMAC.len = macLen;
  clientMAC.clientMAC.cap = 2 * macLen + 2 * keyLen + 2 * ivLen;
  clientMAC.serverMAC.array = &v31[macLen & ((int)(macLen - keyMaterial_len) >> 31)];
  clientMAC.serverMAC.len = macLen;
  clientMAC.serverMAC.cap = keyMaterial_len - macLen;
  clientMAC.clientKey.array = &clientMAC.serverMAC.array[macLen & ((int)(macLen - v17) >> 31)];
  clientMAC.clientKey.len = keyLen;
  clientMAC.clientKey.cap = v17 - macLen;
  clientMAC.serverKey.array = &clientMAC.clientKey.array[keyLen & ((int)(keyLen - v18) >> 31)];
  clientMAC.serverKey.len = keyLen;
  clientMAC.serverKey.cap = v18 - keyLen;
  clientMAC.clientIV.array = &clientMAC.serverKey.array[keyLen & ((int)(keyLen - v19) >> 31)];
  clientMAC.clientIV.len = ivLen;
  clientMAC.clientIV.cap = v19 - keyLen;
  clientMAC.serverIV.array = &clientMAC.clientIV.array[ivLen & ((int)(ivLen - (v19 - keyLen)) >> 31)];
  clientMAC.serverIV.len = ivLen;
  clientMAC.serverIV.cap = v19 - keyLen - ivLen;
  return clientMAC;
}
