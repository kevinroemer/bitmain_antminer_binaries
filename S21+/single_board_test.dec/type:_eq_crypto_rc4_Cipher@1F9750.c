// type:.eq.crypto/rc4.Cipher
bool __gostk type__eq_crypto_rc4_Cipher(crypto_rc4_Cipher *p, crypto_rc4_Cipher *q)
{
  int v2; // r10
  int v3; // r1
  bool v5; // [sp+10h] [bp-4h]

  v3 = *(_DWORD *)(v2 + 8);
  if ( q->i != p->i || p->j != q->j )
  {
    return 0;
  }

  runtime_memequal();
  return v5;
}
