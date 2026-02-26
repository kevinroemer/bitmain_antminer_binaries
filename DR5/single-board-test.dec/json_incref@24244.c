int __fastcall json_incref(int result)
{
  if ( result )
  {
    if ( *(_DWORD *)(result + 4) != -1 )
    {
      ++*(_DWORD *)(result + 4);
    }
  }

  return result;
}
