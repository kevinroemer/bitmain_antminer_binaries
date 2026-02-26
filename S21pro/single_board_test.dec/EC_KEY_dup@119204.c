_DWORD *__fastcall EC_KEY_dup(int *a1)
{
  _DWORD *v2; // r0
  int v3; // r5
  _DWORD *v4; // r4

  v2 = (_DWORD *)EC_KEY_new_method(a1[1]);
  v3 = (int)v2;
  if ( !v2 )
  {
    return (_DWORD *)v3;
  }

  v4 = EC_KEY_copy(v2, a1);
  if ( v4 )
  {
    return (_DWORD *)v3;
  }

  EC_KEY_free(v3);
  return v4;
}
