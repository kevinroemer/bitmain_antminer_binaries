void ASN1_STRING_TABLE_cleanup()
{
  int *v0; // r0

  v0 = (int *)stable;
  if ( stable )
  {
    stable = 0;
    sk_pop_free(v0, (void (__fastcall *)(int))st_free);
  }
}
