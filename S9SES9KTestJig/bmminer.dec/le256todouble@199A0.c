double __cdecl le256todouble(const void *target)
{
  double dcut64; // [sp+8h] [bp+8h]

  dcut64 = (double)*((unsigned __int64 *)target + 3) * 6.27710174e57
         + (double)*((unsigned __int64 *)target + 2) * 3.40282367e38
         + (double)*((unsigned __int64 *)target + 1) * 1.84467441e19;
  return (double)*(unsigned __int64 *)target;
}
