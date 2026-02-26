// gogo
void __gostk __noreturn gogo()
{
  int *v0; // r1
  int v1; // t1
  int v2; // lr
  int v3; // r0
  int v4; // r7

  setg();
  v1 = *v0;
  v2 = v0[5];
  v3 = v0[4];
  v4 = v0[3];
  *v0 = 0;
  v0[4] = 0;
  v0[5] = 0;
  v0[3] = 0;
  ((void (__fastcall *)(int))v0[1])(v3);
}
