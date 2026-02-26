int __fastcall callback(const char *buffer, size_t size, void *data)
{
  int v4; // r6
  size_t v6; // r3

  v4 = *((_DWORD *)data + 1);
  v6 = size + v4;
  if ( size + v4 <= *(_DWORD *)data )
  {
    memcpy((void *)(*((_DWORD *)data + 2) + v4), buffer, size);
    v6 = size + *((_DWORD *)data + 1);
  }

  *((_DWORD *)data + 1) = v6;
  return 0;
}
