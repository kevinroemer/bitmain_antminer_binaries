int __fastcall ssl3_get_cipher_by_id(int a1)
{
  int result; // r0
  _DWORD v2[17]; // [sp+0h] [bp-44h] BYREF

  v2[3] = a1;
  result = OBJ_bsearch_ssl_cipher_id(v2, &tls13_ciphers, 5);
  if ( !result )
  {
    result = OBJ_bsearch_ssl_cipher_id(v2, &ssl3_ciphers, 164);
    if ( !result )
    {
      return OBJ_bsearch_ssl_cipher_id(v2, &ssl3_scsvs, 2);
    }
  }

  return result;
}
