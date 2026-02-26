void __fastcall X509_reject_clear(int a1)
{
  int v1; // r3
  int *v3; // r0

  v1 = *(_DWORD *)(a1 + 100);
  if ( v1 )
  {
    v3 = *(int **)(v1 + 4);
    if ( v3 )
    {
      sk_pop_free(v3, (void (__fastcall *)(int))ASN1_OBJECT_free);
      *(_DWORD *)(*(_DWORD *)(a1 + 100) + 4) = 0;
    }
  }
}
