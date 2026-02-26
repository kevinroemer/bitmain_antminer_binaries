// crypto/internal/hpke.(*Sender).Seal
retval_1FF25C __gostk crypto_internal_hpke__ptr_Sender_Seal(
        crypto_internal_hpke_Sender_0 *s,
        _slice_uint8 aad,
        _slice_uint8 plaintext)
{
  int v3; // r10
  int v4; // r1
  _slice_uint8 Nonce; // [sp+8h] [bp-3Ch]
  signed __int32 v6; // [sp+3Ch] [bp-8h]
  signed __int32 v7; // [sp+40h] [bp-4h]
  retval_1FF25C result; // [sp+64h] [bp+20h]

  v4 = *(_DWORD *)(v3 + 8);
  Nonce = crypto_internal_hpke__ptr_Sender_nextNonce(s);
  result._r0.array = (uint8 *)((int (__gostk *)(void *, _DWORD, _DWORD, _DWORD, uint8 *, signed __int32, signed __int32, uint8 *, signed __int32, signed __int32, uint8 *, signed __int32, signed __int32))s->aead.tab[1].Hash)(
                                s->aead.data,
                                0,
                                0,
                                0,
                                Nonce.array,
                                Nonce.len,
                                Nonce.cap,
                                plaintext.array,
                                plaintext.len,
                                plaintext.cap,
                                aad.array,
                                aad.len,
                                aad.cap);
  result._r0.len = v6;
  result._r0.cap = v7;
  result._r1.tab = nullptr;
  result._r1.data = nullptr;
  return result;
}
