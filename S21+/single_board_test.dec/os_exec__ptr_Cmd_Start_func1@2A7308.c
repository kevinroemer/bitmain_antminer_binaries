// os/exec.(*Cmd).Start.func1
void __gostk os_exec__ptr_Cmd_Start_func1()
{
  int v0; // r7
  _DWORD *v1; // r8
  int v2; // r10
  int v3; // r1
  os_exec_Cmd_0 *v4; // r0
  bool *v5; // r1
  io_Closer_0 *array; // r2
  int len; // r3
  int v8; // r4
  int v9; // r2
  io_Closer_0 *v10; // r3
  int v11; // r3
  io_Closer_0 *v12; // r3
  io_Closer_0 *v13; // r1
  int v14; // r4
  int v15; // r5
  io_Closer_0 *v16; // r1
  int v17; // r1
  void *data; // [sp+4h] [bp-28h]
  void *v19; // [sp+4h] [bp-28h]
  int v20; // [sp+10h] [bp-1Ch]
  int v21; // [sp+14h] [bp-18h]
  io_Closer_0 *v22; // [sp+1Ch] [bp-10h]
  io_Closer_0 *v23; // [sp+20h] [bp-Ch]
  os_exec_Cmd_0 *c; // [sp+24h] [bp-8h]
  bool *v25; // [sp+28h] [bp-4h]

  v3 = *(_DWORD *)(v2 + 8);
  v4 = *(os_exec_Cmd_0 **)(v0 + 4);
  c = v4;
  v5 = *(bool **)(v0 + 8);
  v25 = v5;
  array = v4->childIOFiles.array;
  v23 = array;
  len = v4->childIOFiles.len;
  v21 = len;
  v8 = 0;
  while ( v8 < len )
  {
    data = array[v8].data;
    ((void (*)(void))array[v8++].tab->Fun[0])();
    v4 = c;
    v5 = v25;
    array = v23;
    len = v21;
  }

  v9 = 0;
  v4->childIOFiles.len = 0;
  v4->childIOFiles.cap = 0;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    v10 = v4->childIOFiles.array;
    runtime_gcWriteBarrier1();
    *v1 = v11;
  }

  v12 = nullptr;
  v4->childIOFiles.array = nullptr;
  if ( !*v5 )
  {
    v13 = v4->parentIOPipes.array;
    v22 = v13;
    v14 = v4->parentIOPipes.len;
    v20 = v14;
    v15 = 0;
    while ( v15 < v14 )
    {
      v19 = v13[v15].data;
      ((void (*)(void))v13[v15++].tab->Fun[0])();
      v4 = c;
      v13 = v22;
      v9 = 0;
      v12 = nullptr;
      v14 = v20;
    }

    v4->parentIOPipes.len = v9;
    v4->parentIOPipes.cap = v9;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      v16 = v4->parentIOPipes.array;
      runtime_gcWriteBarrier1();
      *v1 = v17;
    }

    v4->parentIOPipes.array = v12;
  }
}
