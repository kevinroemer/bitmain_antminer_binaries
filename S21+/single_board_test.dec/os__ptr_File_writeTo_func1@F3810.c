// os.(*File).writeTo.func1
bool __gostk os__ptr_File_writeTo_func1(uintptr fd)
{
  _DWORD *v1; // r7
  void **v2; // r8
  int v3; // r10
  int v4; // r1
  bool handled; // r3
  error_0 *v6; // r0
  int64 written; // [sp+4h] [bp-30h]
  int64 v8; // [sp+14h] [bp-20h]
  int v9; // [sp+14h] [bp-20h]
  int v10; // [sp+18h] [bp-1Ch]
  retval_EA194 v11; // [sp+1Ch] [bp-18h]
  int64 *v12; // [sp+28h] [bp-Ch]
  bool *v13; // [sp+2Ch] [bp-8h]
  error_0 *v14; // [sp+30h] [bp-4h]

  v4 = *(_DWORD *)(v3 + 8);
  v14 = (error_0 *)v1[2];
  v12 = (int64 *)v1[1];
  v13 = (bool *)v1[3];
  LODWORD(written) = v1[4];
  HIDWORD(written) = fd;
  v11 = internal_poll_SendFile(written, (internal_poll_FD *)4294967295, 2147483647, v8);
  handled = v11.handled;
  *(_DWORD *)v12 = v9;
  *((_DWORD *)v12 + 1) = v10;
  v6 = v14;
  v14->tab = v11.err.tab;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    *v2 = v11.err.data;
    v2[1] = v6->data;
  }

  v6->data = v11.err.data;
  *v13 = handled;
  return 1;
}
