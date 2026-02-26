void __cdecl reinit_device(cgpu_info *cgpu)
{
  if ( cgpu->deven != dev_enable::DEV_DISABLED )
  {
    cgpu->drv->reinit_device(cgpu);
  }
}
