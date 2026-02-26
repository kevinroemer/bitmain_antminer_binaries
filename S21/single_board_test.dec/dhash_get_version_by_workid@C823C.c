uint32_t __fastcall dhash_get_version_by_workid(uint32_t work_id)
{
  return nonce2_jobid_address[16 * work_id + 1];
}
