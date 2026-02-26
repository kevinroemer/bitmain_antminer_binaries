int __fastcall EC_KEY_METHOD_get_keygen(int result, _DWORD *a2)
{
  if ( a2 )
  {
    *a2 = *(_DWORD *)(result + 32);
  }

  return result;
}
