int __fastcall socks4_negotiate(const char **a1, int a2, int a3)
{
  const char *v6; // r0
  __int16 v7; // kr00_2
  unsigned int v8; // r6
  int v10; // r5
  const char *v11; // r0
  const char *v12; // r9
  int v13; // r0
  int v14; // r8
  unsigned int v15; // r6
  struct addrinfo *pai; // [sp+8h] [bp-A2Ch] BYREF
  char v17; // [sp+Ch] [bp-A28h] BYREF
  _BYTE buf[4]; // [sp+2Ch] [bp-A08h] BYREF
  char v19; // [sp+30h] [bp-A04h]
  char v20; // [sp+31h] [bp-A03h]
  char v21; // [sp+32h] [bp-A02h]
  char v22; // [sp+33h] [bp-A01h]
  char v23[8]; // [sp+34h] [bp-A00h] BYREF
  _BYTE v24[500]; // [sp+3Ch] [bp-9F8h] BYREF
  struct addrinfo v25; // [sp+230h] [bp-804h] BYREF

  v6 = a1[146];
  buf[0] = 4;
  buf[1] = 1;
  v7 = strtol(v6, nullptr, 10);
  buf[2] = HIBYTE(v7);
  buf[3] = v7;
  strcpy(v23, "CGMINER");
  v8 = bswap32(inet_addr(a1[150]));
  if ( v8 != -1 )
  {
    goto LABEL_x87C0;
  }

  pai = (struct addrinfo *)&v17;
  memset(&v25, 0, sizeof(v25));
  v11 = a1[150];
  v25.ai_family = 2;
  if ( !getaddrinfo(v11, nullptr, &v25, &pai) )
  {
    v15 = *(_DWORD *)&pai->ai_addr->sa_data[2];
    freeaddrinfo(pai);
    v8 = bswap32(v15);
    if ( v8 != -1 )
    {
LABEL_x87C0:
      v22 = v8;
      v19 = HIBYTE(v8);
      v20 = BYTE2(v8);
      v21 = BYTE1(v8);
      send(a2, buf, 16u, 0);
      goto LABEL_x87E2;
    }

LABEL_x8910:
    if ( !use_syslog && !opt_log_output && opt_log_level <= 3 )
    {
      return 0;
    }

    snprintf((char *)&v25, 2048u, "Invalid IP address specified for socks4 proxy: %s", a1[150]);
    goto LABEL_x8838;
  }

  if ( !a3 )
  {
    goto LABEL_x8910;
  }

  v12 = a1[150];
  v22 = 1;
  v19 = 0;
  v20 = 0;
  v21 = 0;
  v13 = strlen(v12);
  if ( v13 >= 255 )
  {
    v13 = 255;
  }

  v14 = v13;
  cg_memcpy(v24, v12, v13, (int)"util.c", (int)"socks4_negotiate", 2855);
  v24[v14] = 0;
  send(a2, buf, v14 + 17, 0);

LABEL_x87E2:
  if ( recv(a2, &v25, 1u, 0) == -1 || LOBYTE(v25.ai_flags) || recv(a2, &v25, 1u, 0) == -1 || LOBYTE(v25.ai_flags) != 90 )
  {
    if ( !use_syslog && !opt_log_output && opt_log_level <= 3 )
    {
      return 0;
    }

    snprintf((char *)&v25, 2048u, "Bad response from %s:%s SOCKS4 server", a1[151], a1[152]);

LABEL_x8838:
    applog(4, (const char *)&v25, 0);
    return 0;
  }

  v10 = 6;
  do
  {
    recv(a2, &v25, 1u, 0);
    --v10;
  }
  while ( v10 );

  return 1;
}
