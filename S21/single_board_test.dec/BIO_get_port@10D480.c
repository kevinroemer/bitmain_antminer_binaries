int __fastcall BIO_get_port(const char *a1, _WORD *a2)
{
  int v4; // r5
  int v6; // r0
  unsigned __int16 *v7; // r0
  struct addrinfo *v8; // [sp+Ch] [bp-4h] BYREF

  v8 = nullptr;
  if ( a1 )
  {
    if ( BIO_sock_init() != 1 )
    {
      return 0;
    }

    v6 = BIO_lookup(nullptr, a1, 0, 2, 1, &v8);
    v4 = v6;
    if ( v6 )
    {
      if ( BIO_ADDRINFO_family((int)v8) == 2 )
      {
        v4 = 1;
        v7 = (unsigned __int16 *)BIO_ADDRINFO_address((int)v8);
        *a2 = __rev16(BIO_ADDR_rawport(v7));
      }
      else
      {
        v4 = 0;
        ERR_put_error(32, 107, 141, "crypto/bio/b_sock.c", 74);
      }

      BIO_ADDRINFO_free(v8);
    }
    else
    {
      ERR_add_error_data(2, "host=", a1);
    }

    return v4;
  }
  else
  {
    ERR_put_error(32, 107, 113, "crypto/bio/b_sock.c", 64);
    return 0;
  }
}
