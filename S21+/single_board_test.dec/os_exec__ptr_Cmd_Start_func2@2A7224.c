// os/exec.(*Cmd).Start.func2
void __gostk os_exec__ptr_Cmd_Start_func2(func_error fn)
{
  int v1; // r7
  int v2; // r10
  int v3; // r1
  internal_abi_ITab *v4; // r0
  void *v5; // r1
  runtime_hchan_0 *c; // [sp+4h] [bp-2Ch]
  void *elem; // [sp+8h] [bp-28h]
  internal_abi_ITab *err_tab; // [sp+Ch] [bp-24h]
  runtime_hchan_0 *statusc; // [sp+10h] [bp-20h]
  runtime_hchan_0 *goroutineErr; // [sp+14h] [bp-1Ch]
  void *v11; // [sp+18h] [bp-18h]
  _DWORD v12[2]; // [sp+1Ch] [bp-14h] BYREF
  int v13; // [sp+24h] [bp-Ch] BYREF
  internal_abi_ITab *v14; // [sp+28h] [bp-8h]
  void *v15; // [sp+2Ch] [bp-4h]

  v3 = *(_DWORD *)(v2 + 8);
  statusc = *(runtime_hchan_0 **)(v1 + 4);
  goroutineErr = *(runtime_hchan_0 **)(v1 + 8);
  (*fn)();
  err_tab = (internal_abi_ITab *)c;
  v11 = elem;
  v13 = 0;
  v14 = nullptr;
  v15 = nullptr;
  runtime_chanrecv1(statusc, &v13);
  v4 = v14;
  v5 = v15;
  if ( !v14 )
  {
    v4 = err_tab;
    v5 = v11;
  }

  if ( v13 == 1 )
  {
    v12[0] = v4;
    v12[1] = v5;
    runtime_chansend1(goroutineErr, v12);
  }
  else
  {
    --v13;
    v14 = v4;
    v15 = v5;
    runtime_chansend1(statusc, &v13);
  }
}
