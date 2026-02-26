int __fastcall make_clone(int a1)
{
  int work; // r4
  int v3; // r1
  int v4; // r3

  work = make_work();
  copy_work(work, a1, 0);
  *(_BYTE *)(work + 273) = 1;
  cgtime(work + 416, v3);
  v4 = *(_DWORD *)(work + 264);
  *(_BYTE *)(work + 280) = 0;
  *(_BYTE *)(work + 282) = 0;
  *(_DWORD *)(work + 264) = v4 - 1;
  return work;
}
