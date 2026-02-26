int __fastcall addr_strings_part_2(unsigned __int16 *a1, int a2, int *a3, int *a4)
{
  unsigned int flags; // r11
  const struct sockaddr *v8; // r0
  const struct sockaddr *v9; // r4
  socklen_t v10; // r0
  int v11; // r0
  int v12; // r4
  const char *v13; // r0
  int v14; // r2
  int v16; // r0
  int v17; // r4
  unsigned int v18; // r0
  int *v19; // r0
  _DWORD serv[8]; // [sp+14h] [bp-428h] BYREF
  char v21[1032]; // [sp+34h] [bp-408h] BYREF

  memset(v21, 0, 1025);
  if ( a2 )
  {
    flags = 3;
  }
  else
  {
    flags = 0;
  }

  memset(serv, 0, sizeof(serv));
  BIO_ADDR_sockaddr();
  v9 = v8;
  v10 = BIO_ADDR_sockaddr_size(a1);
  v11 = getnameinfo(v9, v10, v21, 1025u, (char *)serv, 32u, flags);
  if ( v11 )
  {
    v12 = v11;
    if ( v11 == -11 )
    {
      v19 = _errno_location();
      ERR_put_error(2, 13, *v19, "crypto/bio/b_addr.c", 214);
      ERR_put_error(32, 134, 2, "crypto/bio/b_addr.c", 215);
    }
    else
    {
      ERR_put_error(32, 134, 2, "crypto/bio/b_addr.c", 219);
      v13 = gai_strerror(v12);
      ERR_add_error_data(1, v13, v14);
    }

    return 0;
  }

  if ( LOBYTE(serv[0]) )
  {
    if ( !a3 )
    {
      goto LABEL_x704;
    }

    goto LABEL_x6F4;
  }

  v18 = BIO_ADDR_rawport(a1);
  BIO_snprintf(serv, 32, "%d", (unsigned __int16)__rev16(v18));
  if ( a3 )
  {
LABEL_x6F4:
    *a3 = CRYPTO_strdup(v21, "crypto/bio/b_addr.c", 237);
  }

LABEL_x704:
  if ( !a4 )
  {
    if ( !a3 || *a3 )
    {
      return 1;
    }

    CRYPTO_free(0, "crypto/bio/b_addr.c", 254);
    *a3 = 0;

LABEL_x7BA:
    ERR_put_error(32, 134, 65, "crypto/bio/b_addr.c", 261);
    return 0;
  }

  v16 = CRYPTO_strdup(serv, "crypto/bio/b_addr.c", 239);
  v17 = v16;
  *a4 = v16;
  if ( !a3 )
  {
    if ( v16 )
    {
      return 1;
    }

    goto LABEL_x7A6;
  }

  if ( !*a3 )
  {
    CRYPTO_free(0, "crypto/bio/b_addr.c", 254);
    *a3 = 0;
    goto LABEL_x7DE;
  }

  if ( !v16 )
  {
    CRYPTO_free(*a3, "crypto/bio/b_addr.c", 254);
    *a3 = v17;

LABEL_x7DE:
    v17 = *a4;

LABEL_x7A6:
    CRYPTO_free(v17, "crypto/bio/b_addr.c", 258);
    *a4 = 0;
    goto LABEL_x7BA;
  }

  return 1;
}
