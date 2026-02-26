// os.(*Process).pidfdSendSignal.deferwrap1
void __gostk os__ptr_Process_pidfdSendSignal_deferwrap1()
{
  int v0; // r7
  int v1; // r10
  int v2; // r1
  os_Process_0 ***v3; // r1
  os_Process_0 *p; // [sp+4h] [bp-4h] BYREF
  char v5; // [sp+Ch] [bp+4h] BYREF

  v2 = *(_DWORD *)(v1 + 8);
  v3 = *(os_Process_0 ****)(v1 + 16);
  if ( v3 )
  {
    if ( &v5 == (char *)*v3 )
    {
      *v3 = &p;
    }
  }

  os__ptr_Process_handleTransientRelease(*(os_Process_0 **)(v0 + 4));
}
