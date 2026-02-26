int __fastcall BIO_get_accept_socket(const char *a1, int a2)
{
  int v3; // r4
  int v5; // r6
  int v6; // r7
  int v7; // r0
  int v8; // r0
  int v9; // r2
  int v10; // r0
  int v11; // [sp+Ch] [bp-10h] BYREF
  int v12; // [sp+10h] [bp-Ch] BYREF
  struct addrinfo *v13; // [sp+14h] [bp-8h] BYREF

  v11 = 0;
  v12 = 0;
  v13 = nullptr;
  if ( !BIO_parse_hostserv(a1, &v11, &v12, 1) || BIO_sock_init() != 1 )
  {
    return -1;
  }

  if ( BIO_lookup((const char *)v11, (const char *)v12, 1, 0, 1, &v13) )
  {
    goto LABEL_x174;
  }

  v5 = BIO_ADDRINFO_family((int)v13);
  v6 = BIO_ADDRINFO_socktype((int)v13);
  v7 = BIO_ADDRINFO_protocol((int)v13);
  v3 = BIO_socket(v5, v6, v7, 0);
  if ( v3 == -1 )
  {
LABEL_x174:
    v3 = -1;
  }
  else
  {
    v8 = BIO_ADDRINFO_address((int)v13);
    v9 = a2;
    if ( a2 )
    {
      v9 = 1;
    }

    if ( !BIO_listen(v3, v8, v9) )
    {
      v10 = v3;
      v3 = -1;
      BIO_closesocket(v10);
    }
  }

  BIO_ADDRINFO_free(v13);
  CRYPTO_free(v11, "crypto/bio/b_sock.c", 229);
  CRYPTO_free(v12, "crypto/bio/b_sock.c", 230);
  return v3;
}
