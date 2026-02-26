int __fastcall value_free_hash(int result, int *a2)
{
  if ( *(_DWORD *)(result + 4) )
  {
    return OPENSSL_LH_delete(a2, result);
  }

  return result;
}
