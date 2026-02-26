// crypto.Hash.New
hash_Hash_0 __gostk crypto_Hash_New(unsigned int h)
{
  int v1; // r10
  int v2; // r1
  void (**v3)(void); // r7
  int64 i; // [sp+4h] [bp-24h]
  int64 ia; // [sp+4h] [bp-24h]
  int64 i_4; // [sp+8h] [bp-20h]
  void *base; // [sp+Ch] [bp-1Ch]
  string v8; // [sp+10h] [bp-18h]
  string a2; // [sp+18h] [bp-10h]
  string val; // [sp+20h] [bp-8h]

  v2 = *(_DWORD *)(v1 + 8);
  if ( h - 1 >= 19 )
  {
    goto LABEL_xC40;
  }

  if ( h >= crypto_hashes.len )
  {
    goto LABEL_xCAC;
  }

  v3 = (void (**)(void))crypto_hashes.array[h];
  if ( !v3 )
  {
LABEL_xC40:
    v8 = strconv_FormatInt((int)h, 10);
    LODWORD(i_4) = "crypto: requested hash function #";
    HIDWORD(i_4) = 33;
    a2.str = (uint8 *)" is unavailable";
    a2.len = 15;
    val = runtime_concatstring3(nullptr, (string)i_4, v8, a2);
    base = runtime_convTstring(val);
    LODWORD(ia) = &RTYPE_string;
    HIDWORD(ia) = base;
    runtime_gopanic((interface__0)ia);

LABEL_xCAC:
    runtime_panicIndexU();
  }

  (*v3)();
  return (hash_Hash_0)i;
}
