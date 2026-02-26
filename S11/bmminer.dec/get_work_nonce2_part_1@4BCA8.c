int __fastcall get_work_nonce2_part_1(_DWORD *a1)
{
  FILE *v2; // r0
  FILE *v3; // r5

  v2 = fopen(log_file, "a+");
  v3 = v2;
  if ( v2 )
  {
    fprintf(v2, "%s:%d:%s: WORK_NONCE_2 buf[0]: 0x%x, buf[1]: 0x%x\n", "znyq7010.c", 710, "get_work_nonce2", *a1, a1[1]);
  }

  return j_fclose(v3);
}
