// vendor/golang.org/x/sys/cpu.readHWCAP
error_0 __gostk vendor_golang_org_x_sys_cpu_readHWCAP()
{
  int v0; // r10
  int v1; // r1
  int v2; // r1
  int v3; // r2
  int *v4; // r0
  uint8 *array; // r2
  signed __int32 len; // r3
  signed __int32 cap; // r4
  int v8; // r5
  int v9; // r7
  int v10; // r8
  int v11; // r3
  uint v12; // r5
  int *name; // [sp+4h] [bp-1Ch]
  string namea; // [sp+4h] [bp-1Ch]
  int name_4; // [sp+8h] [bp-18h]
  int v16; // [sp+Ch] [bp-14h]
  retval_EFD2C File; // [sp+Ch] [bp-14h]
  error_0 result; // [sp+24h] [bp+4h]

  v1 = *(_DWORD *)(v0 + 8);
  if ( vendor_golang_org_x_sys_cpu_getAuxvFn )
  {
    (*vendor_golang_org_x_sys_cpu_getAuxvFn)();
    v4 = name;
    v2 = name_4;
    v3 = v16;
  }
  else
  {
    v2 = 0;
    v3 = 0;
    v4 = nullptr;
  }

  if ( v2 )
  {
    while ( v2 >= 2 )
    {
      v11 = *v4;
      v12 = v4[1];
      v4 = (int *)((char *)v4 + (((2 - v3) >> 31) & 8));
      if ( v11 == 16 )
      {
        vendor_golang_org_x_sys_cpu_hwCap = v12;
      }

      else if ( v11 == 26 )
      {
        vendor_golang_org_x_sys_cpu_hwCap2 = v12;
      }

      v3 -= 2;
      v2 -= 2;
    }

    result.tab = nullptr;
    result.data = nullptr;
  }
  else
  {
    namea.str = (uint8 *)"/proc/self/auxv";
    namea.len = 15;
    File = os_ReadFile(namea);
    if ( File._r1.tab )
    {
      return File._r1;
    }
    else
    {
      array = File._r0.array;
      len = File._r0.len;
      cap = File._r0.cap;
      while ( len >= 8 )
      {
        v8 = *array | (array[1] << 8) | (array[2] << 16) | (array[3] << 24);
        v9 = array[4] | (array[5] << 8) | (array[6] << 16);
        v10 = array[7];
        array += ((8 - cap) >> 31) & 8;
        if ( v8 == 16 )
        {
          vendor_golang_org_x_sys_cpu_hwCap = v9 | (v10 << 24);
        }

        else if ( v8 == 26 )
        {
          vendor_golang_org_x_sys_cpu_hwCap2 = v9 | (v10 << 24);
        }

        cap -= 8;
        len -= 8;
      }

      result.tab = nullptr;
      result.data = nullptr;
    }
  }

  return result;
}
