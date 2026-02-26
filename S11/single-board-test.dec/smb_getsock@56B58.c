int __fastcall smb_getsock(_DWORD *a1, _DWORD *a2, int a3)
{
  if ( !a3 )
  {
    return 0;
  }

  *a2 = a1[85];
  if ( a1[249] || a1[248] )
  {
    return 65536;
  }
  else
  {
    return 1;
  }
}
