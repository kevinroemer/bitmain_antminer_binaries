int __fastcall sk_delete(int *a1, int a2)
{
  int result; // r0
  int v4; // r2
  int v5; // r6
  int v6; // r3
  _DWORD *v7; // r4

  result = (a1 == nullptr) | ((unsigned int)a2 >> 31);
  if ( result )
  {
    return 0;
  }

  if ( a2 < *a1 )
  {
    v4 = a1[1];
    v5 = *a1 - 1;
    v6 = 4 * a2;
    result = *(_DWORD *)(v4 + 4 * a2);
    if ( v5 != a2 && a2 < v5 )
    {
      while ( 1 )
      {
        v7 = (_DWORD *)(v4 + v6);
        v6 += 4;
        ++a2;
        *v7 = *(_DWORD *)(v4 + v6);
        if ( v5 == a2 )
        {
          break;
        }

        v4 = a1[1];
      }
    }

    *a1 = v5;
  }

  return result;
}
