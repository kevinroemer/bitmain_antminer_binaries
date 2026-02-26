void __cdecl notifystatus(io_data *io_data, int device, cgpu_info *cgpu, bool isjson, char group)
{
  bool v5; // r3
  int devicea; // [sp+8h] [bp-14h] BYREF
  io_data *io_dataa; // [sp+Ch] [bp-10h]
  api_data *root; // [sp+10h] [bp-Ch]
  char *reason; // [sp+14h] [bp-8h]

  io_dataa = io_data;
  devicea = device;
  root = nullptr;
  if ( cgpu->device_last_not_well )
  {
    switch ( cgpu->device_not_well_reason )
    {
      case dev_reason::REASON_THREAD_FAIL_INIT:
        reason = "Thread failed to init";
        break;

      case dev_reason::REASON_THREAD_ZERO_HASH:
        reason = "Thread got zero hashes";
        break;

      case dev_reason::REASON_THREAD_FAIL_QUEUE:
        reason = "Thread failed to queue work";
        break;

      case dev_reason::REASON_DEV_SICK_IDLE_60:
        reason = "Device idle for 60s";
        break;

      case dev_reason::REASON_DEV_DEAD_IDLE_600:
        reason = "Device dead - idle for 600s";
        break;

      case dev_reason::REASON_DEV_NOSTART:
        reason = "Device failed to start";
        break;

      case dev_reason::REASON_DEV_OVER_HEAT:
        reason = "Device over heated";
        break;

      case dev_reason::REASON_DEV_THERMAL_CUTOFF:
        reason = "Device reached thermal cutoff";
        break;

      case dev_reason::REASON_DEV_COMMS_ERROR:
        reason = "Device comms error";
        break;

      default:
        reason = "Unknown reason - code bug";
        break;
    }
  }
  else
  {
    reason = "None";
  }

  root = api_add_int(root, "NOTIFY", &devicea, 0);
  root = api_add_string(root, "Name", cgpu->drv->name, 0);
  root = api_add_int(root, "ID", &cgpu->device_id, 0);
  root = api_add_time(root, "Last Well", &cgpu->device_last_well, 0);
  root = api_add_time(root, "Last Not Well", &cgpu->device_last_not_well, 0);
  root = api_add_string(root, "Reason Not Well", reason, 0);
  root = api_add_int(root, "*Thread Fail Init", &cgpu->thread_fail_init_count, 0);
  root = api_add_int(root, "*Thread Zero Hash", &cgpu->thread_zero_hash_count, 0);
  root = api_add_int(root, "*Thread Fail Queue", &cgpu->thread_fail_queue_count, 0);
  root = api_add_int(root, "*Dev Sick Idle 60s", &cgpu->dev_sick_idle_60_count, 0);
  root = api_add_int(root, "*Dev Dead Idle 600s", &cgpu->dev_dead_idle_600_count, 0);
  root = api_add_int(root, "*Dev Nostart", &cgpu->dev_nostart_count, 0);
  root = api_add_int(root, "*Dev Over Heat", &cgpu->dev_over_heat_count, 0);
  root = api_add_int(root, "*Dev Thermal Cutoff", &cgpu->dev_thermal_cutoff_count, 0);
  root = api_add_int(root, "*Dev Comms Error", &cgpu->dev_comms_error_count, 0);
  root = api_add_int(root, "*Dev Throttle", &cgpu->dev_throttle_count, 0);
  v5 = isjson && devicea > 0;
  print_data(io_dataa, root, isjson, v5);
}
