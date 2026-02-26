unsigned int __fastcall get_work_hash_board(int a1, int a2, FILE *a3, unsigned int a4)
{
  uint32_t v4; // r0
  char s[1024]; // [sp+14h] [bp+14h] BYREF
  void *ptr; // [sp+414h] [bp+414h]
  int v13; // [sp+418h] [bp+418h]
  int i; // [sp+41Ch] [bp+41Ch]
  unsigned int v15; // [sp+420h] [bp+420h]
  char *v16; // [sp+424h] [bp+424h]

  memset(s, 0, sizeof(s));
  v15 = 0;
  v13 = 0;
  i = 0;
  while ( 1 )
  {
    if ( !fgets(s, 1023, a3) || a4 <= v15 )
    {
      return v15;
    }

    ptr = (void *)(*((_DWORD *)&cgpu + a1 + 16427) + 116 * (a4 * a2 + v15));
    v16 = strstr(s, "nonce");
    if ( !v16 )
    {
      break;
    }

    for ( v16 += 5; *v16 == 32; ++v16 )
    {
      ;
    }

    s2hex((_BYTE *)ptr + 4, v16, 8);
    v4 = htonl(*((_DWORD *)ptr + 1));
    *((_DWORD *)ptr + 1) = v4;
    v16 = strstr(s, "midstate");
    if ( !v16 )
    {
      break;
    }

    for ( v16 += 8; *v16 == 32; ++v16 )
    {
      ;
    }

    s2hex((_BYTE *)ptr + 20, v16, 64);
    v16 = strstr(s, "data");
    if ( !v16 )
    {
      break;
    }

    for ( v16 += 4; *v16 == 32; ++v16 )
    {
      ;
    }

    s2hex((_BYTE *)ptr + 8, v16, 24);
    for ( i = 0; i <= 15; ++i )
    {
      *((_DWORD *)ptr + i + 13) = 0;
    }

    *(_DWORD *)ptr = v15++;
  }

  free(ptr);
  puts("get work err");
  return v15;
}
