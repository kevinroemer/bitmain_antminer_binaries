void __cdecl dupcounters(cgpu_info *cgpu, uint64_t *checked, uint64_t *dups)
{
  dupdata *dup; // [sp+14h] [bp+14h]

  dup = (dupdata *)cgpu->dup_data;
  if ( dup )
  {
    *checked = dup->checked;
    *dups = dup->dups;
  }
  else
  {
    *checked = 0;
    *dups = 0;
  }
}
