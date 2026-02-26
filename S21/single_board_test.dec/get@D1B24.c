int __fastcall get(void *data)
{
  int v1; // r2
  int result; // r0

  v1 = *((_DWORD *)data + 1);
  result = *(unsigned __int8 *)(*(_DWORD *)data + v1);
  if ( !result )
  {
    return -1;
  }

  *((_DWORD *)data + 1) = v1 + 1;
  return result;
}
