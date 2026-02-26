int __fastcall X509_ATTRIBUTE_count(int a1)
{
  int v1; // r3
  int v2; // r0

  v1 = *(_DWORD *)(a1 + 4);
  v2 = *(_DWORD *)(a1 + 8);
  if ( v1 )
  {
    return v2 != 0;
  }
  else
  {
    return sk_num(v2);
  }
}
