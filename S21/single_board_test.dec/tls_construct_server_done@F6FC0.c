bool __fastcall tls_construct_server_done(int a1)
{
  return *(_DWORD *)(*(_DWORD *)(a1 + 124) + 580) || ssl3_digest_cached_records(a1, 0) != 0;
}
