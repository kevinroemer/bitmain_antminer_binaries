int __cdecl buffer_get(void *data)
{
  unsigned __int8 c; // [sp+Bh] [bp+Bh]

  if ( *((_DWORD *)data + 2) >= *((_DWORD *)data + 1) )
  {
    return -1;
  }

  c = *(_BYTE *)(*((_DWORD *)data + 2) + *(_DWORD *)data);
  ++*((_DWORD *)data + 2);
  return c;
}
