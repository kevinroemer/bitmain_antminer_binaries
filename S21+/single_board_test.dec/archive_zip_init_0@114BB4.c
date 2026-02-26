// archive/zip.init.0
void __gostk archive_zip_init_0()
{
  int v0; // r10
  int v1; // r1
  interface__0 key; // [sp+8h] [bp-1Ch]
  interface__0 keya; // [sp+8h] [bp-1Ch]
  interface__0 keyb; // [sp+8h] [bp-1Ch]
  interface__0 keyc; // [sp+8h] [bp-1Ch]
  interface__0 value; // [sp+10h] [bp-14h]
  interface__0 valuea; // [sp+10h] [bp-14h]
  interface__0 valueb; // [sp+10h] [bp-14h]
  interface__0 valuec; // [sp+10h] [bp-14h]

  v1 = *(_DWORD *)(v0 + 8);
  key._type = (internal_abi_Type *)&RTYPE_uint16;
  key.data = &unk_3758E8;
  value._type = (internal_abi_Type *)&RTYPE_PTR_archive_zip_Compressor;
  value.data = off_323184;
  sync__ptr_Map_Swap(&archive_zip_compressors, key, value);
  keya._type = (internal_abi_Type *)&RTYPE_uint16;
  keya.data = "\b";
  valuea._type = (internal_abi_Type *)&RTYPE_PTR_archive_zip_Compressor;
  valuea.data = off_323188;
  sync__ptr_Map_Swap(&archive_zip_compressors, keya, valuea);
  keyb._type = (internal_abi_Type *)&RTYPE_uint16;
  keyb.data = &unk_3758E8;
  valueb._type = &RTYPE_PTR_archive_zip_Decompressor;
  valueb.data = &off_323194;
  sync__ptr_Map_Swap(&archive_zip_decompressors, keyb, valueb);
  keyc._type = (internal_abi_Type *)&RTYPE_uint16;
  keyc.data = "\b";
  valuec._type = &RTYPE_PTR_archive_zip_Decompressor;
  valuec.data = "(G";
  sync__ptr_Map_Swap(&archive_zip_decompressors, keyc, valuec);
}
