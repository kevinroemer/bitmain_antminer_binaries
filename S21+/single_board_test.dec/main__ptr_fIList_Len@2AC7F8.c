// main.(*fIList).Len
int __gostk main__ptr_fIList_Len(main_fIList *f)
{
  int v1; // r10
  int v2; // r1
  main_fIList ***v3; // r1
  char v4; // [sp+0h] [bp+0h] BYREF

  v2 = *(_DWORD *)(v1 + 8);
  v3 = *(main_fIList ****)(v1 + 16);
  if ( v3 )
  {
    if ( &f == *v3 )
    {
      *v3 = (main_fIList **)&v4;
    }
  }

  if ( !f )
  {
    runtime_panicwrap();
  }

  return f->len;
}
