int bitmain_c5_detect()
{
  _DWORD *v0; // r0
  _DWORD *v1; // r4
  _DWORD *v2; // r0
  int result; // r0
  char v4[2052]; // [sp+0h] [bp-804h] BYREF

  v0 = calloc(1u, 392u);
  if ( !v0 )
  {
    _assert_fail("cgpu", "driver-btm-c5.c", 16676u, "bitmain_c5_detect");
  }

  v1 = v0;
  v0[1] = &bitmain_c5_drv;
  v0[8] = 0;
  v0[37] = 1;
  v2 = calloc(6296u, 1u);
  v1[5] = v2;
  if ( !v2 )
  {
    strcpy(v4, "Failed to calloc cgpu_info data");
    applog(3, v4, 1);
    quit(1);
  }

  v2[1570] = 0;
  v2[1571] = 1;
  v2[1572] = 2;
  result = add_cgpu(v1);
  if ( !result )
  {
    _assert_fail("add_cgpu(cgpu)", "driver-btm-c5.c", 16688u, "bitmain_c5_detect");
  }

  return result;
}
