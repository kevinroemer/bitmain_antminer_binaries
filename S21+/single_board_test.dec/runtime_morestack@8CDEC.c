// runtime.morestack
void __gostk runtime_morestack()
{
  int v0; // r3
  int v1; // r7
  _DWORD *v2; // r10
  int v3; // lr
  _DWORD *v4; // r8
  _DWORD *v5; // r4
  _DWORD *v6; // r0
  int v7; // sp
  int v8; // [sp+0h] [bp+0h] BYREF

  v4 = (_DWORD *)v2[6];
  v5 = (_DWORD *)*v4;
  v2[7] = &v8;
  v2[8] = v3;
  v2[12] = v0;
  v2[10] = v1;
  if ( v5 == v2 )
  {
    runtime_badmorestackg0();
  }
  else
  {
    if ( (_DWORD *)v4[12] != v2 )
    {
      v4[2] = v0;
      v4[1] = &v8;
      v4[3] = v2;
      v6 = (_DWORD *)*v4;
      setg();
      v7 = v2[7];
      runtime_newstack();
    }

    runtime_badmorestackgsignal();
  }

  runtime_abort();
}
