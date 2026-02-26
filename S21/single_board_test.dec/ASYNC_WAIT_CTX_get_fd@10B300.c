int __fastcall ASYNC_WAIT_CTX_get_fd(_DWORD **a1, int a2, _DWORD *a3, _DWORD *a4)
{
  _DWORD *v4; // r4
  int v6; // r1

  v4 = *a1;
  if ( !*a1 )
  {
    return (int)v4;
  }

  while ( v4[5] || *v4 != a2 )
  {
    v4 = (_DWORD *)v4[6];
    if ( !v4 )
    {
      return (int)v4;
    }
  }

  v6 = v4[2];
  *a3 = v4[1];
  *a4 = v6;
  return 1;
}
