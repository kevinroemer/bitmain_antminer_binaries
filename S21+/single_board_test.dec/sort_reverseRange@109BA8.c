// sort.reverseRange
void __gostk sort_reverseRange(sort_Interface_0 data, int a, int b)
{
  int v3; // r10
  int v4; // r1
  int i; // r0
  int j; // [sp+10h] [bp-8h]
  int v8; // [sp+14h] [bp-4h]

  v4 = *(_DWORD *)(v3 + 8);
  for ( i = b - 1; i > a; i = j - 1 )
  {
    v8 = a;
    j = i;
    ((void (*)(void))data.tab[1].Type)();
    a = v8 + 1;
  }
}
