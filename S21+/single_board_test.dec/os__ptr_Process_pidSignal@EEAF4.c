// os.(*Process).pidSignal
error_0 __gostk os__ptr_Process_pidSignal(os_Process_0 *p, int s)
{
  int v2; // r10
  int v3; // r1
  error_0 v4; // r0
  interface__0 typ; // [sp+4h] [bp-2Ch]
  int sig; // [sp+8h] [bp-28h]
  _DWORD *siga; // [sp+8h] [bp-28h]
  _DWORD *sigb; // [sp+8h] [bp-28h]
  _DWORD *sigc; // [sp+8h] [bp-28h]
  void *y; // [sp+Ch] [bp-24h]
  error_0 ya; // [sp+Ch] [bp-24h]
  internal_abi_ITab *tab; // [sp+18h] [bp-18h]
  _DWORD v13[2]; // [sp+24h] [bp-Ch] BYREF
  void (__gostk **v14)(sync_atomic_Uint64_1 *); // [sp+2Ch] [bp-4h]
  error_0 result; // [sp+3Ch] [bp+Ch]

  v3 = *(_DWORD *)(v2 + 8);
  v14 = nullptr;
  result.tab = nullptr;
  result.data = nullptr;
  if ( p->Pid == -1 )
  {
    sigc = runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
    sigc[1] = 28;
    *sigc = "os: process already released";
    result.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
    result.data = sigc;
  }

  else if ( p->Pid )
  {
    sync__ptr_RWMutex_RLock(&p->sigMu);
    v13[0] = os__ptr_Process_pidSignal_deferwrap1;
    v13[1] = &p->sigMu;
    v14 = (void (__gostk **)(sync_atomic_Uint64_1 *))v13;
    p->mode;
    if ( p->mode )
    {
      typ._type = (internal_abi_Type *)&RTYPE_string;
      typ.data = &sPidstatusCalle;
      runtime_gopanic(typ);
      runtime_deferreturn();
    }
    else
    {
      sync_atomic_LoadUint64();
      if ( y == (void *)1073741824 && sig == 0 )
      {
        result = os_ErrProcessDone;
        (*v14)(&p->state);
      }

      else if ( y + -2147483648 == nullptr && sig == 0 )
      {
        sigb = runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
        sigb[1] = 28;
        *sigb = "os: process already released";
        result.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
        result.data = sigb;
        ((void (*)(void))*v14)();
      }
      else
      {
        ya = syscall_Kill(p->Pid, s);
        v4 = ya;
        if ( ya.tab == &go_itab_syscall_Errno_comma_error )
        {
          tab = ya.tab;
          if ( runtime_ifaceeq(ya.tab, ya.data, &unk_37461C) )
          {
            v4 = os_ErrProcessDone;
          }
          else
          {
            v4 = (error_0)__PAIR64__((unsigned int)ya.data, (unsigned int)tab);
          }
        }

        result = v4;
        ((void (*)(void))*v14)();
      }
    }
  }
  else
  {
    siga = runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
    siga[1] = 27;
    *siga = "os: process not initialized";
    result.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
    result.data = siga;
  }

  return result;
}
