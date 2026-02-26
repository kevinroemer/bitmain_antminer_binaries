// crypto/tls.(*clientHandshakeState).establishKeys
error_0 __gostk crypto_tls__ptr_clientHandshakeState_establishKeys(crypto_tls_clientHandshakeState_0 *hs)
{
  int v1; // r10
  int v2; // r1
  crypto_tls_cipherSuite_0 *suite; // r1
  void (__gostk **cipher)(uint8 *, signed __int32, signed __int32); // r7
  signed __int32 len; // r1
  internal_abi_ITab *v6; // r2
  int v7; // r3
  signed __int32 v8; // r4
  internal_abi_ITab *v9; // r5
  internal_abi_ITab *v10; // r6
  internal_abi_Type *v11; // r7
  internal_abi_Type *v12; // r0
  internal_abi_Type *v13; // r0
  crypto_tls_Conn_0 *v14; // r8
  int v15; // r0
  int v16; // r0
  int masterSecret_4; // [sp+10h] [bp-CCh]
  int clientRandom_4; // [sp+1Ch] [bp-C0h]
  int clientRandom_4a; // [sp+1Ch] [bp-C0h]
  internal_abi_Type *clientRandom_8; // [sp+20h] [bp-BCh]
  internal_abi_ITab *serverRandom; // [sp+24h] [bp-B8h]
  retval_23FCD0 v22; // [sp+3Ch] [bp-A0h]
  internal_abi_ITab *clientHash_tab; // [sp+A8h] [bp-34h]
  crypto_tls_Conn_0 *c; // [sp+D4h] [bp-8h]
  internal_abi_Type *clientCipher__type_0; // [sp+D8h] [bp-4h]
  error_0 result; // [sp+E4h] [bp+8h]

  v2 = *(_DWORD *)(v1 + 8);
  c = hs->c;
  v22 = crypto_tls_keysFromMasterSecret(
          hs->c->vers,
          hs->suite,
          hs->masterSecret,
          hs->hello->random,
          hs->serverHello->random,
          hs->suite->macLen,
          hs->suite->keyLen,
          hs->suite->ivLen);
  suite = hs->suite;
  cipher = (void (__gostk **)(uint8 *, signed __int32, signed __int32))suite->cipher;
  if ( cipher )
  {
    (*cipher)(v22.clientKey.array, v22.clientKey.len, v22.clientKey.cap);
    clientHash_tab = (internal_abi_ITab *)(*(int (__gostk **)(uint8 *, signed __int32, signed __int32))hs->suite->mac)(
                                            v22.clientMAC.array,
                                            v22.clientMAC.len,
                                            v22.clientMAC.cap);
    (*(void (__gostk **)(uint8 *, signed __int32, signed __int32))hs->suite->cipher)(
      v22.serverKey.array,
      v22.serverKey.len,
      v22.serverKey.cap);
    masterSecret_4 = (*(int (__gostk **)(uint8 *, signed __int32, signed __int32))hs->suite->mac)(
                       v22.serverMAC.array,
                       v22.serverMAC.len,
                       v22.serverMAC.cap);
    len = v22.serverIV.len;
    v6 = serverRandom;
    v7 = masterSecret_4;
    v8 = v22.clientIV.len;
    v9 = serverRandom;
    v10 = clientHash_tab;
    v11 = clientRandom_8;
    v12 = clientRandom_8;
  }
  else
  {
    clientRandom_4 = (*(int (__gostk **)(uint8 *, signed __int32, signed __int32, uint8 *, signed __int32, signed __int32))suite->aead)(
                       v22.clientKey.array,
                       v22.clientKey.len,
                       v22.clientKey.cap,
                       v22.clientIV.array,
                       v22.clientIV.len,
                       v22.clientIV.cap);
    v13 = (internal_abi_Type *)clientRandom_4;
    if ( clientRandom_4 )
    {
      v13 = *(internal_abi_Type **)(clientRandom_4 + 4);
    }

    clientCipher__type_0 = v13;
    clientRandom_4a = (*(int (__gostk **)(uint8 *, signed __int32, signed __int32, uint8 *, signed __int32, signed __int32))hs->suite->aead)(
                        v22.serverKey.array,
                        v22.serverKey.len,
                        v22.serverKey.cap,
                        v22.serverIV.array,
                        v22.serverIV.len,
                        v22.serverIV.cap);
    v12 = (internal_abi_Type *)clientRandom_4a;
    if ( clientRandom_4a )
    {
      v12 = *(internal_abi_Type **)(clientRandom_4a + 4);
    }

    v6 = (internal_abi_ITab *)clientRandom_8;
    len = 0;
    v7 = 0;
    v8 = 0;
    v9 = (internal_abi_ITab *)clientRandom_8;
    v10 = nullptr;
    v11 = clientCipher__type_0;
  }

  v14 = c;
  c->in.version = c->vers;
  c->in.nextCipher._type = v12;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier4();
    c->conn.tab = v6;
    c->conn.data = *(void **)(v15 + 276);
    *(_DWORD *)&c->isClient = len;
    c->handshakeFn = *(funccontext_Context_error *)(v15 + 284);
    v14 = (crypto_tls_Conn_0 *)v15;
  }

  v14->in.nextCipher.data = v6;
  v14->in.nextMac.tab = (internal_abi_ITab *)v7;
  v14->in.nextMac.data = (void *)len;
  v14->out.version = v14->vers;
  v14->out.nextCipher._type = v11;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier4();
    v14->conn.tab = v9;
    v14->conn.data = *(void **)(v16 + 368);
    *(_DWORD *)&v14->isClient = v8;
    v14->handshakeFn = *(funccontext_Context_error *)(v16 + 376);
    v14 = (crypto_tls_Conn_0 *)v16;
  }

  v14->out.nextCipher.data = v9;
  v14->out.nextMac.tab = v10;
  v14->out.nextMac.data = (void *)v8;
  result.tab = nullptr;
  result.data = nullptr;
  return result;
}
