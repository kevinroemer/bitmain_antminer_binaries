int __fastcall SCT_set_version(_DWORD *a1, int a2)
{
  if ( a2 )
  {
    ERR_put_error(50, 104, 103, "crypto/ct/ct_sct.c", 56);
    return 0;
  }
  else
  {
    *a1 = 0;
    a1[15] = 0;
    return 1;
  }
}
