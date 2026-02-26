// os/exec.(*Cmd).Start.gowrap1
void __gostk os_exec__ptr_Cmd_Start_gowrap1()
{
  int v0; // r7
  int v1; // r10
  int v2; // r1
  char **v3; // r1
  void (*v4)(void); // r1
  int v5; // [sp+4h] [bp-4h] BYREF
  char v6; // [sp+Ch] [bp+4h] BYREF

  v2 = *(_DWORD *)(v1 + 8);
  v3 = *(char ***)(v1 + 16);
  if ( v3 )
  {
    if ( &v6 == *v3 )
    {
      *v3 = (char *)&v5;
    }
  }

  v4 = **(void (***)(void))(v0 + 4);
  v5 = *(_DWORD *)(v0 + 8);
  v4();
}
