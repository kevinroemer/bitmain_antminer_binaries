int __fastcall tftp_getsock(int a1, _DWORD *a2, int a3)
{
  if ( !a3 )
  {
    return 0;
  }

  *a2 = *(_DWORD *)(a1 + 340);
  return 1;
}
