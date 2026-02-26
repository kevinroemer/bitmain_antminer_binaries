int __fastcall json_object_clear(_DWORD *a1, int a2)
{
  if ( !a1 )
  {
    return -1;
  }

  if ( *a1 )
  {
    return -1;
  }

  hashtable_clear(a1 + 2, a2);
  return 0;
}
