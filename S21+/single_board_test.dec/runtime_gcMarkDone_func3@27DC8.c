// runtime.gcMarkDone.func3
void __gostk runtime_gcMarkDone_func3()
{
  int v0; // r7
  int v1; // r10
  int v2; // r1
  runtime_p_0 **array; // r1
  int len; // r2
  int v5; // r3
  _ptr_runtime_workbuf wbuf1; // r1
  int v7; // [sp+8h] [bp-14h]
  int v8; // [sp+Ch] [bp-10h]
  runtime_p_0 *p; // [sp+10h] [bp-Ch]
  runtime_p_0 **v10; // [sp+14h] [bp-8h]
  bool *v11; // [sp+18h] [bp-4h]

  v2 = *(_DWORD *)(v1 + 8);
  v11 = *(bool **)(v0 + 4);
  array = runtime_allp.array;
  v10 = runtime_allp.array;
  len = runtime_allp.len;
  v8 = runtime_allp.len;
  v5 = 0;
  while ( v5 < len )
  {
    v7 = v5;
    p = array[v5];
    runtime_wbBufFlush1(p);
    wbuf1 = p->gcw.wbuf1;
    if ( wbuf1 && (wbuf1->workbufhdr.nobj || p->gcw.wbuf2->workbufhdr.nobj) )
    {
      *v11 = 1;
      return;
    }

    v5 = v7 + 1;
    array = v10;
    len = v8;
  }
}
