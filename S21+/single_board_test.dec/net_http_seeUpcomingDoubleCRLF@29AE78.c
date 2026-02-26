// net/http.seeUpcomingDoubleCRLF
bool __gostk net_http_seeUpcomingDoubleCRLF(bufio_Reader_0 *r)
{
  int v1; // r10
  int v2; // r1
  int n; // r0
  internal_abi_ITab *tab; // r2
  retval_A7514 v5; // [sp+Ch] [bp-1Ch]
  int peekSize; // [sp+20h] [bp-8h]

  v2 = *(_DWORD *)(v1 + 8);
  for ( n = 4; ; n = peekSize + 1 )
  {
    peekSize = n;
    v5 = bufio__ptr_Reader_Peek(r, n);
    tab = v5._r1.tab;
    if ( net_http_doubleCRLF.len <= v5._r0.len )
    {
      if ( v5._r0.len < (unsigned int)(v5._r0.len - net_http_doubleCRLF.len) )
      {
        runtime_panicSliceB();
      }

      runtime_memequal();
      tab = v5._r1.tab;
      if ( LOBYTE(v5._r0.len) )
      {
        break;
      }
    }

    if ( tab )
    {
      return 0;
    }
  }

  return 1;
}
