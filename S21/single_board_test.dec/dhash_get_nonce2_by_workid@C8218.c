uint64_t __fastcall dhash_get_nonce2_by_workid(uint32_t work_id)
{
  return *(_QWORD *)&nonce2_jobid_address[16 * work_id + 2];
}
