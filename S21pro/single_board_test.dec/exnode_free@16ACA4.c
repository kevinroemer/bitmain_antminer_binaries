void __fastcall exnode_free(void *a1)
{
  if ( *(_DWORD *)a1 )
  {
    if ( (**(_DWORD **)a1 & 8) != 0 )
    {
      CRYPTO_free(a1);
    }
  }
}
