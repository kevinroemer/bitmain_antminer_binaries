// net.sendFile.func1
bool __gostk net_sendFile_func1(uintptr fd)
{
  int v1; // r7
  void **v2; // r8
  int v3; // r10
  int v4; // r1
  int v5; // r11
  bool handled; // r3
  error_0 *v7; // r0
  int64 written; // [sp+4h] [bp-30h]
  int64 v9; // [sp+14h] [bp-20h]
  int v10; // [sp+14h] [bp-20h]
  int v11; // [sp+18h] [bp-1Ch]
  retval_EA194 v12; // [sp+1Ch] [bp-18h]
  int64 *v13; // [sp+28h] [bp-Ch]
  error_0 *v14; // [sp+2Ch] [bp-8h]
  bool *v15; // [sp+30h] [bp-4h]

  v4 = *(_DWORD *)(v3 + 8);
  v14 = *(error_0 **)(v1 + 8);
  v5 = **(char **)(v1 + 16);
  v13 = *(int64 **)(v1 + 4);
  v15 = *(bool **)(v1 + 12);
  LODWORD(written) = *(_DWORD *)(v1 + 16);
  HIDWORD(written) = fd;
  v12 = internal_poll_SendFile(written, (internal_poll_FD *)*(_DWORD *)(v1 + 20), *(_DWORD *)(v1 + 24), v9);
  handled = v12.handled;
  *(_DWORD *)v13 = v10;
  *((_DWORD *)v13 + 1) = v11;
  v7 = v14;
  v14->tab = v12.err.tab;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    *v2 = v12.err.data;
    v2[1] = v7->data;
  }

  v7->data = v12.err.data;
  *v15 = handled;
  return 1;
}
