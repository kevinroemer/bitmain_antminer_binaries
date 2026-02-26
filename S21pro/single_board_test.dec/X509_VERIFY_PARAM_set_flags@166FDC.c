int __fastcall X509_VERIFY_PARAM_set_flags(int a1, int a2)
{
  int v2; // r3

  v2 = *(_DWORD *)(a1 + 12) | a2;
  if ( (a2 & 0x780) != 0 )
  {
    v2 |= 128u;
  }

  *(_DWORD *)(a1 + 12) = v2;
  return 1;
}
