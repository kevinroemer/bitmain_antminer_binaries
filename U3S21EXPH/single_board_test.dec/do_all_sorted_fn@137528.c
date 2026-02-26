_DWORD *__fastcall do_all_sorted_fn(_DWORD *result, _DWORD *a2)
{
  int v2; // r3

  if ( *result == *a2 )
  {
    v2 = a2[1];
    *(_DWORD *)(a2[2] + 4 * v2) = result;
    a2[1] = v2 + 1;
  }

  return result;
}
