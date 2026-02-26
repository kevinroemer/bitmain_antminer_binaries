int __fastcall SSL_CIPHER_get_cipher_nid(int result)
{
  int v1; // r3
  int v2; // r2
  int v3; // r1

  if ( result )
  {
    v1 = 0;
    while ( 1 )
    {
      v2 = ssl_cipher_table_cipher[2 * v1];
      v3 = 2 * v1++;
      if ( *(_DWORD *)(result + 24) == v2 )
      {
        break;
      }

      if ( v1 == 22 )
      {
        return 0;
      }
    }

    return ssl_cipher_table_cipher[v3 + 1];
  }

  return result;
}
