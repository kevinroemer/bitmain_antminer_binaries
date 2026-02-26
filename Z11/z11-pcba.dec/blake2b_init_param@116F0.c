int __fastcall blake2b_init_param(void *a1, int a2)
{
  unsigned int i; // [sp+Ch] [bp+Ch]

  blake2b_init0(a1);
  for ( i = 0; i <= 7; ++i )
  {
    *((_QWORD *)a1 + i) ^= load64((unsigned __int8 *)(8 * i + a2));
  }

  return 0;
}
