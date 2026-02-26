int __fastcall dtls1_write_app_data_bytes(int a1, int a2, const void *a3, signed int a4)
{
  int v8; // r3
  int result; // r0

  if ( (SSL_state(a1) & 0x3000) != 0 && !*(_DWORD *)(a1 + 28) )
  {
    result = (*(int (__fastcall **)(int))(a1 + 32))(a1);
    if ( result < 0 )
    {
      return result;
    }

    if ( !result )
    {
      ERR_put_error(20, 268, 229, "d1_pkt.c", 1428);
      return -1;
    }
  }

  if ( a4 > 16384 )
  {
    ERR_put_error(20, 268, 334, "d1_pkt.c", 1434);
    return -1;
  }

  v8 = *(_DWORD *)(a1 + 88);
  *(_DWORD *)(a1 + 24) = 1;
  if ( *(_DWORD *)(v8 + 264) )
  {
    OpenSSLDie("d1_pkt.c", 1505, &byte_230DA4);
  }

  if ( !*(_DWORD *)(v8 + 396) )
  {
    if ( a4 )
    {
      return do_dtls1_write_part_2((_DWORD *)a1, a2, a3, a4, 0);
    }

    return a4;
  }

  result = (*(int (__fastcall **)(int))(*(_DWORD *)(a1 + 8) + 60))(a1);
  if ( result > 0 )
  {
    if ( a4 )
    {
      return do_dtls1_write_part_2((_DWORD *)a1, a2, a3, a4, 0);
    }

    return a4;
  }

  return result;
}
