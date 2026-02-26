int __fastcall COMP_CTX_get_type(int *a1)
{
  int result; // r0

  result = *a1;
  if ( result )
  {
    return *(_DWORD *)result;
  }

  return result;
}
