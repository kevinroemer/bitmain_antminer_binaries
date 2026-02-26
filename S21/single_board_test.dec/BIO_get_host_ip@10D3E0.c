int __fastcall BIO_get_host_ip(const char *a1, void *a2)
{
  int v2; // r4
  int v5; // r5
  int v7; // r0
  const char *v8; // r0
  const char *v9; // r0
  struct addrinfo *v10; // [sp+8h] [bp-Ch] BYREF
  size_t v11[2]; // [sp+Ch] [bp-8h] BYREF

  v2 = 0;
  v10 = nullptr;
  if ( BIO_sock_init() != 1 )
  {
    return 0;
  }

  v7 = BIO_lookup(a1, nullptr, 0, 2, 1, &v10);
  v5 = v7;
  if ( v7 )
  {
    if ( BIO_ADDRINFO_family((int)v10) == 2 )
    {
      v8 = (const char *)BIO_ADDRINFO_address((int)v10);
      if ( BIO_ADDR_rawaddress(v8, nullptr, v11) )
      {
        if ( v11[0] == 4 )
        {
          v9 = (const char *)BIO_ADDRINFO_address((int)v10);
          v2 = BIO_ADDR_rawaddress(v9, a2, v11);
        }
      }
      else
      {
        v2 = 0;
      }
    }
    else
    {
      ERR_put_error(32, 106, 107, "crypto/bio/b_sock.c", 41);
    }

    v5 = v2;
    BIO_ADDRINFO_free(v10);
  }
  else
  {
    ERR_add_error_data(2, "host=", a1);
  }

  return v5;
}
