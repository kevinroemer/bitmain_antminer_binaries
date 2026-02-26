int ENGINE_register_all_complete()
{
  _DWORD *i; // r4
  int v1; // r3

  for ( i = (_DWORD *)ENGINE_get_first(); i; i = (_DWORD *)ENGINE_get_next(i) )
  {
    while ( 1 )
    {
      v1 = i[21];
      if ( (v1 & 8) == 0 )
      {
        break;
      }

      i = (_DWORD *)ENGINE_get_next(i);
      if ( !i )
      {
        return 1;
      }
    }

    ENGINE_register_ciphers(i, v1 << 28);
    ENGINE_register_digests(i);
    ENGINE_register_RSA(i);
    ENGINE_register_DSA(i);
    ENGINE_register_DH(i);
    ENGINE_register_ECDH(i);
    ENGINE_register_ECDSA(i);
    ENGINE_register_RAND(i);
    ENGINE_register_pkey_meths(i);
  }

  return 1;
}
