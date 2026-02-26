int __fastcall i2r_NAME_CONSTRAINTS(int a1, _DWORD **a2, int a3, int a4)
{
  do_i2r_name_constraints_isra_4(*a2, a3, a4, "Permitted");
  do_i2r_name_constraints_isra_4(a2[1], a3, a4, "Excluded");
  return 1;
}
