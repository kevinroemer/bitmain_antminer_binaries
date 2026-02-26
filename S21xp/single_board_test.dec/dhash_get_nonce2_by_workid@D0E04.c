uint64_t __fastcall dhash_get_nonce2_by_workid(uint32_t work_id)
{
  volatile uint32_t *v1; // r0
  int v2; // r5
  uint64_t result; // r0

  v1 = &nonce2_jobid_address[16 * work_id];
  v2 = *((_DWORD *)v1 + 3);
  LODWORD(result) = *((_DWORD *)v1 + 2);
  HIDWORD(result) = v2;
  return result;
}
