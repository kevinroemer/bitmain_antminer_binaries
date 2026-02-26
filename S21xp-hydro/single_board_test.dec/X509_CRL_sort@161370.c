int __fastcall X509_CRL_sort(int a1)
{
  signed int v2; // r4

  v2 = 0;
  sk_sort(*(_DWORD *)(*(_DWORD *)a1 + 20));
  while ( v2 < sk_num(*(_DWORD *)(*(_DWORD *)a1 + 20)) )
  {
    *(_DWORD *)(sk_value(*(_DWORD **)(*(_DWORD *)a1 + 20), v2) + 20) = v2;
    ++v2;
  }

  *(_DWORD *)(*(_DWORD *)a1 + 36) = 1;
  return 1;
}
