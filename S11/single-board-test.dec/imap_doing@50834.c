int __fastcall imap_doing(int *a1, bool *a2)
{
  int v4; // r4

  v4 = imap_multi_statemach((int)a1, a2);
  if ( !v4 && *a2 )
  {
    if ( **(_DWORD **)(*a1 + 332) )
    {
      imap_dophase_done_isra_4_part_5(a1);
    }
  }

  return v4;
}
