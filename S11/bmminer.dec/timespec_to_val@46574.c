_DWORD *__fastcall timespec_to_val(_DWORD *result, _DWORD *a2)
{
  int v2; // kr00_4

  v2 = a2[1];
  *result = *a2;
  result[1] = v2 / 1000;
  return result;
}
