// strings.(*Replacer).buildOnce-fm
void __gostk strings__ptr_Replacer_buildOnce_fm()
{
  int v0; // r7
  _DWORD *v1; // r8
  int v2; // r10
  int v3; // r1
  strings_Replacer_0 ***v4; // r1
  void *data; // r1
  strings_Replacer_0 *v6; // r2
  strings_Replacer_0 *b; // [sp+4h] [bp-10h] BYREF
  strings_replacer_0 v8; // [sp+8h] [bp-Ch]
  strings_Replacer_0 *v9; // [sp+10h] [bp-4h]
  char v10; // [sp+18h] [bp+4h] BYREF

  v3 = *(_DWORD *)(v2 + 8);
  v4 = *(strings_Replacer_0 ****)(v2 + 16);
  if ( v4 )
  {
    if ( &v10 == (char *)*v4 )
    {
      *v4 = &b;
    }
  }

  v9 = *(strings_Replacer_0 **)(v0 + 4);
  v8 = strings__ptr_Replacer_build(v9);
  data = v8.data;
  v6 = v9;
  v9->r.tab = v8.tab;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier3();
    *v1 = data;
    v1[1] = v6->r.data;
    v1[2] = v6->oldnew.array;
  }

  v6->r.data = data;
  v6->oldnew.len = 0;
  v6->oldnew.cap = 0;
  v6->oldnew.array = nullptr;
}
