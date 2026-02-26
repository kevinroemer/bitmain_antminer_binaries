// Alternative name is 'set_nonce2_and_job_id_store_address.part.8'
void __fastcall set_nonce2_and_job_id_store_address_0(unsigned int value)
{
  char tmp42[2052]; // [sp+8h] [bp-804h] BYREF

  snprintf(
    tmp42,
    2048u,
    "%s: set NONCE2_AND_JOBID_STORE_ADDRESS is 0x%x\n",
    "set_nonce2_and_job_id_store_address",
    value);
  applog(7, tmp42, 0);
}
