// internal/godebug.(*Setting).IncNonDefault-fm
void __gostk internal_godebug__ptr_Setting_IncNonDefault_fm()
{
  int v0; // r7
  int v1; // r10
  int v2; // r1
  internal_godebug_Setting_0 ***v3; // r1
  internal_godebug_Setting_0 *s; // [sp+4h] [bp-4h] BYREF
  char v5; // [sp+Ch] [bp+4h] BYREF

  v2 = *(_DWORD *)(v1 + 8);
  v3 = *(internal_godebug_Setting_0 ****)(v1 + 16);
  if ( v3 )
  {
    if ( &v5 == (char *)*v3 )
    {
      *v3 = &s;
    }
  }

  internal_godebug__ptr_Setting_IncNonDefault(*(internal_godebug_Setting_0 **)(v0 + 4));
}
