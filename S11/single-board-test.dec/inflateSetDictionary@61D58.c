int __fastcall inflateSetDictionary(int a1, int a2, size_t n)
{
  _DWORD *v6; // r4
  int result; // r0
  int v8; // r0

  if ( !a1 )
  {
    return -2;
  }

  v6 = *(_DWORD **)(a1 + 28);
  if ( !v6 )
  {
    return -2;
  }

  if ( v6[2] )
  {
    if ( *v6 == 10 )
    {
LABEL_xD88:
      v8 = adler32(0, 0);
      if ( v6[6] != adler32(v8, a2) )
      {
        return -3;
      }

      goto LABEL_xD70;
    }

    return -2;
  }

  if ( *v6 == 10 )
  {
    goto LABEL_xD88;
  }

LABEL_xD70:
  result = updatewindow(a1, a2 + n, n);
  if ( result )
  {
    *v6 = 30;
    return -4;
  }
  else
  {
    v6[3] = 1;
  }

  return result;
}
