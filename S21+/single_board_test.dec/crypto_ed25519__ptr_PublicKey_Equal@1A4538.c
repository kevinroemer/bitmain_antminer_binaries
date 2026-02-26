// crypto/ed25519.(*PublicKey).Equal
bool __gostk crypto_ed25519__ptr_PublicKey_Equal(crypto_ed25519_PublicKey *pub, crypto_PublicKey_0 x)
{
  int v2; // r10
  int v3; // r1
  crypto_ed25519_PublicKey ***v4; // r1
  int v5; // r2
  int v6; // r1
  signed __int32 len; // r3
  signed __int32 v8; // r1
  unsigned __int8 v9; // r4
  unsigned int v10; // r0
  char v12; // r5
  char v13; // [sp+0h] [bp+0h] BYREF

  v3 = *(_DWORD *)(v2 + 8);
  v4 = *(crypto_ed25519_PublicKey ****)(v2 + 16);
  if ( v4 )
  {
    if ( &pub == *v4 )
    {
      *v4 = (crypto_ed25519_PublicKey **)&v13;
    }
  }

  if ( !pub )
  {
    runtime_panicwrap();
  }

  if ( x._type == &RTYPE_crypto_ed25519_PublicKey )
  {
    v5 = *(_DWORD *)x.data;
    v6 = *((_DWORD *)x.data + 1);
  }
  else
  {
    v6 = 0;
    v5 = 0;
  }

  if ( x._type != &RTYPE_crypto_ed25519_PublicKey )
  {
    return 0;
  }

  len = pub->len;
  if ( v6 == len )
  {
    v8 = 0;
    v9 = 0;
    while ( v8 < len )
    {
      v12 = pub->array[v8] ^ *(_BYTE *)(v5 + v8);
      ++v8;
      v9 |= v12;
    }

    v10 = ((unsigned int)v9 - 1) >> 31;
  }
  else
  {
    v10 = 0;
  }

  return v10 == 1;
}
