// crypto/tls.transcriptMsg
error_0 __gostk crypto_tls_transcriptMsg(crypto_tls_handshakeMessage_0 msg, crypto_tls_transcriptHash_0 h)
{
  int v2; // r10
  int v3; // r1
  internal_abi_ITab *tab; // r0
  internal_abi_ITab *v5; // r1
  internal_abi_Type *v6; // [sp+8h] [bp-1Ch]
  internal_abi_ITab *v8; // [sp+20h] [bp-4h]
  error_0 result; // [sp+38h] [bp+14h]
  error_0 v10; // 0:^14.8

  v3 = *(_DWORD *)(v2 + 8);
  tab = msg.tab;
  if ( msg.tab )
  {
    tab = runtime_typeAssert(&crypto_tls__typeAssert_72, msg.tab->Type);
    v5 = msg.tab;
  }
  else
  {
    v5 = nullptr;
  }

  if ( tab )
  {
    v8 = tab;
    ((void (*)(void))tab[1].Inter)();
    if ( v6 )
    {
      ((void (*)(void))v8[1].Inter)();
      ((void (*)(void))h.tab->Fun[0])();
      result.tab = nullptr;
      result.data = nullptr;
      return result;
    }

    v5 = msg.tab;
  }

  ((void (*)(void))v5->Fun[0])();
  if ( v10.tab )
  {
    return v10;
  }

  ((void (*)(void))h.tab->Fun[0])();
  result.tab = nullptr;
  result.data = nullptr;
  return result;
}
