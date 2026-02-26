int __fastcall chainHasDisabledCore(int a1)
{
  char *v1; // r3

  v1 = (char *)&bitmain_c5_drv + 16 * a1;
  if ( v1[120] == 44 && v1[121] == 101 )
  {
    return chainHasDisabledCore_part_5(a1);
  }
  else
  {
    return 0;
  }
}
