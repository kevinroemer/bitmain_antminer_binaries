// crypto/rc4.(*Cipher).Reset
void __gostk crypto_rc4__ptr_Cipher_Reset(crypto_rc4_Cipher *c)
{
  int v1; // r10
  int v2; // r1
  int v3; // r11

  v2 = *(_DWORD *)(v1 + 8);
  v3 = SLOBYTE(c->s[0]);
  runtime_memclrNoHeapPointers();
  c->i = 0;
  c->j = 0;
}
