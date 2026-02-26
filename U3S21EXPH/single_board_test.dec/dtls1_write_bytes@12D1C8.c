int __fastcall dtls1_write_bytes(_DWORD *a1, int a2, const void *a3, signed int a4)
{
  int v8; // r3
  int result; // r0

  if ( a4 > 16384 )
  {
    OpenSSLDie("d1_pkt.c", 1483, "len <= SSL3_RT_MAX_PLAIN_LENGTH");
  }

  v8 = a1[22];
  a1[6] = 1;
  if ( *(_DWORD *)(v8 + 264) )
  {
    OpenSSLDie("d1_pkt.c", 1505, &byte_2356AC);
  }

  if ( !*(_DWORD *)(v8 + 396) )
  {
    if ( a4 )
    {
      return do_dtls1_write_part_2(a1, a2, a3, a4, 0);
    }

    return a4;
  }

  result = (*(int (__fastcall **)(_DWORD *))(a1[2] + 60))(a1);
  if ( result > 0 )
  {
    if ( a4 )
    {
      return do_dtls1_write_part_2(a1, a2, a3, a4, 0);
    }

    return a4;
  }

  return result;
}
