void __fastcall bitmain_c5_detect(bool hotplug)
{
  cgpu_info *v1; // r0
  cgpu_info *v2; // r4
  _DWORD *v3; // r0
  char tmp42[2052]; // [sp+0h] [bp-804h] BYREF

  v1 = (cgpu_info *)calloc(1u, 392u);
  v2 = v1;
  if ( !v1 )
  {
    _assert_fail("cgpu", "driver-btm-c5.c", 11764u, "bitmain_c5_detect");
  }

  v1->deven = dev_enable::DEV_ENABLED;
  v1->threads = 1;
  v1->drv = &bitmain_c5_drv;
  v3 = calloc(6040u, 1u);
  v2->device_data = v3;
  if ( !v3 )
  {
    strcpy(tmp42, "Failed to calloc cgpu_info data");
    applog(3, tmp42, 1);
    quit(1);
  }

  v3[1506] = 0;
  v3[1507] = 1;
  v3[1508] = 2;
  if ( !add_cgpu(v2) )
  {
    _assert_fail("add_cgpu(cgpu)", "driver-btm-c5.c", 11776u, "bitmain_c5_detect");
  }
}
