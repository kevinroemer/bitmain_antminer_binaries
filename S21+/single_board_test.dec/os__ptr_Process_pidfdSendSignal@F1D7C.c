// os.(*Process).pidfdSendSignal
error_0 __gostk os__ptr_Process_pidfdSendSignal(os_Process_0 *p, int s)
{
  int v2; // r10
  int v3; // r1
  internal_abi_ITab *tab; // r0
  void *data; // r1
  retval_EDAD8 a1; // [sp+8h] [bp-30h]
  _DWORD *a1a; // [sp+8h] [bp-30h]
  unsigned int val; // [sp+1Ch] [bp-1Ch]
  internal_abi_ITab *v9; // [sp+24h] [bp-14h]
  void *v10; // [sp+28h] [bp-10h]
  _DWORD v11[2]; // [sp+2Ch] [bp-Ch] BYREF
  void (**v12)(void); // [sp+34h] [bp-4h]
  error_0 result; // [sp+44h] [bp+Ch]

  v3 = *(_DWORD *)(v2 + 8);
  v12 = nullptr;
  a1 = os__ptr_Process_handleTransientAcquire(p);
  if ( LODWORD(a1._r1) == 1073741824 && *(&a1._r0 + 1) == 0 )
  {
    return os_ErrProcessDone;
  }

  if ( LODWORD(a1._r1) == -2147483648 && *(&a1._r0 + 1) == 0 )
  {
    a1a = runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
    a1a[1] = 28;
    *a1a = "os: process already released";
    result.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
    result.data = a1a;
  }
  else
  {
    v11[0] = os__ptr_Process_pidfdSendSignal_deferwrap1;
    v11[1] = p;
    v12 = (void (**)(void))v11;
    val = syscall_Syscall(424u, a1._r0, s, 0).err;
    if ( val )
    {
      data = runtime_convT32(val);
      tab = (internal_abi_ITab *)&go_itab_syscall_Errno_comma_error;
    }
    else
    {
      tab = nullptr;
      data = nullptr;
    }

    if ( tab == &go_itab_syscall_Errno_comma_error )
    {
      v10 = data;
      v9 = tab;
      if ( runtime_ifaceeq(tab, data, &unk_37461C) )
      {
        tab = os_ErrProcessDone.tab;
        data = os_ErrProcessDone.data;
      }
      else
      {
        tab = v9;
        data = v10;
      }
    }

    result.tab = tab;
    result.data = data;
    (*v12)();
  }

  return result;
}
