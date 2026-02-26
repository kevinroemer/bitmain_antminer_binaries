void set_nonce2_jobid_phy_addr()
{
  char tmp42[2048]; // [sp+0h] [bp+0h] BYREF
  sysinfo si; // [sp+800h] [bp+800h] BYREF

  sysinfo_0(&si);
  if ( si.totalram <= 1000000000 )
  {
    if ( si.totalram <= 500000000 )
    {
      PHY_MEM_NONCE2_JOBID_ADDRESS = 251658240;
      if ( use_syslog || opt_log_output || opt_log_level > 4 )
      {
        strcpy(tmp42, "Detect 256MB control board of XILINX\n");
        applog(5, tmp42, 0);
      }
    }
    else
    {
      PHY_MEM_NONCE2_JOBID_ADDRESS = 520093696;
      if ( use_syslog || opt_log_output || opt_log_level > 4 )
      {
        strcpy(tmp42, "Detect 512MB control board of XILINX\n");
        applog(5, tmp42, 0);
      }
    }
  }
  else
  {
    PHY_MEM_NONCE2_JOBID_ADDRESS = 1056964608;
    if ( use_syslog || opt_log_output || opt_log_level > 4 )
    {
      strcpy(tmp42, "Detect 1GB control board of XILINX\n");
      applog(5, tmp42, 0);
    }
  }
}
