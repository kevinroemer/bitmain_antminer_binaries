void *__fastcall pqueue_insert(_DWORD **a1, void *s2)
{
  _DWORD *v3; // r4
  _DWORD *v5; // r6
  void *result; // r0

  v3 = *a1;
  if ( !*a1 )
  {
    goto LABEL_x7010;
  }

  v5 = nullptr;
  while ( 1 )
  {
    result = (void *)memcmp(v3, s2, 8u);
    if ( (int)result > 0 )
    {
      break;
    }

    v5 = v3;
    if ( !result )
    {
      return result;
    }

    if ( !v3[3] )
    {
      *((_DWORD *)s2 + 3) = 0;
      v3[3] = s2;
      return s2;
    }

    v3 = (_DWORD *)v3[3];
  }

  *((_DWORD *)s2 + 3) = v3;
  if ( v5 )
  {
    v5[3] = s2;
    return s2;
  }
  else
  {
LABEL_x7010:
    *a1 = s2;
    return s2;
  }
}
