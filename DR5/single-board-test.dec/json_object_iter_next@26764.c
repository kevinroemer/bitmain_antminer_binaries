int __fastcall json_object_iter_next(_DWORD *a1, int a2)
{
  if ( a1 && !*a1 && a2 )
  {
    return hashtable_iter_next((int)(a1 + 2), a2);
  }
  else
  {
    return 0;
  }
}
