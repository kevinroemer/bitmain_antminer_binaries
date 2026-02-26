int __fastcall _delete_c_rb_node(int a1, int a2)
{
  int result; // r0
  int v5; // [sp+8h] [bp+8h] BYREF
  int v6; // [sp+Ch] [bp+Ch] BYREF

  if ( *(_DWORD *)(a1 + 28) )
  {
    get_raw_clib_object(*(_DWORD *)(a2 + 16), &v6);
    (*(void (__fastcall **)(int))(a1 + 28))(v6);
  }

  result = delete_clib_object(*(_DWORD *)(a2 + 16));
  if ( *(_DWORD *)(a2 + 20) )
  {
    if ( *(_DWORD *)(a1 + 32) )
    {
      get_raw_clib_object(*(_DWORD *)(a2 + 20), &v5);
      (*(void (__fastcall **)(int))(a1 + 32))(v5);
    }

    return delete_clib_object(*(_DWORD *)(a2 + 20));
  }

  return result;
}
