int __fastcall set_PWM(int a1)
{
  char v1; // r3
  void *v2; // r1
  int v3; // r2

  if ( a1 <= 19 )
  {
    v2 = &unk_A0028;
    v1 = 20;
  }

  else if ( a1 <= 100 )
  {
    v1 = a1;
    v2 = (void *)((a1 >> 1 << 16) | ((100 - a1) >> 1));
  }
  else
  {
    v1 = 100;
    v2 = &unk_320000;
  }

  v3 = dev;
  *(_DWORD *)(dev + 4) = v2;
  *(_BYTE *)(v3 + 21500) = v1;
  return set_fan_control(v2);
}
