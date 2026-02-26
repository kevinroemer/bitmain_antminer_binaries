int *__fastcall remove_c_rb(int a1, int a2)
{
  int *v2; // r3
  void *ptr; // [sp+Ch] [bp+Ch] BYREF
  int v8; // [sp+10h] [bp+10h]
  int *i; // [sp+14h] [bp+14h]

  i = nullptr;
  for ( i = *(int **)a1; (int *)(a1 + 4) != i; i = v2 )
  {
    v8 = 0;
    get_raw_clib_object(i[4], &ptr);
    v8 = (*(int (__fastcall **)(int, void *))(a1 + 36))(a2, ptr);
    free(ptr);
    if ( !v8 )
    {
      break;
    }

    if ( v8 >= 0 )
    {
      v2 = (int *)i[1];
    }
    else
    {
      v2 = (int *)*i;
    }
  }

  if ( (int *)(a1 + 4) == i )
  {
    return nullptr;
  }
  else
  {
    return _remove_c_rb((int *)a1, i);
  }
}
