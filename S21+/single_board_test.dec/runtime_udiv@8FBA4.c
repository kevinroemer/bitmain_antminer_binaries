// runtime.udiv
void __gostk runtime_udiv()
{
  unsigned int v0; // r0
  unsigned int v1; // r2
  int v2; // r11
  int v3; // r3

  if ( !internal_cpu_ARM.HasIDIVA )
  {
    v1 = __clz(v0);
    if ( v0 << v1 )
    {
      v2 = unk_378210[v0 << v1 >> 25];
    }

    v3 = -v0;
    if ( (int)(v1 - 7) >= 0 && v3 == v3 >> 1 && !(v3 & 1) )
    {
      runtime_panicdivide();
    }
  }
}
