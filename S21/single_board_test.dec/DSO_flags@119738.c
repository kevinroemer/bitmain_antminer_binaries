int __fastcall DSO_flags(int result)
{
  if ( result )
  {
    return *(_DWORD *)(result + 12);
  }

  return result;
}
