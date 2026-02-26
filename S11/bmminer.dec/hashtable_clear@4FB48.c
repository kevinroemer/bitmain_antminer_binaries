int __fastcall hashtable_clear(_DWORD *a1, int a2)
{
  int result; // r0
  int v4; // r1
  _DWORD *v5; // r3
  _DWORD *v6; // r2
  _DWORD *v7; // r1

  result = hashtable_do_clear((int)a1, a2);
  v4 = 1 << a1[2];
  if ( v4 )
  {
    v5 = (_DWORD *)a1[1];
    v6 = a1 + 3;
    v7 = &v5[2 * v4];
    do
    {
      v5[1] = v6;
      *v5 = v6;
      v5 += 2;
    }
    while ( v7 != v5 );
  }
  else
  {
    v6 = a1 + 3;
  }

  a1[4] = v6;
  a1[3] = v6;
  a1[6] = a1 + 5;
  a1[5] = a1 + 5;
  *a1 = 0;
  return result;
}
