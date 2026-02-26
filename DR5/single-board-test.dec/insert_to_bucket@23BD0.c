int __fastcall insert_to_bucket(int a1, int *a2, _DWORD *a3)
{
  int result; // r0

  if ( bucket_is_empty(a1, a2) )
  {
    result = list_insert(a1 + 12, a3);
    a2[1] = (int)a3;
    *a2 = a2[1];
  }
  else
  {
    result = list_insert(*a2, a3);
    *a2 = (int)a3;
  }

  return result;
}
