int __fastcall tls1_heartbeat(_DWORD *a1)
{
  int v2; // r6
  char *v3; // r4
  int v4; // r3
  int v5; // r7
  void (__fastcall *v6)(int, _DWORD, int, char *, int, _DWORD *, _DWORD); // r12

  v2 = a1[97] & 3;
  if ( v2 != 1 )
  {
    ERR_put_error(20, 315, 365, "t1_lib.c", 3907);
    return -1;
  }

  if ( a1[98] )
  {
    ERR_put_error(20, 315, 366, "t1_lib.c", 3913);
    return -1;
  }

  if ( (SSL_state(a1) & 0x3000) != 0 || a1[7] )
  {
    ERR_put_error(20, 315, 244, "t1_lib.c", 3919);
    return -1;
  }

  v3 = (char *)CRYPTO_malloc(37, "t1_lib.c", 3939);
  *(_WORD *)v3 = (unsigned __int8)v2;
  v3[2] = 18;
  v3[3] = BYTE1(a1[99]);
  v3[4] = a1[99];
  if ( RAND_pseudo_bytes(v3 + 5, 16) >= 0 )
  {
    if ( RAND_pseudo_bytes(v3 + 21, 16) >= 0 )
    {
      v5 = ssl3_write_bytes((int)a1, 24, (int)v3, 37);
      if ( v5 >= 0 )
      {
        v6 = (void (__fastcall *)(int, _DWORD, int, char *, int, _DWORD *, _DWORD))a1[25];
        if ( v6 )
        {
          v6(1, *a1, 24, v3, 37, a1, a1[26]);
        }

        a1[98] = 1;
      }

      goto LABEL_x41E;
    }

    v4 = 3955;
  }
  else
  {
    v4 = 3949;
  }

  v5 = -1;
  ERR_put_error(20, 315, 68, "t1_lib.c", v4);

LABEL_x41E:
  CRYPTO_free(v3);
  return v5;
}
