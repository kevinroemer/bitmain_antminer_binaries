void __cdecl bitmain_soc_detect(bool hotplug)
{
  char tmp42[2048]; // [sp+Ch] [bp+Ch] BYREF
  bitmain_soc_info *a; // [sp+80Ch] [bp+80Ch]
  device_drv *drv; // [sp+810h] [bp+810h]
  cgpu_info *cgpu; // [sp+814h] [bp+814h]

  cgpu = (cgpu_info *)calloc(1u, 392u);
  drv = &bitmain_soc_drv;
  if ( !cgpu )
  {
    _assert_fail("cgpu", "driver-btm-soc.c", 11795u, "bitmain_soc_detect");
  }

  cgpu->drv = drv;
  cgpu->deven = dev_enable::DEV_ENABLED;
  cgpu->threads = 1;
  cgpu->device_data = calloc(6320u, 1u);
  if ( !cgpu->device_data )
  {
    strcpy(tmp42, "Failed to calloc cgpu_info data");
    applog(3, tmp42, 1);
    quit(1);
  }

  a = (bitmain_soc_info *)cgpu->device_data;
  a->pool0_given_id = 0;
  a->pool1_given_id = 1;
  a->pool2_given_id = 2;
  if ( !add_cgpu(cgpu) )
  {
    _assert_fail("add_cgpu(cgpu)", "driver-btm-soc.c", 11807u, "bitmain_soc_detect");
  }
}
