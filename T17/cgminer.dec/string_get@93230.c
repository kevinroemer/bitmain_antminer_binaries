int __cdecl string_get(void *data)
{
  unsigned __int8 c; // [sp+Bh] [bp-9h]

  c = *(_BYTE *)(*(_DWORD *)data + *((_DWORD *)data + 1));
  if ( !c )
  {
    return -1;
  }

  ++*((_DWORD *)data + 1);
  return c;
}
