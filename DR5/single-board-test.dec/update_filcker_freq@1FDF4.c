int __fastcall update_filcker_freq(int result, int a2, int a3)
{
  int v4; // [sp+Ch] [bp+Ch]
  _DWORD v5[3]; // [sp+14h] [bp+14h] BYREF
  void *ptr; // [sp+20h] [bp+20h]
  int v7; // [sp+24h] [bp+24h]
  int v8; // [sp+28h] [bp+28h]
  int i; // [sp+2Ch] [bp+2Ch]

  v4 = result;
  if ( a3 )
  {
    v8 = new_iterator_c_map(a3);
    for ( i = (*(int (__fastcall **)(int))v8)(v8); i; i = (*(int (__fastcall **)(int))v8)(v8) )
    {
      v7 = *(_DWORD *)(v8 + 20);
      if ( ***(_DWORD ***)(v7 + 16) == v4 )
      {
        ptr = (void *)(*(int (__fastcall **)(int))(v8 + 8))(i);
        v5[0] = a2;
        v5[1] = 0;
        v5[2] = 1;
        (*(void (__fastcall **)(int, _DWORD *, int))(v8 + 4))(v8, v5, 12);
        printf("%s:%d", "update_filcker_freq", 201);
        printf("update the freq interval of port[%d] from %d to %d\n", v4, *(_DWORD *)ptr, a2);
        free(ptr);
        return delete_iterator_c_map(v8);
      }
    }

    return delete_iterator_c_map(v8);
  }

  return result;
}
