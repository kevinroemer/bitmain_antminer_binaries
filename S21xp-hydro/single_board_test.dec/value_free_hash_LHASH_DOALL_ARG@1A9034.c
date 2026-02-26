int __fastcall value_free_hash_LHASH_DOALL_ARG(int result, int *a2)
{
  if ( *(_DWORD *)(result + 4) )
  {
    return lh_delete(a2, result);
  }

  return result;
}
