int __fastcall json_object_key_to_iter(int a1)
{
  if ( a1 )
  {
    return a1 - 16;
  }
  else
  {
    return 0;
  }
}
