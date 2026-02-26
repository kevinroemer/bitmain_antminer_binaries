int __fastcall copy_drv(int a1)
{
  int v2; // r5

  v2 = cgmalloc(120, "cgminer.c", "copy_drv", 11208);
  cg_memcpy(v2, a1, 120, "cgminer.c", "copy_drv", 11209);
  *(_BYTE *)(v2 + 100) = 1;
  return v2;
}
