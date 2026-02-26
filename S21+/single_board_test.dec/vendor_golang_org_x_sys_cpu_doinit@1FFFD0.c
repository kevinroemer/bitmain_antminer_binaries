// vendor/golang.org/x/sys/cpu.doinit
void __gostk vendor_golang_org_x_sys_cpu_doinit()
{
  vendor_golang_org_x_sys_cpu_ARM.HasSWP = (vendor_golang_org_x_sys_cpu_hwCap & 1) != 0;
  vendor_golang_org_x_sys_cpu_ARM.HasHALF = (vendor_golang_org_x_sys_cpu_hwCap & 2) != 0;
  vendor_golang_org_x_sys_cpu_ARM.HasTHUMB = (vendor_golang_org_x_sys_cpu_hwCap & 4) != 0;
  vendor_golang_org_x_sys_cpu_ARM.Has26BIT = (vendor_golang_org_x_sys_cpu_hwCap & 8) != 0;
  vendor_golang_org_x_sys_cpu_ARM.HasFASTMUL = (vendor_golang_org_x_sys_cpu_hwCap & 0x10) != 0;
  vendor_golang_org_x_sys_cpu_ARM.HasFPA = (vendor_golang_org_x_sys_cpu_hwCap & 0x20) != 0;
  vendor_golang_org_x_sys_cpu_ARM.HasVFP = (vendor_golang_org_x_sys_cpu_hwCap & 0x40) != 0;
  vendor_golang_org_x_sys_cpu_ARM.HasEDSP = (vendor_golang_org_x_sys_cpu_hwCap & 0x80) != 0;
  vendor_golang_org_x_sys_cpu_ARM.HasJAVA = (vendor_golang_org_x_sys_cpu_hwCap & 0x100) != 0;
  vendor_golang_org_x_sys_cpu_ARM.HasIWMMXT = (vendor_golang_org_x_sys_cpu_hwCap & 0x200) != 0;
  vendor_golang_org_x_sys_cpu_ARM.HasCRUNCH = (vendor_golang_org_x_sys_cpu_hwCap & 0x400) != 0;
  vendor_golang_org_x_sys_cpu_ARM.HasTHUMBEE = (vendor_golang_org_x_sys_cpu_hwCap & 0x800) != 0;
  vendor_golang_org_x_sys_cpu_ARM.HasNEON = (vendor_golang_org_x_sys_cpu_hwCap & 0x1000) != 0;
  vendor_golang_org_x_sys_cpu_ARM.HasVFPv3 = (vendor_golang_org_x_sys_cpu_hwCap & 0x2000) != 0;
  vendor_golang_org_x_sys_cpu_ARM.HasVFPv3D16 = (vendor_golang_org_x_sys_cpu_hwCap & 0x4000) != 0;
  vendor_golang_org_x_sys_cpu_ARM.HasTLS = (vendor_golang_org_x_sys_cpu_hwCap & 0x8000) != 0;
  vendor_golang_org_x_sys_cpu_ARM.HasVFPv4 = (vendor_golang_org_x_sys_cpu_hwCap & 0x10000) != 0;
  vendor_golang_org_x_sys_cpu_ARM.HasIDIVA = (vendor_golang_org_x_sys_cpu_hwCap & 0x20000) != 0;
  vendor_golang_org_x_sys_cpu_ARM.HasIDIVT = (vendor_golang_org_x_sys_cpu_hwCap & 0x40000) != 0;
  vendor_golang_org_x_sys_cpu_ARM.HasVFPD32 = (vendor_golang_org_x_sys_cpu_hwCap & 0x80000) != 0;
  vendor_golang_org_x_sys_cpu_ARM.HasLPAE = (vendor_golang_org_x_sys_cpu_hwCap & 0x100000) != 0;
  vendor_golang_org_x_sys_cpu_ARM.HasEVTSTRM = (vendor_golang_org_x_sys_cpu_hwCap & 0x200000) != 0;
  vendor_golang_org_x_sys_cpu_ARM.HasAES = (vendor_golang_org_x_sys_cpu_hwCap2 & 1) != 0;
  vendor_golang_org_x_sys_cpu_ARM.HasPMULL = (vendor_golang_org_x_sys_cpu_hwCap2 & 2) != 0;
  vendor_golang_org_x_sys_cpu_ARM.HasSHA1 = (vendor_golang_org_x_sys_cpu_hwCap2 & 4) != 0;
  vendor_golang_org_x_sys_cpu_ARM.HasSHA2 = (vendor_golang_org_x_sys_cpu_hwCap2 & 8) != 0;
  vendor_golang_org_x_sys_cpu_ARM.HasCRC32 = (vendor_golang_org_x_sys_cpu_hwCap2 & 0x10) != 0;
}
