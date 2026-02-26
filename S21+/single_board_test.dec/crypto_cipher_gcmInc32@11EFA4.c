// crypto/cipher.gcmInc32
void __gostk crypto_cipher_gcmInc32(uint8 (*counterBlock)[16])
{
  unsigned int v1; // r1

  v1 = _byteswap_ulong(*(_DWORD *)&(*counterBlock)[12]) + 1;
  (*counterBlock)[12] = HIBYTE(v1);
  (*counterBlock)[13] = BYTE2(v1);
  (*counterBlock)[14] = BYTE1(v1);
  (*counterBlock)[15] = v1;
}
