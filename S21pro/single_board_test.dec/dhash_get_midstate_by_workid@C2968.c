int32_t __fastcall dhash_get_midstate_by_workid(uint32_t work_id, uint8_t *midstate, uint32_t len)
{
  uint32_t v3; // r0
  uint8_t *v4; // r2
  char *v5; // r0
  uint8_t v6; // t1

  v3 = work_id << 6;
  if ( len )
  {
    v4 = &midstate[len];
    v5 = (char *)nonce2_jobid_address + v3 + 31;
    do
    {
      v6 = *++v5;
      *midstate++ = v6;
    }
    while ( midstate != v4 );
  }

  return 0;
}
