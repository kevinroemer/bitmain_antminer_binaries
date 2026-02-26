void __fastcall policy_data_free(void *a1)
{
  ASN1_OBJECT_free(*((void ***)a1 + 1));
  if ( (*(_DWORD *)a1 & 4) == 0 )
  {
    sk_pop_free(*((int **)a1 + 2), (void (__fastcall *)(int))POLICYQUALINFO_free);
  }

  sk_pop_free(*((int **)a1 + 3), (void (__fastcall *)(int))ASN1_OBJECT_free);
  CRYPTO_free(a1);
}
