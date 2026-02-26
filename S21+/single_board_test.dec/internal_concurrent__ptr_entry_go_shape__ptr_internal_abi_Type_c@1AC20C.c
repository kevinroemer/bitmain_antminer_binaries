// internal/concurrent.(*entry[go.shape.*internal/abi.Type,go.shape.interface {}]).lookup
// local variable allocation has failed, the output may be wrong!
retval_1AC20C __gostk internal_concurrent__ptr_entry_go_shape__ptr_internal_abi_Type_comma_go_shape_interface___lookup(
        internal_concurrent__ptr_entry_go_shape__ptr_internal_abi_Type_comma_go_shape_interface___lookup::_param2 e,
        internal_concurrent__ptr_entry_go_shape__ptr_internal_abi_Type_comma_go_shape_interface___lookup::_param3 key,
        internal_concurrent_equalFunc equal)
{
  int v3; // r10
  int v4; // r1
  int Size_low; // r11
  void *data; // r0
  char v8; // [sp+Ch] [bp-8h]
  internal_concurrent__ptr_entry_go_shape__ptr_internal_abi_Type_comma_go_shape_interface___lookup::_param2 e_0; // [sp+10h] [bp-4h]
  retval_1AC20C equala; // [sp+24h] [bp+10h] OVERLAPPED
  char v11; // [sp+30h] [bp+1Ch]

  v4 = *(_DWORD *)(v3 + 8);
  while ( e )
  {
    e_0 = e;
    ((void (*)(void))equala._r0._type->Size_)();
    if ( v8 )
    {
      data = e_0->value.data;
      equala._r0.data = e_0->value._type;
      *(_DWORD *)&equala._r1 = data;
      v11 = 1;
      return equala;
    }

    Size_low = SLOBYTE(key->Size_);
    sync_atomic_LoadPointer();
    e = (internal_concurrent__ptr_entry_go_shape__ptr_internal_abi_Type_comma_go_shape_interface___lookup::_param2)&equal;
  }

  equala._r0.data = nullptr;
  *(_DWORD *)&equala._r1 = 0;
  return equala;
}
