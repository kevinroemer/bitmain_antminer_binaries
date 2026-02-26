int wait_random_seeded()
{
  int v0; // r4
  int v2; // r6
  char *v3; // r0
  int v4; // r0
  _BOOL4 v5; // r0
  int v6; // r0
  int v7; // r4
  int v8; // r0
  int v9; // r3
  int v10; // r3
  ssize_t v11; // r5
  char buf; // [sp+Fh] [bp-209h] BYREF
  fd_set s; // [sp+10h] [bp-208h] BYREF
  struct utsname name; // [sp+90h] [bp-188h] BYREF

  v0 = seeded_15576;
  if ( seeded_15576 )
  {
    return v0;
  }

  if ( shmget(114, 1, 0) == -1 )
  {
    v0 = uname(&name);
    if ( !v0 )
    {
      v2 = strtol(name.release, nullptr, 10);
      v3 = strchr(name.release, 46);
      if ( v3 )
      {
        v4 = strtol(v3 + 1, nullptr, 10);
        if ( v2 > 4 )
        {
          return v0;
        }

        v5 = v4 > 7;
        if ( v2 != 4 )
        {
          v5 = 0;
        }

        if ( v5 )
        {
          return v0;
        }
      }

      else if ( v2 > 4 )
      {
        return v0;
      }
    }

    v6 = open("/dev/random", 0);
    v7 = v6;
    if ( v6 == -1 )
    {
      return seeded_15576;
    }

    if ( v6 >= 1024 )
    {
      while ( 1 )
      {
        v11 = read(v7, &buf, 1u);
        if ( v11 >= 0 )
        {
          break;
        }

        if ( *_errno_location() != 4 )
        {
LABEL_x9DC:
          close(v7);
          return seeded_15576;
        }
      }
    }
    else
    {
      memset(&s, 0, sizeof(s));
      LOBYTE(v8) = v7 & 0x1F;
      v9 = (v7 + 31) & (v7 >> 31);
      if ( v7 >= 0 )
      {
        v9 = v7;
      }

      v10 = v9 >> 5;
      if ( v7 <= 0 )
      {
        v8 = -(-v7 & 0x1F);
      }

      s.__fds_bits[v10] |= 1 << v8;
      while ( 1 )
      {
        v11 = select(v7 + 1, &s, nullptr, nullptr, nullptr);
        if ( v11 >= 0 )
        {
          break;
        }

        if ( *_errno_location() != 4 )
        {
          goto LABEL_x9DC;
        }
      }
    }

    close(v7);
    if ( v11 != 1 )
    {
      return seeded_15576;
    }

    seeded_15576 = 1;
    if ( shmget(114, 1, 804) == -1 )
    {
      return 1;
    }
  }

  seeded_15576 = 1;
  shm_addr = shmat();
  if ( shm_addr == -1 )
  {
    return 1;
  }

  OPENSSL_atexit((int)cleanup_shm);
  return seeded_15576;
}
