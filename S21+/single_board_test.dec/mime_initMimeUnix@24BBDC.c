// mime.initMimeUnix
void __gostk mime_initMimeUnix()
{
  int v0; // r10
  int v1; // r1
  string *array; // r0
  signed __int32 len; // r1
  signed __int32 v4; // r2
  string *v5; // r0
  signed __int32 v6; // r1
  signed __int32 v7; // r2
  signed __int32 v8; // [sp+14h] [bp-Ch]
  signed __int32 v9; // [sp+14h] [bp-Ch]
  signed __int32 v10; // [sp+18h] [bp-8h]
  signed __int32 v11; // [sp+18h] [bp-8h]
  string *v12; // [sp+1Ch] [bp-4h]
  string *v13; // [sp+1Ch] [bp-4h]

  v1 = *(_DWORD *)(v0 + 8);
  array = mime_mimeGlobs.array;
  v12 = mime_mimeGlobs.array;
  len = mime_mimeGlobs.len;
  v10 = mime_mimeGlobs.len;
  v4 = 0;
  while ( v4 < len )
  {
    v8 = v4;
    if ( !(unsigned int)mime_loadMimeGlobsFile(array[v4]).tab )
    {
      return;
    }

    v4 = v8 + 1;
    array = v12;
    len = v10;
  }

  v5 = mime_typeFiles.array;
  v13 = mime_typeFiles.array;
  v6 = mime_typeFiles.len;
  v11 = mime_typeFiles.len;
  v7 = 0;
  while ( v7 < v6 )
  {
    v9 = v7;
    mime_loadMimeFile(v5[v7]);
    v7 = v9 + 1;
    v5 = v13;
    v6 = v11;
  }
}
