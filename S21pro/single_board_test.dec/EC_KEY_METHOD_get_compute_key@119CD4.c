int __fastcall EC_KEY_METHOD_get_compute_key(int result, _DWORD *a2)
{
  if ( a2 )
  {
    *a2 = *(_DWORD *)(result + 36);
  }

  return result;
}
