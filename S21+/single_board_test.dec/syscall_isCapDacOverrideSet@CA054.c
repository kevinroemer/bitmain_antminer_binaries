// syscall.isCapDacOverrideSet
bool __gostk syscall_isCapDacOverrideSet()
{
  int v0; // r10
  int v1; // r1
  _DWORD a1[2]; // [sp+20h] [bp-28h] BYREF
  uintptr a2[8]; // [sp+28h] [bp-20h] BYREF

  v1 = *(_DWORD *)(v0 + 8);
  ((void (__fastcall *)(_DWORD, _DWORD *))loc_8ECB0)(0, a1);
  a1[0] = 537396514;
  a2[7] = (uintptr)a1;
  a2[6] = (uintptr)a2;
  return !syscall_RawSyscall(184u, (uintptr)a1, (uintptr)a2, 0).err && (a2[0] & 2) != 0;
}
