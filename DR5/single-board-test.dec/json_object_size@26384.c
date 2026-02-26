int __fastcall json_object_size(_DWORD *a1)
{
  if ( a1 && !*a1 )
  {
    return a1[2];
  }
  else
  {
    return 0;
  }
}
