// sort.reverseRange_func
void __gostk sort_reverseRange_func(sort_lessSwap data, int a, int b)
{
  int v3; // r10
  int v4; // r1
  int i; // r0
  int j; // [sp+Ch] [bp-8h]
  int v8; // [sp+10h] [bp-4h]

  v4 = *(_DWORD *)(v3 + 8);
  for ( i = b - 1; i > a; i = j - 1 )
  {
    v8 = a;
    j = i;
    (*(void (**)(void))data.Swap)();
    a = v8 + 1;
  }
}
