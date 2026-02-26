int __fastcall smtp_doing(int *a1, bool *a2)
{
  int v4; // r4

  v4 = smtp_multi_statemach((int)a1, a2);
  if ( !v4 && *a2 )
  {
    if ( **(_DWORD **)(*a1 + 332) )
    {
      smtp_dophase_done_isra_3_part_4(a1);
    }
  }

  return v4;
}
