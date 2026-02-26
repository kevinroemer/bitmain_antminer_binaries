int __fastcall get_work(int a1, int a2)
{
  uint32_t v3; // r0
  char s[1024]; // [sp+Ch] [bp+Ch] BYREF
  void *ptr; // [sp+40Ch] [bp+40Ch]
  int v9; // [sp+410h] [bp+410h]
  int i; // [sp+414h] [bp+414h]
  int v11; // [sp+418h] [bp+418h]
  char *v12; // [sp+41Ch] [bp+41Ch]

  memset(s, 0, sizeof(s));
  v11 = 0;
  v9 = 0;
  i = 0;
  *((_DWORD *)&cgpu + a1 + 16427) = malloc(116 * a2);
  if ( *((_DWORD *)&cgpu + a1 + 16427) )
  {
    while ( 1 )
    {
      if ( !fgets(s, 1023, *((FILE **)&cgpu + a1)) || v11 >= a2 )
      {
        return v11;
      }

      ptr = (void *)(*((_DWORD *)&cgpu + a1 + 16427) + 116 * v11);
      v12 = strstr(s, "nonce");
      if ( !v12 )
      {
        break;
      }

      for ( v12 += 5; *v12 == 32; ++v12 )
      {
        ;
      }

      s2hex((_BYTE *)ptr + 4, v12, 8);
      v3 = htonl(*((_DWORD *)ptr + 1));
      *((_DWORD *)ptr + 1) = v3;
      v12 = strstr(s, "midstate");
      if ( !v12 )
      {
        break;
      }

      for ( v12 += 8; *v12 == 32; ++v12 )
      {
        ;
      }

      s2hex((_BYTE *)ptr + 20, v12, 64);
      v12 = strstr(s, "data");
      if ( !v12 )
      {
        break;
      }

      for ( v12 += 4; *v12 == 32; ++v12 )
      {
        ;
      }

      s2hex((_BYTE *)ptr + 8, v12, 24);
      for ( i = 0; i <= 15; ++i )
      {
        *((_DWORD *)ptr + i + 13) = 0;
      }

      *(_DWORD *)ptr = v11++;
    }

    free(ptr);
    puts("get work err");
    return v11;
  }
  else
  {
    puts("malloc struct work err");
    return 0;
  }
}
