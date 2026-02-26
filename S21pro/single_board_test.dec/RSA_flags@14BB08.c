int __fastcall RSA_flags(int result)
{
  if ( result )
  {
    return *(_DWORD *)(*(_DWORD *)(result + 8) + 36);
  }

  return result;
}
