// crypto/des.(*desCipher).Decrypt
void __gostk crypto_des__ptr_desCipher_Decrypt(crypto_des_desCipher *c, _slice_uint8 dst, _slice_uint8 src)
{
  int v3; // r10
  int v4; // r1
  uint8 *array; // r2
  int v6; // r11
  _slice_uint64 subkeys; // [sp+4h] [bp-28h]
  interface__0 subkeysa; // [sp+4h] [bp-28h]
  interface__0 subkeysb; // [sp+4h] [bp-28h]
  interface__0 subkeysc; // [sp+4h] [bp-28h]
  _slice_uint8 dsta; // [sp+10h] [bp-1Ch]

  v4 = *(_DWORD *)(v3 + 8);
  if ( src.len < 8 )
  {
LABEL_x9F0:
    subkeysc._type = (internal_abi_Type *)&RTYPE_string;
    subkeysc.data = &sCryptoDesInput;
    runtime_gopanic(subkeysc);
  }

  if ( dst.len < 8 )
  {
LABEL_x9DC:
    subkeysb._type = (internal_abi_Type *)&RTYPE_string;
    subkeysb.data = &sCryptoDesOutpu;
    runtime_gopanic(subkeysb);
    goto LABEL_x9F0;
  }

  array = dst.array;
  if ( dst.array != src.array && src.array + 7 >= dst.array )
  {
    if ( dst.array + 7 < src.array )
    {
      array = dst.array;
      goto LABEL_x980;
    }

    subkeysa._type = (internal_abi_Type *)&RTYPE_string;
    subkeysa.data = &sCryptoDesInval_0;
    runtime_gopanic(subkeysa);
    goto LABEL_x9DC;
  }

LABEL_x980:
  v6 = SLOBYTE(c->subkeys[0]);
  subkeys.array = (uint64 *)c;
  *(_QWORD *)&subkeys.len = 68719476752LL;
  dsta.array = array;
  *(_QWORD *)&dsta.len = *(_QWORD *)&dst.len;
  crypto_des_cryptBlock(subkeys, dsta, src, 1);
}
