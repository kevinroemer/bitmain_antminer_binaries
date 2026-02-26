int __fastcall get_work(int id, int count)
{
  int v4; // r5
  int v5; // r4
  void *v6; // r0
  char *v7; // r6
  unsigned __int8 *v8; // r11
  char *v9; // r0
  const unsigned __int8 *v10; // r1
  int v11; // t1
  char *v12; // r0
  const unsigned __int8 *v13; // r1
  int v14; // t1
  char *v15; // r0
  const unsigned __int8 *v16; // r1
  int v17; // t1
  char str[1028]; // [sp+0h] [bp-404h] BYREF

  memset(str, 0, 1024u);
  v4 = 0;
  v5 = 0;
  v6 = malloc(68 * count);
  v7 = &cgpu.workdataFilePrefix[4 * id + 60];
  *((_DWORD *)v7 + 1) = v6;
  if ( v6 )
  {
    while ( 1 )
    {
      if ( !fgets(str, 1023, cgpu.fps[id]) )
      {
        return v5;
      }

      v8 = (unsigned __int8 *)(*((_DWORD *)v7 + 1) + v4);
      v9 = strstr(str, "nonce");
      if ( !v9 )
      {
        break;
      }

      v10 = (const unsigned __int8 *)(v9 + 5);
      if ( v9[5] == 32 )
      {
        do
        {
          v11 = *++v10;
        }
        while ( v11 == 32 );
      }

      s2hex(v8 + 4, v10, 8);
      *((_DWORD *)v8 + 1) = bswap32(*((_DWORD *)v8 + 1));
      v12 = strstr(str, "midstate");
      if ( !v12 )
      {
        break;
      }

      v13 = (const unsigned __int8 *)(v12 + 8);
      if ( v12[8] == 32 )
      {
        do
        {
          v14 = *++v13;
        }
        while ( v14 == 32 );
      }

      s2hex(v8 + 20, v13, 64);
      v15 = strstr(str, "data");
      if ( !v15 )
      {
        break;
      }

      v16 = (const unsigned __int8 *)(v15 + 4);
      if ( v15[4] == 32 )
      {
        do
        {
          v17 = *++v16;
        }
        while ( v17 == 32 );
      }

      s2hex(v8 + 8, v16, 24);
      *(_DWORD *)v8 = v5++;
      v4 += 68;
      *((_DWORD *)v8 + 13) = 0;
      *((_DWORD *)v8 + 14) = 0;
      *((_DWORD *)v8 + 15) = 0;
      *((_DWORD *)v8 + 16) = 0;
      if ( count <= v5 )
      {
        return v5;
      }
    }

    free(v8);
    puts("get work err");
    return v5;
  }
  else
  {
    puts("malloc struct work err");
    return 0;
  }
}
