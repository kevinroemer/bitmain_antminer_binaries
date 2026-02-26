int __fastcall obj_cmp_BSEARCH_CMP_FN(int *a1, _DWORD *a2)
{
  int v2; // r3
  int v3; // r1
  char **v4; // r3
  size_t v5; // r2
  int result; // r0

  v2 = 3 * *a2;
  v3 = *a1;
  v4 = &nid_objs[2 * v2];
  v5 = *(_DWORD *)(*a1 + 12);
  result = v5 - (_DWORD)v4[3];
  if ( !result )
  {
    if ( v5 )
    {
      return j_memcmp(*(const void **)(v3 + 16), v4[4], v5);
    }
  }

  return result;
}
