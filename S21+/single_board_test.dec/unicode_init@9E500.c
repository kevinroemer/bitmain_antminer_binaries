// unicode.init
void __gostk unicode_init()
{
  unicode_RangeTable **v0; // r8
  int v1; // r10
  int v2; // r1
  char *v3; // r1
  char v4; // t1
  unicode_RangeTable *v5; // r2
  char *v6; // r1
  char v7; // t1
  unicode_RangeTable *v8; // r2
  char *v9; // r1
  char v10; // t1
  unicode_RangeTable *v11; // r2
  char *v12; // r1
  char v13; // t1
  unicode_RangeTable *v14; // r2
  char *v15; // r1
  char v16; // t1
  unicode_RangeTable *v17; // r2
  char *v18; // r1
  char v19; // t1
  unicode_RangeTable *v20; // r2
  hash<string_comma__ptr_unicode_RangeTable> *v21; // r0
  char *v22; // r1
  char v23; // t1
  unicode_RangeTable *v24; // r2
  char *v25; // r1
  char v26; // t1
  unicode_RangeTable *v27; // r2
  char *v28; // r1
  char v29; // t1
  unicode_RangeTable *v30; // r2
  hash<string_comma__ptr_unicode_RangeTable> *v31; // r0
  string s; // [sp+Ch] [bp-10h]
  string sa; // [sp+Ch] [bp-10h]
  string sb; // [sp+Ch] [bp-10h]
  runtime_hmap *h; // [sp+18h] [bp-4h]
  runtime_hmap *v36; // [sp+18h] [bp-4h]

  v2 = *(_DWORD *)(v1 + 8);
  runtime_mapinitnoop();
  runtime_mapinitnoop();
  runtime_mapinitnoop();
  h = runtime_makemap_small();
  v3 = (char *)runtime_mapassign_faststr(
                 (internal_abi_MapType *)&RTYPE_map_string__ptr_unicode_RangeTable,
                 h,
                 (string)(*(unsigned int *)asc_9E8A4 | 0x100000000LL));
  v4 = *v3;
  v5 = unicode_foldL;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    *v0 = v5;
    v0[1] = *(unicode_RangeTable **)v3;
  }

  *(_DWORD *)v3 = v5;
  v6 = (char *)runtime_mapassign_faststr(
                 (internal_abi_MapType *)&RTYPE_map_string__ptr_unicode_RangeTable,
                 h,
                 (string)(*(unsigned int *)"\x17\x89" | 0x200000000LL));
  v7 = *v6;
  v8 = unicode_foldLl;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    *v0 = v8;
    v0[1] = *(unicode_RangeTable **)v6;
  }

  *(_DWORD *)v6 = v8;
  v9 = (char *)runtime_mapassign_faststr(
                 (internal_abi_MapType *)&RTYPE_map_string__ptr_unicode_RangeTable,
                 h,
                 (string)(*(unsigned int *)"\x19\x89" | 0x200000000LL));
  v10 = *v9;
  v11 = unicode_foldLt;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    *v0 = v11;
    v0[1] = *(unicode_RangeTable **)v9;
  }

  *(_DWORD *)v9 = v11;
  v12 = (char *)runtime_mapassign_faststr(
                  (internal_abi_MapType *)&RTYPE_map_string__ptr_unicode_RangeTable,
                  h,
                  (string)(*(unsigned int *)"\x1B\x89" | 0x200000000LL));
  v13 = *v12;
  v14 = unicode_foldLu;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    *v0 = v14;
    v0[1] = *(unicode_RangeTable **)v12;
  }

  *(_DWORD *)v12 = v14;
  v15 = (char *)runtime_mapassign_faststr(
                  (internal_abi_MapType *)&RTYPE_map_string__ptr_unicode_RangeTable,
                  h,
                  (string)(*(unsigned int *)asc_9E8C8 | 0x100000000LL));
  v16 = *v15;
  v17 = unicode_foldM;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    *v0 = v17;
    v0[1] = *(unicode_RangeTable **)v15;
  }

  *(_DWORD *)v15 = v17;
  v18 = (char *)runtime_mapassign_faststr(
                  (internal_abi_MapType *)&RTYPE_map_string__ptr_unicode_RangeTable,
                  h,
                  (string)(*(unsigned int *)"\x1D\x89" | 0x200000000LL));
  v19 = *v18;
  v20 = unicode_foldMn;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier4();
    *v0 = v20;
    v0[1] = *(unicode_RangeTable **)v18;
    v21 = (hash<string_comma__ptr_unicode_RangeTable> *)h;
    v0[2] = (unicode_RangeTable *)h;
    v0[3] = (unicode_RangeTable *)unicode_FoldCategory;
  }
  else
  {
    v21 = (hash<string_comma__ptr_unicode_RangeTable> *)h;
  }

  *(_DWORD *)v18 = v20;
  unicode_FoldCategory = v21;
  v36 = runtime_makemap_small();
  s.str = (uint8 *)"Common";
  s.len = 6;
  v22 = (char *)runtime_mapassign_faststr((internal_abi_MapType *)&RTYPE_map_string__ptr_unicode_RangeTable, v36, s);
  v23 = *v22;
  v24 = unicode_foldCommon;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    *v0 = v24;
    v0[1] = *(unicode_RangeTable **)v22;
  }

  *(_DWORD *)v22 = v24;
  sa.str = (uint8 *)"Greek";
  sa.len = 5;
  v25 = (char *)runtime_mapassign_faststr((internal_abi_MapType *)&RTYPE_map_string__ptr_unicode_RangeTable, v36, sa);
  v26 = *v25;
  v27 = unicode_foldGreek;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    *v0 = v27;
    v0[1] = *(unicode_RangeTable **)v25;
  }

  *(_DWORD *)v25 = v27;
  sb.str = (uint8 *)"Inherited";
  sb.len = 9;
  v28 = (char *)runtime_mapassign_faststr((internal_abi_MapType *)&RTYPE_map_string__ptr_unicode_RangeTable, v36, sb);
  v29 = *v28;
  v30 = unicode_foldInherited;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier4();
    *v0 = v30;
    v0[1] = *(unicode_RangeTable **)v28;
    v31 = (hash<string_comma__ptr_unicode_RangeTable> *)v36;
    v0[2] = (unicode_RangeTable *)v36;
    v0[3] = (unicode_RangeTable *)unicode_FoldScript;
  }
  else
  {
    v31 = (hash<string_comma__ptr_unicode_RangeTable> *)v36;
  }

  *(_DWORD *)v28 = v30;
  unicode_FoldScript = v31;
}
