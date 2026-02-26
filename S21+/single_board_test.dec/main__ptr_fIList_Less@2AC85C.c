// main.(*fIList).Less
bool __gostk main__ptr_fIList_Less(main_fIList *f, int i, int j)
{
  int v3; // r10
  int v4; // r1
  main_fIList ***v5; // r1
  main_fInfo *array; // r3
  unsigned __int32 len; // r4
  int v8; // r0
  int v9; // r0
  time_Time v10; // [sp+4h] [bp-54h] BYREF
  time_Time v11; // [sp+18h] [bp-40h] BYREF
  _BYTE v12[20]; // [sp+30h] [bp-28h] BYREF
  _BYTE v13[20]; // [sp+44h] [bp-14h] BYREF

  v4 = *(_DWORD *)(v3 + 8);
  v5 = *(main_fIList ****)(v3 + 16);
  if ( v5 )
  {
    if ( &f == *v5 )
    {
      *v5 = (main_fIList **)&v10;
    }
  }

  if ( !f )
  {
    runtime_panicwrap();
  }

  if ( (unsigned int)i >= f->len )
  {
    runtime_panicIndex();
  }

  array = f->array;
  len = f->len;
  ((void (*)(void))loc_8F0AC)();
  if ( j >= len )
  {
    runtime_panicIndex();
  }

  v8 = ((int (*)(void))loc_8F0AC)();
  v9 = ((int (__fastcall *)(int, _BYTE *, time_Time *))loc_8F0AC)(v8, v12, &v10);
  ((void (__fastcall *)(int, _BYTE *, time_Time *))loc_8F0AC)(v9, v13, &v11);
  return time_Time_Before(v10, v11);
}
