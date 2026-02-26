int __fastcall tls_construct_extensions(_DWORD *a1, int a2, int a3, int a4, int a5)
{
  int v9; // r10
  char **v10; // r4
  int v11; // r3
  int v12; // r1
  int (__fastcall *v13)(_DWORD *, int, int, int, int); // r6
  int v14; // r4
  int min_max_version; // r0
  _BYTE *v17; // r10
  _DWORD *v18; // r7
  int v19; // r3
  int v20; // r1
  int (__fastcall *v21)(_DWORD *, int, int, int, int); // r4
  int v22; // r0
  _BYTE v23[4]; // [sp+10h] [bp-Ch] BYREF
  int v24; // [sp+14h] [bp-8h] BYREF

  v24 = 0;
  if ( !WPACKET_start_sub_packet_len__(a2, 2) || (a3 & 0x180) != 0 && !WPACKET_set_flags(a2, 2) )
  {
    ossl_statem_fatal(a1, 80, 447, 68, "ssl/statem/extensions.c", 819);
    return 0;
  }

  if ( (a3 & 0x80) != 0 )
  {
    min_max_version = ssl_get_min_max_version(a1, v23, &v24, 0);
    if ( min_max_version )
    {
      ossl_statem_fatal(a1, 80, 447, min_max_version, "ssl/statem/extensions.c", 827);
      return 0;
    }

    custom_ext_init(a1[257] + 240);
  }

  if ( !custom_ext_add(a1, a3, a2, a4, a5, v24) )
  {
    return 0;
  }

  if ( (a3 & 0x6080) == 0 )
  {
    v9 = a4;
    v10 = (char **)&unk_27BC94;
    while ( 1 )
    {
      v11 = v24;
      v12 = (int)*(v10 - 32);
      __pld(v10);
      if ( should_add_extension(a1, v12, a3, v11) )
      {
        v13 = (int (__fastcall *)(_DWORD *, int, int, int, int))*(v10 - 28);
        if ( !a1[7] )
        {
          v13 = (int (__fastcall *)(_DWORD *, int, int, int, int))*(v10 - 27);
        }

        if ( v13 && !v13(a1, a2, a3, v9, a5) )
        {
          return 0;
        }
      }

      v10 += 8;
      if ( v10 == &off_27BFD4 )
      {
        v14 = WPACKET_close(a2);
        if ( !v14 )
        {
          goto LABEL_x29A;
        }

        return 1;
      }
    }
  }

  v17 = a1 + 325;
  v18 = &unk_27BC94;
  do
  {
    v19 = v24;
    v20 = *(v18 - 32);
    __pld(v18);
    if ( should_add_extension(a1, v20, a3, v19) )
    {
      v21 = (int (__fastcall *)(_DWORD *, int, int, int, int))*(v18 - 28);
      if ( !a1[7] )
      {
        v21 = (int (__fastcall *)(_DWORD *, int, int, int, int))*(v18 - 27);
      }

      if ( v21 )
      {
        v22 = v21(a1, a2, a3, a4, a5);
        if ( !v22 )
        {
          return 0;
        }

        if ( v22 == 1 )
        {
          *v17 |= 2u;
        }
      }
    }

    ++v17;
    v18 += 8;
  }
  while ( v17 != (char *)a1 + 1326 );

  v14 = WPACKET_close(a2);
  if ( v14 )
  {
    return 1;
  }

LABEL_x29A:
  ossl_statem_fatal(a1, 80, 447, 68, "ssl/statem/extensions.c", 871);
  return v14;
}
