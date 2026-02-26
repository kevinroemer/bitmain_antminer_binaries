// sort.Sort
void __gostk sort_Sort(sort_Interface_0 data)
{
  int v1; // r10
  int v2; // r1
  int data_4; // [sp+8h] [bp-10h]

  v2 = *(_DWORD *)(v1 + 8);
  ((void (*)(void))data.tab->Fun[0])();
  if ( data_4 > 1 )
  {
    sort_pdqsort(data, 0, data_4, 32 - __clz(data_4));
  }
}
