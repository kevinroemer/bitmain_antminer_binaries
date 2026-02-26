int __fastcall by_dir_hash_cmp(unsigned int **a1, unsigned int **a2)
{
  unsigned int *v2; // r1
  unsigned int v3; // r2

  v2 = *a2;
  v3 = **a1;
  if ( v3 > *v2 )
  {
    return 1;
  }

  if ( v3 >= *v2 )
  {
    return 0;
  }

  return -1;
}
