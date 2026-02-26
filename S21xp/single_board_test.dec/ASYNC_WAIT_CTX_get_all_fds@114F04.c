int __fastcall ASYNC_WAIT_CTX_get_all_fds(_DWORD *a1, _DWORD *a2, _DWORD *a3)
{
  _DWORD *v3; // r3

  v3 = (_DWORD *)*a1;
  *a3 = 0;
  while ( v3 )
  {
    while ( v3[5] )
    {
      v3 = (_DWORD *)v3[6];
      if ( !v3 )
      {
        return 1;
      }
    }

    if ( a2 )
    {
      *a2++ = v3[1];
    }

    v3 = (_DWORD *)v3[6];
    ++*a3;
  }

  return 1;
}
