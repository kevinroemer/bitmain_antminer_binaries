int *__fastcall tree_successor(int *a1, int a2)
{
  int *v4; // [sp+0h] [bp+0h]
  int *i; // [sp+Ch] [bp+Ch]

  v4 = (int *)a2;
  if ( *(int **)(a2 + 4) != a1 + 1 )
  {
    return minimum_c_rb((int)a1, *(_DWORD **)(a2 + 4));
  }

  if ( maximum_c_rb((int)a1, *a1) == a2 )
  {
    return nullptr;
  }

  for ( i = (int *)v4[2]; a1 + 1 != i && (int *)i[1] == v4; i = (int *)i[2] )
  {
    v4 = i;
  }

  return i;
}
