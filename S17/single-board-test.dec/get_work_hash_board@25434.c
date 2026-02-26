int __fastcall get_work_hash_board(int which_asic, int which_core, FILE *stream, int count)
{
  int v5; // r5
  char *v8; // r6
  int v9; // r5
  unsigned int v10; // r4
  unsigned __int8 *v11; // r10
  char *v12; // r0
  const unsigned __int8 *v13; // r1
  int v14; // t1
  char *v15; // r0
  const unsigned __int8 *v16; // r1
  int v17; // t1
  char *v18; // r0
  const unsigned __int8 *v19; // r1
  int v20; // t1
  char str[1024]; // [sp+0h] [bp-400h] BYREF

  v5 = count * which_core;
  memset(str, 0, sizeof(str));
  v8 = &cgpu.workdataFilePrefix[4 * which_asic + 60];
  v9 = 68 * v5;
  v10 = 0;
  while ( 1 )
  {
    if ( !fgets(str, 1023, stream) )
    {
      return v10;
    }

    v11 = (unsigned __int8 *)(*((_DWORD *)v8 + 1) + v9);
    v12 = strstr(str, "nonce");
    if ( !v12 )
    {
      break;
    }

    v13 = (const unsigned __int8 *)(v12 + 5);
    if ( v12[5] == 32 )
    {
      do
      {
        v14 = *++v13;
      }
      while ( v14 == 32 );
    }

    s2hex(v11 + 4, v13, 8);
    *((_DWORD *)v11 + 1) = bswap32(*((_DWORD *)v11 + 1));
    v15 = strstr(str, "midstate");
    if ( !v15 )
    {
      break;
    }

    v16 = (const unsigned __int8 *)(v15 + 8);
    if ( v15[8] == 32 )
    {
      do
      {
        v17 = *++v16;
      }
      while ( v17 == 32 );
    }

    s2hex(v11 + 20, v16, 64);
    v18 = strstr(str, "data");
    if ( !v18 )
    {
      break;
    }

    v19 = (const unsigned __int8 *)(v18 + 4);
    if ( v18[4] == 32 )
    {
      do
      {
        v20 = *++v19;
      }
      while ( v20 == 32 );
    }

    s2hex(v11 + 8, v19, 24);
    *(_DWORD *)v11 = v10++;
    v9 += 68;
    *((_DWORD *)v11 + 13) = 0;
    *((_DWORD *)v11 + 14) = 0;
    *((_DWORD *)v11 + 15) = 0;
    *((_DWORD *)v11 + 16) = 0;
    if ( v10 >= count )
    {
      return v10;
    }
  }

  free(v11);
  puts("get work err");
  return v10;
}
