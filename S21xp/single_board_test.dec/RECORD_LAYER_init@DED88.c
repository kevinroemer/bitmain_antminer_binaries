int __fastcall RECORD_LAYER_init(_DWORD *a1, int a2)
{
  *a1 = a2;
  *(_DWORD *)(a2 + 3888) = 1;
  return SSL3_RECORD_clear(a1 + 170);
}
