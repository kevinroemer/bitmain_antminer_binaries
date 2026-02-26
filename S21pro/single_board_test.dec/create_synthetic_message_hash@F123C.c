bool __fastcall create_synthetic_message_hash(int a1, _BYTE *a2, unsigned int a3, int a4, int a5)
{
  _BYTE *v6; // r5
  _BOOL4 result; // r0
  unsigned int v9; // [sp+4h] [bp-50h] BYREF
  int v10; // [sp+Ch] [bp-48h] BYREF
  _BYTE v11[68]; // [sp+10h] [bp-44h] BYREF

  v6 = a2;
  v10 = 0;
  v9 = a3;
  if ( !a2 )
  {
    v9 = 0;
    if ( !ssl3_digest_cached_records(a1, 0) )
    {
      return 0;
    }

    v6 = v11;
    if ( !ssl_handshake_hash(a1, (int)v11, 64u, &v9) )
    {
      return 0;
    }
  }

  if ( !ssl3_init_finished_mac(a1) )
  {
    return 0;
  }

  LOBYTE(v10) = -2;
  HIBYTE(v10) = v9;
  if ( !ssl3_finish_mac(a1, &v10, 4) || !ssl3_finish_mac(a1, v6, v9) )
  {
    return 0;
  }

  result = 1;
  if ( a4 )
  {
    if ( ssl3_finish_mac(a1, a4, a5) )
    {
      return ssl3_finish_mac(a1, *(_DWORD *)(*(_DWORD *)(a1 + 108) + 4), *(_DWORD *)(*(_DWORD *)(a1 + 124) + 520) + 4) != 0;
    }

    return 0;
  }

  return result;
}
