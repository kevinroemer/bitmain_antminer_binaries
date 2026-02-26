int __fastcall insert_c_map(_DWORD *a1, int a2, int a3, int a4, int a5)
{
  if ( a1 )
  {
    return insert_c_rb(*a1, a2, a3, a4, a5);
  }
  else
  {
    return 501;
  }
}
