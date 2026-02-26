_DWORD *__fastcall us_tdiff(_DWORD *result, _DWORD *a2)
{
  int v2; // r2
  int v3; // r1

  if ( *result - *a2 <= 60 )
  {
    v2 = result[1];
    v3 = a2[1];
    return &unk_F4240;
  }

  return result;
}
