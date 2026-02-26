int RAND_poll()
{
  int v0; // r6
  char *v1; // r7
  unsigned int v2; // r10
  const char *v3; // t1
  int v4; // r8
  unsigned int v5; // r0
  _DWORD *v6; // r2
  _BOOL4 v7; // r3
  char **v8; // r4
  signed int v9; // r7
  const char *v10; // r0
  int egd_bytes; // r0
  const char *v12; // t1
  ssize_t v14; // r0
  __pid_t v15; // [sp+4h] [bp-140h]
  __uid_t v16; // [sp+Ch] [bp-138h] BYREF
  struct pollfd fds; // [sp+10h] [bp-134h] BYREF
  unsigned __int8 v18[32]; // [sp+18h] [bp-12Ch] BYREF
  _QWORD s[33]; // [sp+38h] [bp-10Ch] BYREF

  v0 = 0;
  v1 = "ded";
  v2 = 0;
  v15 = getpid();
  memset(s, 0, sizeof(s));
  do
  {
    v3 = *((const char **)v1 + 1);
    v1 += 4;
    v4 = open(v3, 2304);
    if ( v4 >= 0 )
    {
      v5 = _fxstat(3, v4, (struct stat *)&s[11 * v2]);
      if ( !v5 )
      {
        if ( !v2 )
        {
          goto LABEL_x99E;
        }

        v6 = (_DWORD *)&s[1] + 1;
        while ( *v6 != HIDWORD(s[11 * v2 + 1]) || *(_QWORD *)(v6 - 3) != s[11 * v2] )
        {
          ++v5;
          v6 += 22;
          if ( v5 == v2 )
          {
            goto LABEL_x99E;
          }
        }

        if ( v2 <= v5 )
        {
LABEL_x99E:
          fds.fd = v4;
          fds.events = 1;
          fds.revents = 0;
          if ( poll(&fds, 1u, 10) >= 0 && (fds.revents & 1) != 0 )
          {
            v14 = read(v4, &v18[v0], 32 - v0);
            if ( v14 > 0 )
            {
              v0 += v14;
            }
          }
        }
      }

      close(v4);
    }

    ++v2;
    v7 = v0 <= 31;
    if ( v2 > 2 )
    {
      v7 = 0;
    }
  }
  while ( v7 );

  v8 = egdsockets_11711;
  v9 = v0;
  v10 = egdsockets_11711[0];
  if ( egdsockets_11711[0] )
  {
    if ( v0 > 31 )
    {
      goto LABEL_x9D8;
    }

    while ( 1 )
    {
      egd_bytes = RAND_query_egd_bytes(v10, (int)&v18[v9], 32 - v9);
      if ( egd_bytes > 0 )
      {
        v9 += egd_bytes;
      }

      v12 = v8[1];
      ++v8;
      v10 = v12;
      if ( !v12 )
      {
        break;
      }

      if ( v9 > 31 )
      {
        goto LABEL_x9D8;
      }
    }
  }

  if ( v9 )
  {
LABEL_x9D8:
    RAND_add((int)v18);
    OPENSSL_cleanse(v18, v9);
  }

  v16 = v15;
  RAND_add((int)&v16);
  v16 = getuid();
  RAND_add((int)&v16);
  v16 = time(nullptr);
  RAND_add((int)&v16);
  return 1;
}
