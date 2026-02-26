int *__fastcall i2v_GENERAL_NAMES(int a1, _DWORD *a2, int *a3)
{
  int v6; // r4
  int *v7; // r0
  bool v8; // cc
  unsigned int v9; // r1

  v6 = 0;
  while ( 1 )
  {
    v8 = v6 < sk_num((int)a2);
    v9 = v6++;
    if ( !v8 )
    {
      break;
    }

    v7 = (int *)sk_value(a2, v9);
    a3 = i2v_GENERAL_NAME(a1, v7, a3);
  }

  if ( a3 )
  {
    return a3;
  }
  else
  {
    return sk_new_null();
  }
}
