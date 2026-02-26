int __fastcall get_benchfile_work(int a1)
{
  _DWORD *v2; // r3
  int v3; // r1

  benchfile_get_work((void *)a1);
  v2 = (_DWORD *)pools;
  *(_BYTE *)(a1 + 282) = 1;
  *(_DWORD *)(a1 + 260) = *v2;
  cgtime(a1 + 400, v3);
  copy_time(a1 + 408, a1 + 400);
  *(_BYTE *)(a1 + 440) = 66;
  return calc_diff(a1);
}
