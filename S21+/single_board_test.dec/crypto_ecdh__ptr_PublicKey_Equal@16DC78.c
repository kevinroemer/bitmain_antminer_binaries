// crypto/ecdh.(*PublicKey).Equal
bool __gostk crypto_ecdh__ptr_PublicKey_Equal(crypto_ecdh_PublicKey_0 *k, crypto_PublicKey_0 x)
{
  int v2; // r10
  int v3; // r1
  crypto_ecdh_PublicKey_0 *v4; // r0
  _DWORD *data; // r2
  _BOOL4 v6; // r1
  signed __int32 len; // r1
  uint8 *array; // r0
  int v9; // r2
  signed __int32 v10; // r3
  unsigned __int8 v11; // r4
  unsigned int v12; // r0
  char v14; // r5
  bool v15; // [sp+10h] [bp-4h]

  v3 = *(_DWORD *)(v2 + 8);
  if ( x._type != &RTYPE__ptr_crypto_ecdh_PublicKey )
  {
    return 0;
  }

  v4 = k;
  data = x.data;
  if ( *(internal_abi_ITab **)x.data == k->curve.tab )
  {
    v15 = runtime_ifaceeq(k->curve.tab, k->curve.data, *((void **)x.data + 1));
    data = x.data;
    v6 = v15;
    v4 = k;
  }
  else
  {
    v6 = 0;
  }

  if ( !v6 )
  {
    return 0;
  }

  len = v4->publicKey.len;
  if ( len == data[3] )
  {
    array = v4->publicKey.array;
    v9 = data[2];
    v10 = 0;
    v11 = 0;
    while ( v10 < len )
    {
      v14 = array[v10] ^ *(_BYTE *)(v9 + v10);
      ++v10;
      v11 |= v14;
    }

    v12 = ((unsigned int)v11 - 1) >> 31;
  }
  else
  {
    v12 = 0;
  }

  return v12 == 1;
}
