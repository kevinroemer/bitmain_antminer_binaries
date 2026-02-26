void *__fastcall clean_work(void **a1)
{
  free(a1[72]);
  free(a1[77]);
  free(a1[82]);
  free(a1[80]);
  return j_memset(a1, 0, 448u);
}
