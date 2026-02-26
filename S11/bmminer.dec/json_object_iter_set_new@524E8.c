int __fastcall json_object_iter_set_new(_DWORD *a1, int a2, int a3)
{
  bool v3; // zf
  int v4; // r4

  if ( !a1 || *a1 )
  {
    return -1;
  }

  v3 = a3 == 0;
  if ( a3 )
  {
    v3 = a2 == 0;
  }

  v4 = v3;
  if ( v3 )
  {
    return -1;
  }

  hashtable_iter_set(a2, a3);
  return v4;
}
