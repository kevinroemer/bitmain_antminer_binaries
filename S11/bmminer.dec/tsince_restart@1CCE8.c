int __fastcall tsince_restart(int a1, int a2)
{
  _BYTE v3[12]; // [sp+0h] [bp-Ch] BYREF

  cgtime(v3, a2);
  return tdiff(v3, &restart_tv_start);
}
