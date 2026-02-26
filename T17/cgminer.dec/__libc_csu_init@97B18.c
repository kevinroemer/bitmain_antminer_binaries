void __fastcall _libc_csu_init(int a1, int a2, int a3)
{
  int (**v6)(); // r5
  int v7; // r6
  int i; // r4
  void (__fastcall *v9)(int, int, int); // t1

  init_proc();
  v6 = _frame_dummy_init_array_entry;
  v7 = &_do_global_dtors_aux_fini_array_entry - _frame_dummy_init_array_entry;
  if ( v7 )
  {
    for ( i = 0; i != v7; ++i )
    {
      v9 = (void (__fastcall *)(int, int, int))*v6++;
      v9(a1, a2, a3);
    }
  }
}
