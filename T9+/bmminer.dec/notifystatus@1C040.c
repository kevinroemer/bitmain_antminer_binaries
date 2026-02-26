void __fastcall notifystatus(io_data *io_data, int device, cgpu_info *cgpu, bool isjson, char group)
{
  time_t device_last_not_well; // r2
  _BOOL4 v8; // r5
  dev_reason device_not_well_reason; // r3
  char *v10; // r7
  api_data *v11; // r0
  api_data *v12; // r0
  api_data *v13; // r0
  api_data *v14; // r0
  api_data *v15; // r0
  api_data *v16; // r0
  api_data *v17; // r0
  api_data *v18; // r0
  api_data *v19; // r0
  api_data *v20; // r0
  api_data *v21; // r0
  api_data *v22; // r0
  api_data *v23; // r0
  api_data *v24; // r0
  api_data *v25; // r0
  api_data *v26; // r0
  bool v27; // r3
  int devicea; // [sp+4h] [bp-4h] BYREF

  device_last_not_well = cgpu->device_last_not_well;
  v8 = isjson;
  devicea = device;
  if ( device_last_not_well )
  {
    device_not_well_reason = cgpu->device_not_well_reason;
    if ( (unsigned int)device_not_well_reason <= dev_reason::REASON_DEV_COMMS_ERROR )
    {
      v10 = *(char **)&_func___10238[4 * device_not_well_reason + 112];
    }
    else
    {
      v10 = "Unknown reason - code bug";
    }
  }
  else
  {
    v10 = "None";
  }

  v11 = api_add_int(nullptr, "NOTIFY", &devicea, 0);
  v12 = api_add_string(v11, "Name", cgpu->drv->name, 0);
  v13 = api_add_int(v12, (char *)"ID", &cgpu->device_id, 0);
  v14 = api_add_time(v13, "Last Well", &cgpu->device_last_well, 0);
  v15 = api_add_time(v14, "Last Not Well", &cgpu->device_last_not_well, 0);
  v16 = api_add_string(v15, "Reason Not Well", v10, 0);
  v17 = api_add_int(v16, "*Thread Fail Init", &cgpu->thread_fail_init_count, 0);
  v18 = api_add_int(v17, "*Thread Zero Hash", &cgpu->thread_zero_hash_count, 0);
  v19 = api_add_int(v18, "*Thread Fail Queue", &cgpu->thread_fail_queue_count, 0);
  v20 = api_add_int(v19, "*Dev Sick Idle 60s", &cgpu->dev_sick_idle_60_count, 0);
  v21 = api_add_int(v20, "*Dev Dead Idle 600s", &cgpu->dev_dead_idle_600_count, 0);
  v22 = api_add_int(v21, "*Dev Nostart", &cgpu->dev_nostart_count, 0);
  v23 = api_add_int(v22, "*Dev Over Heat", &cgpu->dev_over_heat_count, 0);
  v24 = api_add_int(v23, "*Dev Thermal Cutoff", &cgpu->dev_thermal_cutoff_count, 0);
  v25 = api_add_int(v24, "*Dev Comms Error", &cgpu->dev_comms_error_count, 0);
  v26 = api_add_int(v25, "*Dev Throttle", &cgpu->dev_throttle_count, 0);
  v27 = v8;
  if ( v8 )
  {
    v27 = devicea > 0;
  }

  print_data(io_data, v26, v8, v27);
}
