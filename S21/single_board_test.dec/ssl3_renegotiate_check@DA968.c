int __fastcall ssl3_renegotiate_check(int a1, int a2)
{
  int v3; // r6
  _DWORD *v6; // r3
  int v7; // r1
  int v8; // r2

  if ( !*(_DWORD *)(*(_DWORD *)(a1 + 124) + 240) )
  {
    return 0;
  }

  v3 = a1 + 1616;
  if ( RECORD_LAYER_read_pending(a1 + 1616) || RECORD_LAYER_write_pending(v3) || !a2 && SSL_in_init(a1) )
  {
    return 0;
  }

  ossl_statem_set_renegotiate(a1);
  v6 = *(_DWORD **)(a1 + 124);
  v7 = v6[62];
  v8 = v6[61];
  v6[60] = 0;
  v6[62] = v7 + 1;
  v6[61] = v8 + 1;
  return 1;
}
