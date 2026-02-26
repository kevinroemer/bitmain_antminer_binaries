int __fastcall json_decref_2(int result)
{
  if ( result )
  {
    if ( *(_DWORD *)(result + 4) != -1 && !--*(_DWORD *)(result + 4) )
    {
      return json_delete(result);
    }
  }

  return result;
}
