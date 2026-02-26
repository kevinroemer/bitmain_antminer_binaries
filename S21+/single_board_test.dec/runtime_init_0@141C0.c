// runtime.init.0
void __gostk runtime_init_0()
{
  int v0; // r10
  int v1; // r1
  int v2; // r1
  string s; // [sp+4h] [bp-8h]

  v1 = *(_DWORD *)(v0 + 8);
  if ( !runtime_physPageSize )
  {
LABEL_x208:
    runtime_panicdivide();
  }

  runtime_udiv();
  if ( v2 )
  {
    s.str = (uint8 *)"user arena chunk size is not a multiple of the physical page size";
    s.len = 65;
    runtime_throw(s);
    goto LABEL_x208;
  }
}
