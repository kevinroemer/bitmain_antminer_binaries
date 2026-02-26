// runtime.vdsoFindVersion
int32 __gostk runtime_vdsoFindVersion(runtime_vdsoInfo *info, runtime_vdsoVersionKey *ver)
{
  int v2; // r10
  int v3; // r1
  runtime_vdsoInfo *v4; // r2
  runtime_elfVerdef *verdef; // r3
  runtime_vdsoVersionKey *v6; // r4
  unsigned int v7; // r0
  uint8 *symstrings; // r1
  int v9; // r11
  runtime_vdsoVersionKey *v10; // r1
  int v11; // r0
  uint32 vd_next; // r5
  uint8 *s; // [sp+4h] [bp-20h]
  unsigned __int8 v14; // [sp+10h] [bp-14h]
  int v15; // [sp+1Ch] [bp-8h]
  runtime_elfVerdef *def; // [sp+20h] [bp-4h]

  v3 = *(_DWORD *)(v2 + 8);
  v4 = info;
  if ( !info->valid )
  {
    return 0;
  }

  verdef = info->verdef;
  v6 = ver;
  while ( (verdef->vd_flags & 1) != 0 || v6->verHash != verdef->vd_hash )
  {
LABEL_xF24:
    vd_next = verdef->vd_next;
    if ( !vd_next )
    {
      return -1;
    }

    verdef = (runtime_elfVerdef *)((char *)verdef + vd_next);
  }

  v7 = *(_DWORD *)((char *)&verdef->vd_version + verdef->vd_aux);
  if ( v7 >= 2147483647 )
  {
    runtime_panicIndexU();
  }

  def = verdef;
  symstrings = (uint8 *)v4->symstrings;
  v9 = (char)*symstrings;
  v15 = runtime_findnull(&symstrings[v7]);
  v10 = ver;
  if ( v15 == ver->version.len )
  {
    s = ver->version.str;
    runtime_memequal();
    v11 = v14;
    v10 = ver;
  }
  else
  {
    v11 = 0;
  }

  if ( !v11 )
  {
    v4 = info;
    verdef = def;
    v6 = v10;
    goto LABEL_xF24;
  }

  return def->vd_ndx & 0x7FFF;
}
