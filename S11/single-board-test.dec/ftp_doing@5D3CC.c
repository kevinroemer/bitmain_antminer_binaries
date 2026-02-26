int __fastcall ftp_doing(int *a1, bool *a2)
{
  int result; // r0

  result = ftp_multi_statemach((int)a1, a2);
  if ( !result && *a2 )
  {
    return ftp_dophase_done(a1, 0);
  }

  return result;
}
