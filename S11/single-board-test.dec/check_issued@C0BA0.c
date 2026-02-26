int __fastcall check_issued(int a1, int a2, int a3)
{
  int v6; // r0

  v6 = X509_check_issued(a3, a2);
  if ( !v6 )
  {
    return 1;
  }

  if ( (*(_DWORD *)(*(_DWORD *)(a1 + 20) + 12) & 1) == 0 )
  {
    return 0;
  }

  *(_DWORD *)(a1 + 100) = v6;
  *(_DWORD *)(a1 + 104) = a2;
  *(_DWORD *)(a1 + 108) = a3;
  return (*(int (__fastcall **)(_DWORD, int))(a1 + 32))(0, a1);
}
