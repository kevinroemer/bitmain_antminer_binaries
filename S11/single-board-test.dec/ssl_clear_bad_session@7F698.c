int __fastcall ssl_clear_bad_session(int a1)
{
  _DWORD *v3; // r1

  if ( !*(_DWORD *)(a1 + 192)
    || (*(_DWORD *)(a1 + 48) & 1) != 0
    || (SSL_state(a1) & 0x3000) != 0
    || (SSL_state(a1) & 0x4000) != 0 )
  {
    return 0;
  }

  v3 = *(_DWORD **)(a1 + 192);
  if ( !v3 || !v3[17] )
  {
    return 1;
  }

  remove_session_lock_part_1(*(_DWORD **)(a1 + 228), v3, 1);
  return 1;
}
