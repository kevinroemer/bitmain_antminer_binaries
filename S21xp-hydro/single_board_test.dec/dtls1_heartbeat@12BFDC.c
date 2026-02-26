int __fastcall dtls1_heartbeat(_DWORD *a1)
{
  int v2; // r6
  char *v3; // r4
  int v4; // r7
  void (__fastcall *v5)(int, _DWORD, int, char *, int, _DWORD *, _DWORD); // r12

  v2 = a1[97] & 3;
  if ( v2 == 1 )
  {
    if ( a1[98] )
    {
      ERR_put_error(20, 305, 366, "d1_both.c", 1489);
      return -1;
    }

    else if ( (SSL_state((int)a1) & 0x3000) != 0 || a1[7] )
    {
      ERR_put_error(20, 305, 244, "d1_both.c", 1495);
      return -1;
    }
    else
    {
      v3 = (char *)CRYPTO_malloc(37, "d1_both.c", 1515);
      *(_WORD *)v3 = (unsigned __int8)v2;
      v3[2] = 18;
      v3[3] = BYTE1(a1[99]);
      v3[4] = a1[99];
      if ( RAND_pseudo_bytes(v3 + 5, 16) < 0 || RAND_pseudo_bytes(v3 + 21, 16) < 0 )
      {
        v4 = -1;
      }
      else
      {
        v4 = dtls1_write_bytes(a1, 24, v3, 37);
        if ( v4 >= 0 )
        {
          v5 = (void (__fastcall *)(int, _DWORD, int, char *, int, _DWORD *, _DWORD))a1[25];
          if ( v5 )
          {
            v5(1, *a1, 24, v3, 37, a1, a1[26]);
          }

          dtls1_start_timer((int)a1);
          a1[98] = 1;
        }
      }

      CRYPTO_free(v3);
    }
  }
  else
  {
    ERR_put_error(20, 305, 365, "d1_both.c", 1483);
    return -1;
  }

  return v4;
}
