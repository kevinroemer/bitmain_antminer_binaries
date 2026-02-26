int __fastcall json_array_append_new(_DWORD *a1, int a2)
{
  if ( !a2 )
  {
    return -1;
  }

  if ( a1 && *a1 == 1 && a1 != (_DWORD *)a2 && json_array_grow(a1, 1, 1) )
  {
    *(_DWORD *)(a1[4] + 4 * a1[3]++) = a2;
    return 0;
  }
  else
  {
    json_decref_2(a2);
    return -1;
  }
}
