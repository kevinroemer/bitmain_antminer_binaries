// runtime.(*pallocData).allocRange
void __gostk runtime__ptr_pallocData_allocRange(runtime_pallocData *m, uint i, uint n)
{
  int v3; // r10
  int v4; // r1
  int v5; // r11

  v4 = *(_DWORD *)(v3 + 8);
  v5 = SLOBYTE(m->pallocBits[0]);
  runtime__ptr_pageBits_setRange((runtime_pageBits *)m, i, n);
  runtime__ptr_pageBits_clearRange((runtime_pageBits *)m->scavenged, i, n);
}
