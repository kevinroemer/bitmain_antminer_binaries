// net.(*Resolver).goLookupIPCNAMEOrder.func2.deferwrap1
void __gostk net__ptr_Resolver_goLookupIPCNAMEOrder_func2_deferwrap1()
{
  int v0; // r7
  int v1; // r10
  int v2; // r1
  sync_WaitGroup_1 ***v3; // r1
  sync_WaitGroup_1 *wg; // [sp+4h] [bp-8h] BYREF
  char v5; // [sp+10h] [bp+4h] BYREF

  v2 = *(_DWORD *)(v1 + 8);
  v3 = *(sync_WaitGroup_1 ****)(v1 + 16);
  if ( v3 )
  {
    if ( &v5 == (char *)*v3 )
    {
      *v3 = &wg;
    }
  }

  sync__ptr_WaitGroup_Add(*(sync_WaitGroup_1 **)(v0 + 4), -1);
}
