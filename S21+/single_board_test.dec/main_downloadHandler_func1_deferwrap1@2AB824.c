// main.downloadHandler.func1.deferwrap1
void __gostk main_downloadHandler_func1_deferwrap1()
{
  int v0; // r7
  int v1; // r10
  int v2; // r1
  os_file_0 ***v3; // r1
  os_file_0 **v4; // r0
  os_file_0 *file; // [sp+4h] [bp-Ch] BYREF
  error_0 v6; // [sp+8h] [bp-8h]
  char v7; // [sp+14h] [bp+4h] BYREF

  v2 = *(_DWORD *)(v1 + 8);
  v3 = *(os_file_0 ****)(v1 + 16);
  if ( v3 )
  {
    if ( &v7 == (char *)*v3 )
    {
      *v3 = &file;
    }
  }

  v4 = *(os_file_0 ***)(v0 + 4);
  if ( v4 )
  {
    v6 = os__ptr_file_close(*v4);
  }
}
