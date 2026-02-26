void __fastcall X509_reject_clear(int a1)
{
  int v1; // r1

  v1 = *(_DWORD *)(a1 + 196);
  if ( v1 )
  {
    OPENSSL_sk_pop_free(*(_DWORD *)(v1 + 4), (void (__fastcall *)(int))ASN1_OBJECT_free);
    *(_DWORD *)(*(_DWORD *)(a1 + 196) + 4) = 0;
  }
}
