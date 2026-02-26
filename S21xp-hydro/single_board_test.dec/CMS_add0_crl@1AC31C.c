int __fastcall CMS_add0_crl(int *a1, int a2)
{
  int result; // r0

  result = CMS_add0_RevocationInfoChoice(a1);
  if ( result )
  {
    *(_DWORD *)result = 0;
    *(_DWORD *)(result + 4) = a2;
    return 1;
  }

  return result;
}
