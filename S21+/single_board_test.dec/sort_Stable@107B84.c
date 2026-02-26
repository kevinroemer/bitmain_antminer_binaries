// sort.Stable
void __gostk sort_Stable(sort_Interface_0 data)
{
  int v1; // r10
  int v2; // r1
  int data_4; // [sp+8h] [bp-8h]

  v2 = *(_DWORD *)(v1 + 8);
  data_4 = ((int (__gostk *)(void *))data.tab->Fun[0])(data.data);
  sort_stable(data, data_4);
}
