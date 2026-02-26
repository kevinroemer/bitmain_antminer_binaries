// crypto/ed25519.PublicKey.Equal
bool __gostk crypto_ed25519_PublicKey_Equal(crypto_ed25519_PublicKey pub, crypto_PublicKey_0 x)
{
  signed __int32 v2; // r3
  unsigned __int8 v3; // r4
  unsigned int v4; // r0
  char v5; // r5

  if ( x._type != &RTYPE_crypto_ed25519_PublicKey )
  {
    return 0;
  }

  if ( pub.len == *((_DWORD *)x.data + 1) )
  {
    v2 = 0;
    v3 = 0;
    while ( pub.len > v2 )
    {
      v5 = pub.array[v2] ^ *(_BYTE *)(*(_DWORD *)x.data + v2);
      ++v2;
      v3 |= v5;
    }

    v4 = ((unsigned int)v3 - 1) >> 31;
  }
  else
  {
    v4 = 0;
  }

  return v4 == 1;
}
