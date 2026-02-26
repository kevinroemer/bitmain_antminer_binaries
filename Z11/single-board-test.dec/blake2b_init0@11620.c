int __fastcall blake2b_init0(void *a1)
{
  int i; // [sp+Ch] [bp+Ch]

  memset(a1, 0, 360u);
  for ( i = 0; i <= 7; ++i )
  {
    *((_QWORD *)a1 + i) = blake2b_IV[i];
  }

  return 0;
}
