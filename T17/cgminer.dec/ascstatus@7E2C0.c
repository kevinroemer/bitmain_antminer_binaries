void __cdecl ascstatus(io_data *io_data, int asc, bool isjson, bool precom)
{
  double v4; // d0
  float v5; // s15
  int v6; // r3
  double v7; // d7
  double v8; // d7
  int asca; // [sp+8h] [bp-84h] BYREF
  io_data *io_dataa; // [sp+Ch] [bp-80h]
  double rejp; // [sp+10h] [bp-7Ch] BYREF
  double hwp; // [sp+18h] [bp-74h] BYREF
  int last_share_pool; // [sp+20h] [bp-6Ch] BYREF
  char mhsname[28]; // [sp+24h] [bp-68h] BYREF
  double mhs; // [sp+40h] [bp-4Ch] BYREF
  double dev_runtime; // [sp+48h] [bp-44h] BYREF
  float temp; // [sp+54h] [bp-38h] BYREF
  char *status; // [sp+58h] [bp-34h]
  cgpu_info *cgpu; // [sp+5Ch] [bp-30h]
  int dev; // [sp+60h] [bp-2Ch]
  int numasc; // [sp+64h] [bp-28h]
  api_data *root; // [sp+68h] [bp-24h]
  char *enabled; // [sp+6Ch] [bp-20h]

  io_dataa = io_data;
  asca = asc;
  root = nullptr;
  numasc = numascs();
  if ( numasc > 0 && asca >= 0 && numasc > asca )
  {
    dev = ascdevice(asca);
    if ( dev >= 0 )
    {
      cgpu = get_devices(dev);
      v5 = cgpu->temp;
      temp = v5;
      cgpu_runtime(cgpu);
      dev_runtime = v4;
      cgpu->utility = (double)cgpu->accepted / v4 * 60.0;
      if ( cgpu->deven == dev_enable::DEV_DISABLED )
      {
        enabled = (char *)NO;
      }
      else
      {
        enabled = (char *)YES;
      }

      status = (char *)status2str(cgpu->status);
      root = api_add_int(root, "ASC", &asca, 0);
      root = api_add_string(root, "Name", cgpu->drv->name, 0);
      root = api_add_int(root, "ID", &cgpu->device_id, 0);
      root = api_add_string(root, "Enabled", enabled, 0);
      root = api_add_string(root, "Status", status, 0);
      root = api_add_temp(root, "Temperature", &temp, 0);
      mhs = cgpu->total_mhashes / dev_runtime;
      root = api_add_mhs(root, "MHS av", &mhs, 0);
      sprintf(mhsname, "MHS %ds", opt_log_interval);
      root = api_add_mhs(root, mhsname, &cgpu->rolling, 0);
      root = api_add_int(root, "Accepted", &cgpu->accepted, 0);
      root = api_add_int(root, "Rejected", &cgpu->rejected, 0);
      root = api_add_int(root, "Hardware Errors", &cgpu->hw_errors, 0);
      root = api_add_utility(root, "Utility", &cgpu->utility, 0);
      if ( cgpu->last_share_pool_time <= 0 )
      {
        v6 = -1;
      }
      else
      {
        v6 = cgpu->last_share_pool;
      }

      last_share_pool = v6;
      root = api_add_int(root, "Last Share Pool", &last_share_pool, 0);
      root = api_add_time(root, "Last Share Time", &cgpu->last_share_pool_time, 0);
      root = api_add_mhtotal(root, "Total MH", &cgpu->total_mhashes, 0);
      root = api_add_int64(root, "Diff1 Work", &cgpu->diff1, 0);
      root = api_add_diff(root, "Difficulty Accepted", &cgpu->diff_accepted, 0);
      root = api_add_diff(root, "Difficulty Rejected", &cgpu->diff_rejected, 0);
      root = api_add_diff(root, "Last Share Difficulty", &cgpu->last_share_diff, 0);
      root = api_add_time(root, "Last Valid Work", &cgpu->last_device_valid_work, 0);
      if ( cgpu->hw_errors + cgpu->diff1 )
      {
        v7 = (double)cgpu->hw_errors / (double)(cgpu->hw_errors + cgpu->diff1);
      }
      else
      {
        v7 = 0.0;
      }

      hwp = v7;
      root = api_add_percent(root, "Device Hardware%", &hwp, 0);
      if ( cgpu->diff1 )
      {
        v8 = cgpu->diff_rejected / (double)cgpu->diff1;
      }
      else
      {
        v8 = 0.0;
      }

      rejp = v8;
      root = api_add_percent(root, "Device Rejected%", &rejp, 0);
      root = api_add_elapsed(root, "Device Elapsed", &dev_runtime, 0);
      print_data(io_dataa, root, isjson, precom);
    }
  }
}
