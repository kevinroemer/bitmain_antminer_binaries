int __fastcall EC_POINT_dup(_DWORD *a1, _DWORD *a2)
{
  _DWORD *v3; // r0
  int v4; // r5
  int v5; // r4
  int result; // r0

  if ( !a1 )
  {
    return 0;
  }

  v3 = EC_POINT_new(a2);
  v4 = (int)v3;
  if ( !v3 )
  {
    return 0;
  }

  v5 = EC_POINT_copy(v3, a1);
  result = v4;
  if ( !v5 )
  {
    EC_POINT_free(v4);
    return 0;
  }

  return result;
}
