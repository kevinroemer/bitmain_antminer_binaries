// runtime.archauxv
void __gostk runtime_archauxv(uintptr tag, uintptr val)
{
  uint8 **v2; // r8
  int v3; // r10
  int v4; // r1
  uint8 *v5; // r1
  int v6; // [sp+10h] [bp-8h]

  v4 = *(_DWORD *)(v3 + 8);
  switch ( tag )
  {
    case 15u:
      v6 = runtime_findnull((uint8 *)val);
      v5 = (uint8 *)val;
      internal_cpu_Platform.len = v6;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier2();
        *v2 = v5;
        v2[1] = internal_cpu_Platform.str;
      }

      internal_cpu_Platform.str = v5;
      break;

    case 16u:
      internal_cpu_HWCap = val;
      break;

    case 26u:
      internal_cpu_HWCap2 = val;
      break;
  }
}
