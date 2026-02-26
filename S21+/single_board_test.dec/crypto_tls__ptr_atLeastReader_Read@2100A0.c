// crypto/tls.(*atLeastReader).Read
retval_2100A0 __gostk crypto_tls__ptr_atLeastReader_Read(crypto_tls_atLeastReader_0 *r, _slice_uint8 p)
{
  int v2; // r10
  int v3; // r1
  int v4; // r0
  crypto_tls_atLeastReader_0 *v5; // r1
  int64 v6; // r2
  _BOOL4 v7; // r2
  internal_abi_ITab *tab; // [sp+4h] [bp-28h]
  bool v9; // [sp+10h] [bp-1Ch]
  int v10; // [sp+14h] [bp-18h]
  error_0 x; // [sp+18h] [bp-14h]
  retval_2100A0 result; // [sp+40h] [bp+14h]

  v3 = *(_DWORD *)(v2 + 8);
  if ( LODWORD(r->N) == 0 && HIDWORD(r->N) == 0 || r->N < 0 )
  {
    result._r0 = 0;
    result._r1 = io_EOF;
  }
  else
  {
    tab = (internal_abi_ITab *)r->R.data;
    ((void (*)(void))r->R.tab->Fun[0])();
    v4 = v10;
    v5 = r;
    v6 = r->N - v10;
    r->N = v6;
    if ( ((_DWORD)v6 == 0 || HIDWORD(v6) != 0) && SHIDWORD(v6) <= 0 )
    {
      goto LABEL_x224;
    }

    if ( io_EOF.tab == x.tab )
    {
      v9 = runtime_ifaceeq(x.tab, x.data, io_EOF.data);
      v5 = r;
      v7 = v9;
      v4 = v10;
    }
    else
    {
      v7 = 0;
    }

    if ( v7 )
    {
      result._r0 = v4;
      result._r1 = io_ErrUnexpectedEOF;
    }
    else
    {
LABEL_x224:
      if ( (LODWORD(v5->N) != 0 || HIDWORD(v5->N) != 0) && v5->N >= 0 || x.tab )
      {
        result._r0 = v4;
        result._r1 = x;
      }
      else
      {
        result._r0 = v4;
        result._r1 = io_EOF;
      }
    }
  }

  return result;
}
