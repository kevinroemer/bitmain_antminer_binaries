// mime/multipart.init
void __gostk mime_multipart_init()
{
  _DWORD *v0; // r8
  int v1; // r10
  int v2; // r1
  runtime_hmap *v3; // r1
  strings_Replacer *p_strings_Replacer; // r2
  string *array; // r0
  runtime_slice dstPtr; // [sp+18h] [bp-38h]
  string srcPtr; // [sp+30h] [bp-20h] BYREF
  const char *v8; // [sp+38h] [bp-18h]
  int v9; // [sp+3Ch] [bp-14h]
  const char *v10; // [sp+40h] [bp-10h]
  int v11; // [sp+44h] [bp-Ch]
  const char *v12; // [sp+48h] [bp-8h]
  int v13; // [sp+4Ch] [bp-4h]

  v2 = *(_DWORD *)(v1 + 8);
  v3 = runtime_makemap_small();
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    *v0 = v3;
    v0[1] = mime_multipart_emptyParams;
  }

  mime_multipart_emptyParams = (map_string_string_0)v3;
  ((void (__fastcall *)(_DWORD, string *))loc_8ECB0)(0, &srcPtr);
  srcPtr.len = 1;
  srcPtr.str = (uint8 *)"\\";
  v9 = 2;
  v8 = "\\\\";
  v11 = 1;
  v10 = "\"";
  v13 = 2;
  v12 = "\\\"";
  dstPtr = runtime_growslice(nullptr, 4, 0, 4, (internal_abi_Type *)&RTYPE_string);
  runtime_typedslicecopy((internal_abi_Type *)&RTYPE_string, dstPtr.array, dstPtr.len, &srcPtr, 4);
  p_strings_Replacer = (strings_Replacer *)runtime_newobject((internal_abi_Type *)&RTYPE_strings_Replacer);
  p_strings_Replacer->oldnew.len = dstPtr.len;
  p_strings_Replacer->oldnew.cap = dstPtr.cap;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier3();
    array = (string *)dstPtr.array;
    *v0 = dstPtr.array;
    v0[1] = p_strings_Replacer;
    v0[2] = mime_multipart_quoteEscaper;
  }
  else
  {
    array = (string *)dstPtr.array;
  }

  p_strings_Replacer->oldnew.array = array;
  mime_multipart_quoteEscaper = (strings_Replacer_0 *)p_strings_Replacer;
}
