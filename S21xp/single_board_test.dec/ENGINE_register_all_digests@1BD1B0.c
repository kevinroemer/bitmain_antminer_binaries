int ENGINE_register_all_digests()
{
  int result; // r0
  _DWORD *v1; // r4

  result = ENGINE_get_first();
  if ( result )
  {
    v1 = (_DWORD *)result;
    do
    {
      ENGINE_register_digests(v1);
      result = ENGINE_get_next((int)v1);
      v1 = (_DWORD *)result;
    }
    while ( result );
  }

  return result;
}
