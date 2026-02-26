// sync.(*WaitGroup).Done
void __gostk sync__ptr_WaitGroup_Done(sync_WaitGroup_1 *wg)
{
  int v1; // r10
  int v2; // r1

  v2 = *(_DWORD *)(v1 + 8);
  sync__ptr_WaitGroup_Add(wg, -1);
}
