int __fastcall buffer_get(void *data)
{
  unsigned int v1; // r3
  unsigned int v2; // r1
  int v3; // r3

  v1 = *((_DWORD *)data + 2);
  if ( v1 >= *((_DWORD *)data + 1) )
  {
    return -1;
  }

  v2 = v1 + 1;
  v3 = *(unsigned __int8 *)(*(_DWORD *)data + v1);
  *((_DWORD *)data + 2) = v2;
  return v3;
}
