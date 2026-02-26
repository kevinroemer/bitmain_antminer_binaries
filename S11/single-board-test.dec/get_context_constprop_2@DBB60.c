bool get_context_constprop_2()
{
  _DWORD v1[2]; // [sp+0h] [bp-40Ch] BYREF
  char v2; // [sp+8h] [bp-404h] BYREF

  v1[0] = &v2;
  v1[1] = 1024;
  hwcrhk_context = ((int (__fastcall *)(int *, int, _DWORD *, int *))p_hwcrhk_Init)(
                     &hwcrhk_globals,
                     84,
                     v1,
                     &password_context);
  return hwcrhk_context != 0;
}
