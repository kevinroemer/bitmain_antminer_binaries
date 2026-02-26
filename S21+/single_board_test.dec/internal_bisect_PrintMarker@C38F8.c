// internal/bisect.PrintMarker
error_0 __gostk internal_bisect_PrintMarker(internal_bisect_Writer_0 w, uint64 h)
{
  int v2; // r10
  int v3; // r1
  char *v4; // r1
  unsigned int v5; // r0
  unsigned int v6; // r1
  int i; // r2
  uint8 *v8; // r1
  _BYTE v10[32]; // [sp+23h] [bp-25h] BYREF
  char v11; // [sp+43h] [bp-5h] BYREF
  uint8 (*b)[50]; // [sp+44h] [bp-4h]
  error_0 v14; // 0:^18.8

  v3 = *(_DWORD *)(v2 + 8);
  b = (uint8 (*)[50])runtime_newobject((internal_abi_Type *)&RTYPE__50_uint8);
  v4 = v10;
  do
  {
    *v4++ = 0;
  }
  while ( (int)v4 <= (int)&v11 );

  runtime_memmove();
  v5 = HIDWORD(h);
  v6 = h;
  for ( i = 0; i < 16; ++i )
  {
    v10[i + 16] = a0123456789abcd[v5 >> 28];
    v5 = (v6 >> 28) | (16 * v5);
    v6 *= 16;
  }

  v11 = 93;
  runtime_memmove();
  v8 = (uint8 *)b;
  (*b)[33] = 10;
  ((void (__gostk *)(void *, uint8 *, int, int))w.tab->Fun[0])(w.data, v8, 34, 50);
  return v14;
}
