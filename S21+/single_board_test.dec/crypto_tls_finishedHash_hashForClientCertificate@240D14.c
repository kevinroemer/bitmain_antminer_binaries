// crypto/tls.finishedHash.hashForClientCertificate
_slice_uint8 __gostk crypto_tls_finishedHash_hashForClientCertificate(
        crypto_tls_finishedHash_0 h,
        uint8 sigType,
        unsigned int hashAlg)
{
  int v3; // r10
  int v4; // r1
  int v5; // r3
  bool v6; // cf
  crypto_tls_finishedHash_0 v7; // [sp+4h] [bp-48h]
  interface__0 v8; // [sp+4h] [bp-48h]
  hash_Hash_0 hash_tab; // [sp+44h] [bp-8h]
  _slice_uint8 result; // [sp+8Ch] [bp+40h]

  v4 = *(_DWORD *)(v3 + 8);
  if ( h.version < 771u )
  {
    v5 = sigType;
    if ( sigType != 228 )
    {
      v6 = h.version >= 771u;
      goto LABEL_xD90;
    }
  }
  else
  {
    v5 = sigType;
  }

  if ( !h.buffer.array )
  {
    v8._type = (internal_abi_Type *)&RTYPE_string;
    v8.data = &cipherSuite.macLen;
    runtime_gopanic(v8);
  }

  if ( v5 == 228 )
  {
    return h.buffer;
  }

  v6 = h.version >= 771u;

LABEL_xD90:
  if ( v6 )
  {
    hash_tab = crypto_Hash_New(hashAlg);
    ((void (__gostk *)(void *, uint8 *, signed __int32, signed __int32))hash_tab.tab[1].Fun[0])(
      hash_tab.data,
      h.buffer.array,
      h.buffer.len,
      h.buffer.cap);
    result.array = (uint8 *)((int (__gostk *)(void *, _DWORD, _DWORD, _DWORD))hash_tab.tab[1].Hash)(
                              hash_tab.data,
                              0,
                              0,
                              0);
    result.len = (signed __int32)v7.clientMD5.data;
    result.cap = (signed __int32)v7.serverMD5.tab;
  }

  else if ( v5 == 227 )
  {
    ((void (*)(void))h.server.tab[1].Hash)();
    return *(_slice_uint8 *)&v7.clientMD5.tab;
  }
  else
  {
    ((void (*)(void))loc_8F06C)();
    return crypto_tls_finishedHash_Sum(v7);
  }

  return result;
}
