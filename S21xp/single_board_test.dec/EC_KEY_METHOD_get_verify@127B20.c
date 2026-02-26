int __fastcall EC_KEY_METHOD_get_verify(int result, _DWORD *a2, _DWORD *a3)
{
  if ( a2 )
  {
    *a2 = *(_DWORD *)(result + 52);
  }

  if ( a3 )
  {
    *a3 = *(_DWORD *)(result + 56);
  }

  return result;
}
