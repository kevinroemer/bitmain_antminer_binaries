_BYTE *__fastcall CRYPTO_malloc_locked(int a1, int a2, int a3)
{
  int v6; // r0
  _BYTE *v7; // r5
  bool v8; // cc

  if ( a1 <= 0 )
  {
    return nullptr;
  }

  if ( allow_customize )
  {
    allow_customize = 0;
  }

  if ( malloc_debug_func )
  {
    if ( allow_customize_debug )
    {
      allow_customize_debug = 0;
    }

    ((void (__fastcall *)(_DWORD))malloc_debug_func)(0);
  }

  v6 = malloc_locked_ex_func(a1, a2, a3);
  v7 = (_BYTE *)v6;
  if ( malloc_debug_func )
  {
    ((void (__fastcall *)(int, int, int, int, int))malloc_debug_func)(v6, a1, a2, a3, 1);
  }

  v8 = (int)v7 <= 0;
  if ( v7 )
  {
    v8 = a1 <= 2048;
  }

  if ( !v8 )
  {
    *v7 = cleanse_ctr;
  }

  return v7;
}
