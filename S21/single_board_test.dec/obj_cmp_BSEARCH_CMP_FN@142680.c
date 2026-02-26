size_t __fastcall obj_cmp_BSEARCH_CMP_FN(int *a1, _DWORD *a2)
{
  int v2; // r4
  char **v3; // r3
  size_t result; // r0

  v2 = *a1;
  v3 = &nid_objs[6 * *a2];
  result = *(_DWORD *)(*a1 + 12);
  if ( result == (_DWORD)v3[3] )
  {
    if ( result )
    {
      return sub_1621C(*(const void **)(v2 + 16), v3[4], result);
    }
  }
  else
  {
    result -= (unsigned int)v3[3];
  }

  return result;
}
