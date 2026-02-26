int __fastcall inflateEnd(_DWORD *a1)
{
  int v2; // r1
  void (__fastcall *v3)(_DWORD, int); // r3

  if ( !a1 )
  {
    return -2;
  }

  v2 = a1[7];
  if ( !v2 )
  {
    return -2;
  }

  v3 = (void (__fastcall *)(_DWORD, int))a1[9];
  if ( !v3 )
  {
    return -2;
  }

  if ( *(_DWORD *)(v2 + 52) )
  {
    v3(a1[10], *(_DWORD *)(v2 + 52));
    v3 = (void (__fastcall *)(_DWORD, int))a1[9];
    v2 = a1[7];
  }

  v3(a1[10], v2);
  a1[7] = 0;
  return 0;
}
