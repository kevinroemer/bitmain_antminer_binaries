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
  int egd_bytes; // r0
  char *v11; // t1
  ssize_t v13; // r0
  __pid_t v14; // [sp+4h] [bp-140h]
  __uid_t v15; // [sp+Ch] [bp-138h] BYREF
  struct pollfd v16; // [sp+10h] [bp-134h] BYREF
  unsigned __int8 v17[32]; // [sp+18h] [bp-12Ch] BYREF
  _QWORD s[33]; // [sp+38h] [bp-10Ch] BYREF

  v0 = 0;
  v1 = "ded";
  v2 = 0;
  v14 = sub_4B52C();
  memset(s, 0, sizeof(s));
  do
  {
    v3 = *((const char **)v1 + 1);
    v1 += 4;
    v4 = open(v3, 2304);
    if ( v4 >= 0 )
    {
      v5 = sub_4B574(3, v4, (struct stat *)&s[11 * v2]);
      if ( !v5 )
      {
        if ( !v2 )
        {
          goto LABEL_xA00EE;
        }

        v6 = (_DWORD *)&s[1] + 1;
        while ( *v6 != HIDWORD(s[11 * v2 + 1]) || *(_QWORD *)(v6 - 3) != s[11 * v2] )
        {
          ++v5;
          v6 += 22;
          if ( v5 == v2 )
          {
            goto LABEL_xA00EE;
          }
        }

        if ( v2 <= v5 )
        {
LABEL_xA00EE:
          v16.fd = v4;
          v16.events = 1;
          v16.revents = 0;
          if ( sub_4B498(&v16, 1u, 10) >= 0 && (v16.revents & 1) != 0 )
          {
            v13 = read(v4, &v17[v0], 32 - v0);
            if ( v13 > 0 )
            {
              v0 += v13;
            }
          }
        }
      }

      sub_4B3EC(v4);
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
  if ( egdsockets_11711[0] )
  {
    if ( v0 > 31 )
    {
      goto LABEL_xA0128;
    }

    while ( 1 )
    {
      egd_bytes = RAND_query_egd_bytes();
      if ( egd_bytes > 0 )
      {
        v9 += egd_bytes;
      }

      v11 = v8[1];
      ++v8;
      if ( !v11 )
      {
        break;
      }

      if ( v9 > 31 )
      {
        goto LABEL_xA0128;
      }
    }
  }

  if ( v9 )
  {
LABEL_xA0128:
    RAND_add((int)v17);
    OPENSSL_cleanse(v17, v9);
  }

  v15 = v14;
  RAND_add((int)&v15);
  v15 = getuid();
  RAND_add((int)&v15);
  v15 = sub_4B444(nullptr);
  RAND_add((int)&v15);
  return 1;
}
