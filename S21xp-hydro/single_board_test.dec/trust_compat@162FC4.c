int __fastcall trust_compat(int a1, int a2)
{
  X509_check_purpose(a2, -1, 0);
  if ( (*(_DWORD *)(a2 + 40) & 0x2000) != 0 )
  {
    return 1;
  }
  else
  {
    return 3;
  }
}
