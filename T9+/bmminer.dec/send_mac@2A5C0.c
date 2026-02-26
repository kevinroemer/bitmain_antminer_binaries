void *send_mac()
{
  int v0; // r0
  int v1; // r4
  char *v2; // r6
  int i; // r5
  int v4; // t1
  char *v5; // r0
  struct addrinfo *v6; // r4
  int v7; // r0
  int v8; // r0
  int v9; // r5
  int v10; // r0
  int *v11; // r10
  int v12; // r7
  int v13; // r7
  unsigned int j; // r6
  size_t v15; // r0
  _BOOL4 v16; // r4
  time_t v17; // r0
  int v18; // r0
  struct addrinfo *v19; // r0
  struct addrinfo *v21; // [sp+4Ch] [bp-C58h] BYREF
  socklen_t optlen; // [sp+50h] [bp-C54h] BYREF
  int v23; // [sp+54h] [bp-C50h] BYREF
  struct timeval timeout; // [sp+58h] [bp-C4Ch] BYREF
  char v25[17]; // [sp+60h] [bp-C44h] BYREF
  char v26; // [sp+71h] [bp-C33h] BYREF
  struct addrinfo v27; // [sp+80h] [bp-C24h] BYREF
  char s[1024]; // [sp+A0h] [bp-C04h] BYREF
  fd_set tmp42; // [sp+4A0h] [bp-804h] BYREF

  mac = (char *)malloc(32u);
  v0 = socket(2, 1, 0);
  v1 = v0;
  if ( v0 < 0 )
  {
    perror("error sock");
  }
  else
  {
    strcpy(v25, "eth0");
    if ( ioctl(v0, 35111u, v25) < 0 )
    {
      perror("error ioctl");
      close(v1);
    }
    else
    {
      v2 = &v26;
      for ( i = 0; i != 18; i += 3 )
      {
        v4 = (unsigned __int8)*++v2;
        v5 = &mac[i];
        sprintf(v5, "%02X:", v4);
      }

      mac[strlen(mac) - 1] = 0;
      close(v1);
    }
  }

  while ( 2 )
  {
    snprintf(
      s,
      1024u,
      "{\"ctrl_board\":\"%s\",\"id\":\"%d\",\"hashboard\":[%s]}",
      mac,
      ++id_14377,
      hash_board_id_string);
    memset(&v27.ai_protocol, 0, 20);
    v27.ai_family = 0;
    v27.ai_flags = 0;
    v27.ai_socktype = 1;
    if ( getaddrinfo("auth.minerlink.com", "7000", &v27, &v21) )
    {
LABEL_xA8A2:
      stop_mining = 0;
      goto LABEL_xA870;
    }

    v6 = v21;
    if ( !v21 )
    {
      v19 = nullptr;

LABEL_xA89E:
      freeaddrinfo(v19);
      goto LABEL_xA8A2;
    }

    while ( 1 )
    {
      v8 = socket(v6->ai_family, v6->ai_socktype, v6->ai_protocol);
      v9 = v8;
      if ( v8 == -1 )
      {
        goto LABEL_xA724;
      }

      v10 = fcntl(v8, 3, 0, v8 + 1);
      fcntl(v9, 4, v10 | 0x800);
      if ( connect(v9, v6->ai_addr, v6->ai_addrlen) != -1 )
      {
        break;
      }

      timeout.tv_sec = 10;
      timeout.tv_usec = 0;
      v11 = _errno_location();
      if ( *v11 == 115 )
      {
        v12 = (v9 + 31) & (v9 >> 31);
        if ( v9 >= 0 )
        {
          v12 = v9;
        }

        v13 = v12 >> 5;
        for ( j = 0; ; j = 1 )
        {
          while ( j <= 31 )
          {
            tmp42.fds_bits[j++] = 0;
          }

          tmp42.fds_bits[v13] |= 1 << (v9 % 32);
          v7 = select(v9 + 1, nullptr, &tmp42, nullptr, &timeout);
          if ( v7 > 0 )
          {
            break;
          }

          if ( !v7 || *v11 != 4 )
          {
            goto LABEL_xA71E;
          }

          tmp42.fds_bits[0] = 0;
        }

        if ( ((tmp42.fds_bits[v13] >> (v9 % 32)) & 1) != 0 )
        {
          optlen = 4;
          if ( !getsockopt(v9, 1, 4, &v23, &optlen) && !v23 )
          {
            break;
          }
        }
      }

LABEL_xA71E:
      close(v9);

LABEL_xA724:
      v6 = v6->ai_next;
      if ( !v6 )
      {
        v19 = v21;
        goto LABEL_xA89E;
      }
    }

    block_socket_0(v9);
    block_socket_0(v9);
    v23 = 10;
    setsockopt(v9, 1, 21, &v23, 4u);
    setsockopt(v9, 1, 20, &v23, 4u);
    v15 = strlen(s);
    send(v9, s, v15, 0);
    memset(&tmp42, 0, 1024u);
    if ( recv(v9, &tmp42, 1024u, 0) <= 0 )
    {
      freeaddrinfo(v21);
      close(v9);
      stop_mining = 0;
      goto LABEL_xA870;
    }

    v16 = strstr((const char *)&tmp42, "false") != nullptr;
    freeaddrinfo(v21);
    close(v9);
    stop_mining = v16;
    if ( !v16 )
    {
LABEL_xA870:
      v17 = time(nullptr);
      srand(v17);
      v18 = rand();
      sleep(v18 % 600 + 60);
      continue;
    }

    break;
  }

  if ( use_syslog || opt_log_output || opt_log_level > 4 )
  {
    strcpy((char *)&tmp42, "Stop mining!!!");
    applog(5, (const char *)&tmp42, 0);
  }

  free(mac);
  return nullptr;
}
