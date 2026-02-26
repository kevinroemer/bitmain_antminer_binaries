// crypto/x509.isSameDirSymlink
bool __gostk crypto_x509_isSameDirSymlink(io_fs_DirEntry_0 f, string dir)
{
  int v2; // r10
  int v3; // r1
  int v4; // r2
  int v5; // r3
  _slice_string elem; // [sp+4h] [bp-28h]
  int elem_4; // [sp+8h] [bp-24h]
  retval_F10B4 elem_8; // [sp+Ch] [bp-20h]
  string name; // [sp+10h] [bp-1Ch]
  string v11; // [sp+1Ch] [bp-10h] BYREF
  int v12; // [sp+24h] [bp-8h]
  int v13; // [sp+28h] [bp-4h]

  v3 = *(_DWORD *)(v2 + 8);
  ((void (*)(void))f.tab[1].Hash)();
  if ( (elem_4 & 0x8000000) == 0 )
  {
    return 0;
  }

  ((void (*)(void))f.tab[1].Type)();
  ((void (__fastcall *)(_DWORD, string *))loc_8ECC0)(0, &v11);
  v11 = dir;
  v13 = v4;
  v12 = v5;
  elem.array = &v11;
  *(_QWORD *)&elem.len = 8589934594LL;
  name = path_filepath_join(elem);
  elem_8 = os_readlink(name);
  return !elem_8._r1.tab
      && internal_stringslite_Index(elem_8._r0, (string)(*(unsigned int *)asc_1F1244 | 0x100000000LL)) < 0;
}
