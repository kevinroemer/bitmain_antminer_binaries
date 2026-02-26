int __fastcall Curl_getaddrinfo_ex(const char *a1, const char *a2, const struct addrinfo *a3, int **a4)
{
  int v4; // r5
  int *v5; // r6
  int *v6; // r4
  struct addrinfo *v7; // r5
  size_t v8; // r10
  int ai_family; // r3
  socklen_t ai_addrlen; // r3
  int *v11; // r11
  int v12; // r1
  int ai_protocol; // r2
  int ai_socktype; // r3
  void *v15; // r0
  const char *ai_canonname; // r0
  char *v17; // r0
  int v19; // r0
  struct addrinfo *pai; // [sp+Ch] [bp-8h] BYREF

  *a4 = nullptr;
  v4 = getaddrinfo(a1, a2, a3, &pai);
  if ( v4 )
  {
    return v4;
  }

  if ( !pai )
  {
    v5 = nullptr;
    v4 = -2;
    goto LABEL_x618;
  }

  v5 = nullptr;
  v6 = nullptr;
  v7 = pai;
  while ( 1 )
  {
    while ( 1 )
    {
      ai_family = v7->ai_family;
      if ( ai_family == 2 )
      {
        v8 = 16;
        goto LABEL_x57A;
      }

      if ( ai_family == 10 )
      {
        break;
      }

LABEL_x56A:
      v7 = v7->ai_next;
      if ( !v7 )
      {
        goto LABEL_x604;
      }
    }

    v8 = 28;

LABEL_x57A:
    if ( !v7->ai_addr )
    {
      goto LABEL_x56A;
    }

    ai_addrlen = v7->ai_addrlen;
    if ( !ai_addrlen || v8 > ai_addrlen )
    {
      goto LABEL_x56A;
    }

    v11 = (int *)Curl_cmalloc(32u);
    if ( !v11 )
    {
      v4 = -10;
      goto LABEL_x606;
    }

    v12 = v7->ai_family;
    ai_protocol = v7->ai_protocol;
    *v11 = v7->ai_flags;
    ai_socktype = v7->ai_socktype;
    v11[1] = v12;
    v11[3] = ai_protocol;
    v11[2] = ai_socktype;
    v11[4] = v8;
    v11[6] = 0;
    v11[5] = 0;
    v11[7] = 0;
    v15 = Curl_cmalloc(v8);
    v11[6] = (int)v15;
    if ( !v15 )
    {
      v4 = -10;
      Curl_cfree(v11);
      goto LABEL_x606;
    }

    memcpy(v15, v7->ai_addr, v8);
    ai_canonname = v7->ai_canonname;
    if ( ai_canonname )
    {
      v17 = Curl_cstrdup(ai_canonname);
      v11[5] = (int)v17;
      if ( !v17 )
      {
        break;
      }
    }

    if ( !v5 )
    {
      v5 = v11;
    }

    if ( !v6 )
    {
      v6 = v11;
      goto LABEL_x56A;
    }

    v7 = v7->ai_next;
    v6[7] = (int)v11;
    v6 = v11;
    if ( !v7 )
    {
LABEL_x604:
      v4 = 0;
      goto LABEL_x606;
    }
  }

  v4 = -10;
  Curl_cfree((void *)v11[6]);
  Curl_cfree(v11);

LABEL_x606:
  if ( pai )
  {
    freeaddrinfo(pai);
  }

  if ( v4 )
  {
    v19 = (int)v5;
    v5 = nullptr;
    Curl_freeaddrinfo(v19);
  }

  else if ( !v5 )
  {
    v4 = -2;
  }

LABEL_x618:
  *a4 = v5;
  return v4;
}
