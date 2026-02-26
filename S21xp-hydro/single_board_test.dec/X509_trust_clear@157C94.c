void __fastcall X509_trust_clear(int a1)
{
  int **v1; // r3

  v1 = *(int ***)(a1 + 100);
  if ( v1 )
  {
    if ( *v1 )
    {
      sk_pop_free(*v1, (void (__fastcall *)(int))ASN1_OBJECT_free);
      **(_DWORD **)(a1 + 100) = 0;
    }
  }
}
