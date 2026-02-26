int __fastcall tls_parse_stoc_ems(int a1)
{
  int v1; // r1

  v1 = *(_DWORD *)(a1 + 140);
  **(_DWORD **)(a1 + 124) |= 512u;
  if ( !v1 )
  {
    *(_DWORD *)(*(_DWORD *)(a1 + 1140) + 508) |= 1u;
  }

  return 1;
}
