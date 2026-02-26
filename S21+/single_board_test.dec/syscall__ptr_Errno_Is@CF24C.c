// syscall.(*Errno).Is
bool __gostk syscall__ptr_Errno_Is(unsigned int *e, error_0 target)
{
  int v2; // r10
  int v3; // r1
  internal_abi_ITab ***v4; // r1
  internal_abi_ITab *v5; // r2
  internal_abi_ITab *tab; // [sp+4h] [bp-14h] BYREF
  bool v8; // [sp+10h] [bp-8h]
  unsigned int v9; // [sp+14h] [bp-4h]

  v3 = *(_DWORD *)(v2 + 8);
  v4 = *(internal_abi_ITab ****)(v2 + 16);
  if ( v4 )
  {
    if ( &e == (unsigned int **)*v4 )
    {
      *v4 = &tab;
    }
  }

  if ( !e )
  {
    runtime_panicwrap();
  }

  v9 = *e;
  v5 = target.tab;
  if ( target.tab == internal_oserror_ErrPermission.tab )
  {
    v8 = runtime_ifaceeq(target.tab, target.data, internal_oserror_ErrPermission.data);
    if ( v8 )
    {
      return v9 == 13 || v9 == 1;
    }

    v5 = target.tab;
  }

  if ( v5 == internal_oserror_ErrExist.tab )
  {
    v8 = runtime_ifaceeq(v5, target.data, internal_oserror_ErrExist.data);
    if ( v8 )
    {
      return v9 == 17 || v9 == 39;
    }

    v5 = target.tab;
  }

  if ( v5 == internal_oserror_ErrNotExist.tab )
  {
    v8 = runtime_ifaceeq(v5, target.data, internal_oserror_ErrNotExist.data);
    if ( v8 )
    {
      return v9 == 2;
    }

    v5 = target.tab;
  }

  return v5 == errors_ErrUnsupported.tab
      && (v8 = runtime_ifaceeq(v5, target.data, errors_ErrUnsupported.data))
      && (v9 == 38 || v9 == 95);
}
