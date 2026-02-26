// runtime.(*lfstack).pop
void *__gostk runtime__ptr_lfstack_pop(unsigned __int64 *head)
{
  int v1; // r10
  int v2; // r1
  int v3; // r11
  int v4; // [sp+8h] [bp-20h]
  char *v5; // [sp+Ch] [bp-1Ch]
  char v6; // [sp+18h] [bp-10h]

  v2 = *(_DWORD *)(v1 + 8);
  while ( 1 )
  {
    internal_runtime_atomic_Load64();
    if ( v5 == nullptr && v4 == 0 )
    {
      break;
    }

    v3 = *v5;
    internal_runtime_atomic_Load64();
    internal_runtime_atomic_Cas64();
    if ( v6 )
    {
      return v5;
    }
  }

  return nullptr;
}
