// type:.eq.crypto/aes.aesCipher
bool __gostk type__eq_crypto_aes_aesCipher(crypto_aes_aesCipher *p, crypto_aes_aesCipher *q)
{
  int v2; // r10
  int v3; // r1
  bool v5; // [sp+10h] [bp-4h]

  v3 = *(_DWORD *)(v2 + 8);
  if ( q->l != p->l )
  {
    return 0;
  }

  runtime_memequal();
  if ( !v5 )
  {
    return 0;
  }

  runtime_memequal();
  return v5;
}
