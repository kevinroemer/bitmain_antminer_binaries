int __fastcall SSL_CIPHER_get_kx_nid(int a1)
{
  int v1; // r3

  v1 = *(_DWORD *)(a1 + 16);
  if ( v1 == 1 )
  {
    v1 = 0;
  }

  else if ( v1 == 4 )
  {
    v1 = 1;
  }

  else if ( v1 != 2 )
  {
    switch ( v1 )
    {
      case 128:
        v1 = 3;
        break;

      case 256:
        v1 = 4;
        break;

      case 64:
        v1 = 5;
        break;

      case 8:
        v1 = 6;
        break;

      case 32:
        v1 = 7;
        break;

      case 16:
        v1 = 8;
        break;

      default:
        if ( v1 )
        {
          return 0;
        }

        v1 = 9;
        break;
    }
  }

  return ssl_cipher_table_cipher[2 * v1 + 69];
}
