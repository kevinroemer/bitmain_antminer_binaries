// crypto/aes.(*aesCipher).Decrypt
void __gostk crypto_aes__ptr_aesCipher_Decrypt(crypto_aes_aesCipher *c, _slice_uint8 dst, _slice_uint8 src)
{
  int v3; // r10
  int v4; // r1
  uint8 *array; // r4
  _slice_uint32 xk; // [sp+4h] [bp-24h]
  interface__0 xka; // [sp+4h] [bp-24h]
  interface__0 xkb; // [sp+4h] [bp-24h]
  interface__0 xkc; // [sp+4h] [bp-24h]
  _slice_uint8 dsta; // [sp+10h] [bp-18h]

  v4 = *(_DWORD *)(v3 + 8);
  if ( src.len < 16 )
  {
LABEL_x8DC:
    xkc._type = (internal_abi_Type *)&RTYPE_string;
    xkc.data = &sCryptoAesInput;
    runtime_gopanic(xkc);
  }

  if ( dst.len < 16 )
  {
LABEL_x8C8:
    xkb._type = (internal_abi_Type *)&RTYPE_string;
    xkb.data = "a=1";
    runtime_gopanic(xkb);
    goto LABEL_x8DC;
  }

  array = dst.array;
  if ( dst.array != src.array && src.array + 15 >= dst.array )
  {
    if ( dst.array + 15 < src.array )
    {
      array = dst.array;
      goto LABEL_x860;
    }

    xka._type = (internal_abi_Type *)&RTYPE_string;
    xka.data = &sCryptoAesInval_0;
    runtime_gopanic(xka);
    goto LABEL_x8C8;
  }

LABEL_x860:
  if ( c->l > 60u )
  {
    runtime_panicSliceAlen();
  }

  xk.array = c->dec;
  *(_QWORD *)&xk.len = c->l | 0x3C00000000LL;
  dsta.array = array;
  *(_QWORD *)&dsta.len = *(_QWORD *)&dst.len;
  crypto_aes_decryptBlockGo(xk, dsta, src);
}
