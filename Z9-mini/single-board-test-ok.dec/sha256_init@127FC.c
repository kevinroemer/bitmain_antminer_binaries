_DWORD *__fastcall sha256_init(_DWORD *result)
{
  int i; // [sp+Ch] [bp+Ch]

  for ( i = 0; i <= 7; ++i )
  {
    result[i + 34] = sha256_h0[i];
  }

  result[1] = 0;
  *result = 0;
  return result;
}
