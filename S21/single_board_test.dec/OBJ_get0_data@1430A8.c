int __fastcall OBJ_get0_data(int result)
{
  if ( result )
  {
    return *(_DWORD *)(result + 16);
  }

  return result;
}
