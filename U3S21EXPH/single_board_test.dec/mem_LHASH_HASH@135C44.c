int __fastcall mem_LHASH_HASH(_DWORD *a1)
{
  return 7 * (*a1 >> 14) + 251 * (*a1 >> 4) + 17851 * *a1;
}
