// internal/singleflight.(*Group).DoChan.gowrap1
void __gostk internal_singleflight__ptr_Group_DoChan_gowrap1()
{
  int v0; // r7
  int v1; // r10
  int v2; // r1
  internal_singleflight_Group_1 ***v3; // r1
  internal_singleflight_Group_1 *g; // [sp+4h] [bp-14h] BYREF
  char v5; // [sp+1Ch] [bp+4h] BYREF

  v2 = *(_DWORD *)(v1 + 8);
  v3 = *(internal_singleflight_Group_1 ****)(v1 + 16);
  if ( v3 )
  {
    if ( &v5 == (char *)*v3 )
    {
      *v3 = &g;
    }
  }

  internal_singleflight__ptr_Group_doCall(
    *(internal_singleflight_Group_1 **)(v0 + 4),
    *(internal_singleflight_call_0 **)(v0 + 8),
    *(string *)(v0 + 12),
    *(func_interface__comma_error *)(v0 + 20));
}
