int __fastcall do_dtls1_write(_DWORD *a1, int a2, const void *a3, unsigned int a4, int a5)
{
  unsigned __int64 v5; // r6
  int v6; // r5
  int result; // r0

  v5 = __PAIR64__(a5, a4);
  v6 = a1[22];
  if ( *(_DWORD *)(v6 + 264) )
  {
    OpenSSLDie("d1_pkt.c", 1505, &byte_2356AC);
  }

  if ( !*(_DWORD *)(v6 + 396) || (result = (*(int (**)(void))(a1[2] + 60))(), result > 0) )
  {
    if ( v5 )
    {
      return do_dtls1_write_part_2(a1, a2, a3, v5, a5);
    }
    else
    {
      return 0;
    }
  }

  return result;
}
