int __fastcall OBJ_length(int result)
{
  if ( result )
  {
    return *(_DWORD *)(result + 12);
  }

  return result;
}
