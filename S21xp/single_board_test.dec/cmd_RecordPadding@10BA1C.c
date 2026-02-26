int __fastcall cmd_RecordPadding(int a1, char *nptr)
{
  signed int v3; // r5
  int result; // r0

  v3 = strtol(nptr, nullptr, 10);
  if ( v3 < 0 )
  {
    return 0;
  }

  result = *(_DWORD *)(a1 + 12);
  if ( result )
  {
    result = SSL_CTX_set_block_padding(result, v3);
  }

  if ( *(_DWORD *)(a1 + 16) )
  {
    return SSL_set_block_padding(*(_DWORD *)(a1 + 16), v3);
  }

  return result;
}
