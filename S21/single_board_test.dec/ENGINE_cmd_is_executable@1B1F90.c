bool __fastcall ENGINE_cmd_is_executable(_DWORD *a1, unsigned int a2)
{
  int v2; // r0

  v2 = ENGINE_ctrl(a1, 18, a2, nullptr, 0);
  if ( v2 >= 0 )
  {
    return (v2 & 7) != 0;
  }

  ERR_put_error(38, 170, 138, (int)"crypto/engine/eng_ctrl.c", 183);
  return 0;
}
