_DWORD *__fastcall custom_ext_init(_DWORD *result)
{
  int v1; // r1
  int v2; // r3
  int v3; // r2

  v1 = result[1];
  if ( v1 )
  {
    v2 = 0;
    v3 = *result + 24;
    result = nullptr;
    do
    {
      ++v2;
      *(_WORD *)(v3 - 22) = 0;
      v3 += 24;
    }
    while ( v2 != v1 );
  }

  return result;
}
