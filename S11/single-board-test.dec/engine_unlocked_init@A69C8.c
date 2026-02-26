int __fastcall engine_unlocked_init(_DWORD *a1)
{
  int v1; // r3
  int (*v3)(void); // r2
  int result; // r0
  int v5; // r2

  v1 = a1[23];
  if ( v1 || (v3 = (int (*)(void))a1[14]) == nullptr )
  {
    result = 1;
  }
  else
  {
    result = v3();
    if ( !result )
    {
      return result;
    }

    v1 = a1[23];
  }

  v5 = a1[22];
  a1[23] = v1 + 1;
  a1[22] = v5 + 1;
  return result;
}
