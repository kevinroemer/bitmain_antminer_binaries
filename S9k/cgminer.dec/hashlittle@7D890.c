uint32_t __cdecl hashlittle(const void *key, size_t length, uint32_t initval)
{
  size_t lengtha; // [sp+8h] [bp+8h]
  const uint8_t *k_1; // [sp+20h] [bp+20h]
  const uint16_t *k_0; // [sp+24h] [bp+24h]
  const uint32_t *k; // [sp+28h] [bp+28h]
  int c; // [sp+2Ch] [bp+2Ch]
  uint32_t ca; // [sp+2Ch] [bp+2Ch]
  uint32_t cb; // [sp+2Ch] [bp+2Ch]
  uint32_t cc; // [sp+2Ch] [bp+2Ch]
  uint32_t cd; // [sp+2Ch] [bp+2Ch]
  uint32_t ce; // [sp+2Ch] [bp+2Ch]
  uint32_t cf; // [sp+2Ch] [bp+2Ch]
  uint32_t cg; // [sp+2Ch] [bp+2Ch]
  uint32_t ch; // [sp+2Ch] [bp+2Ch]
  uint32_t ci; // [sp+2Ch] [bp+2Ch]
  uint32_t cj; // [sp+2Ch] [bp+2Ch]
  uint32_t ck; // [sp+2Ch] [bp+2Ch]
  uint32_t cl; // [sp+2Ch] [bp+2Ch]
  uint32_t cm; // [sp+2Ch] [bp+2Ch]
  uint32_t cn; // [sp+2Ch] [bp+2Ch]
  uint32_t b; // [sp+30h] [bp+30h]
  uint32_t ba; // [sp+30h] [bp+30h]
  uint32_t bb; // [sp+30h] [bp+30h]
  uint32_t bc; // [sp+30h] [bp+30h]
  uint32_t bd; // [sp+30h] [bp+30h]
  uint32_t be; // [sp+30h] [bp+30h]
  uint32_t bf; // [sp+30h] [bp+30h]
  uint32_t bg; // [sp+30h] [bp+30h]
  uint32_t bh; // [sp+30h] [bp+30h]
  uint32_t bi; // [sp+30h] [bp+30h]
  uint32_t bj; // [sp+30h] [bp+30h]
  uint32_t bk; // [sp+30h] [bp+30h]
  uint32_t bl; // [sp+30h] [bp+30h]
  uint32_t bm; // [sp+30h] [bp+30h]
  uint32_t bn; // [sp+30h] [bp+30h]
  uint32_t a; // [sp+34h] [bp+34h]
  uint32_t ab; // [sp+34h] [bp+34h]
  uint32_t ac; // [sp+34h] [bp+34h]
  uint32_t ad; // [sp+34h] [bp+34h]
  uint32_t aa; // [sp+34h] [bp+34h]
  uint32_t ae; // [sp+34h] [bp+34h]
  uint32_t af; // [sp+34h] [bp+34h]
  uint32_t ag; // [sp+34h] [bp+34h]
  uint32_t ah; // [sp+34h] [bp+34h]
  uint32_t ai; // [sp+34h] [bp+34h]
  uint32_t aj; // [sp+34h] [bp+34h]
  uint32_t ak; // [sp+34h] [bp+34h]
  uint32_t al; // [sp+34h] [bp+34h]

  lengtha = length;
  c = length + initval - 559038737;
  b = c;
  a = c;
  if ( ((unsigned __int8)key & 3) != 0 )
  {
    if ( ((unsigned __int8)key & 1) != 0 )
    {
      k_1 = (const uint8_t *)key;
      while ( lengtha > 12 )
      {
        bi = (k_1[7] << 24) + (k_1[6] << 16) + (k_1[5] << 8) + b + k_1[4];
        ci = (k_1[11] << 24) + (k_1[10] << 16) + (k_1[9] << 8) + c + k_1[8];
        ah = __ROR4__(ci, 28) ^ ((k_1[3] << 24) + (k_1[2] << 16) + (k_1[1] << 8) + a + *k_1 - ci);
        cj = bi + ci;
        bj = __ROR4__(ah, 26) ^ (bi - ah);
        ai = cj + ah;
        ck = __ROR4__(bj, 24) ^ (cj - bj);
        bk = ai + bj;
        aj = __ROR4__(ck, 16) ^ (ai - ck);
        cl = bk + ck;
        bl = __ROR4__(aj, 13) ^ (bk - aj);
        a = cl + aj;
        c = __ROR4__(bl, 28) ^ (cl - bl);
        b = a + bl;
        lengtha -= 12;
        k_1 += 12;
      }

      switch ( lengtha )
      {
        case 0u:
          return c;

        case 1u:
          goto LABEL_xDFB2;

        case 2u:
          goto LABEL_xDFA4;

        case 3u:
          goto LABEL_xDF96;

        case 4u:
          goto LABEL_xDF88;

        case 5u:
          goto LABEL_xDF7A;

        case 6u:
          goto LABEL_xDF6C;

        case 7u:
          goto LABEL_xDF5E;

        case 8u:
          goto LABEL_xDF50;

        case 9u:
          goto LABEL_xDF42;

        case 10u:
          goto LABEL_xDF34;

        case 11u:
          goto LABEL_xDF26;

        case 12u:
          c += k_1[11] << 24;

LABEL_xDF26:
          c += k_1[10] << 16;

LABEL_xDF34:
          c += k_1[9] << 8;

LABEL_xDF42:
          c += k_1[8];

LABEL_xDF50:
          b += k_1[7] << 24;

LABEL_xDF5E:
          b += k_1[6] << 16;

LABEL_xDF6C:
          b += k_1[5] << 8;

LABEL_xDF7A:
          b += k_1[4];

LABEL_xDF88:
          a += k_1[3] << 24;

LABEL_xDF96:
          a += k_1[2] << 16;

LABEL_xDFA4:
          a += k_1[1] << 8;

LABEL_xDFB2:
          aa = a + *k_1;
          break;
      }
    }
    else
    {
      k_0 = (const uint16_t *)key;
      while ( lengtha > 12 )
      {
        be = (k_0[3] << 16) + k_0[2] + b;
        ce = (k_0[5] << 16) + k_0[4] + c;
        ae = __ROR4__(ce, 28) ^ ((k_0[1] << 16) + *k_0 + a - ce);
        cf = be + ce;
        bf = __ROR4__(ae, 26) ^ (be - ae);
        af = cf + ae;
        cg = __ROR4__(bf, 24) ^ (cf - bf);
        bg = af + bf;
        ag = __ROR4__(cg, 16) ^ (af - cg);
        ch = bg + cg;
        bh = __ROR4__(ag, 13) ^ (bg - ag);
        a = ch + ag;
        c = __ROR4__(bh, 28) ^ (ch - bh);
        b = a + bh;
        lengtha -= 12;
        k_0 += 6;
      }

      switch ( lengtha )
      {
        case 0u:
          return c;

        case 1u:
          aa = a + *(unsigned __int8 *)k_0;
          break;

        case 2u:
          goto LABEL_xDD4E;

        case 3u:
          a += *((unsigned __int8 *)k_0 + 2) << 16;

LABEL_xDD4E:
          aa = a + *k_0;
          break;

        case 4u:
          goto LABEL_xDD28;

        case 5u:
          b += *((unsigned __int8 *)k_0 + 4);

LABEL_xDD28:
          aa = (k_0[1] << 16) + *k_0 + a;
          break;

        case 6u:
          goto LABEL_xDCF4;

        case 7u:
          b += *((unsigned __int8 *)k_0 + 6) << 16;

LABEL_xDCF4:
          b += k_0[2];
          aa = (k_0[1] << 16) + *k_0 + a;
          break;

        case 8u:
          goto LABEL_xDCB6;

        case 9u:
          c += *((unsigned __int8 *)k_0 + 8);

LABEL_xDCB6:
          b += (k_0[3] << 16) + k_0[2];
          aa = (k_0[1] << 16) + *k_0 + a;
          break;

        case 10u:
          goto LABEL_xDC6A;

        case 11u:
          c += *((unsigned __int8 *)k_0 + 10) << 16;

LABEL_xDC6A:
          c += k_0[4];
          b += (k_0[3] << 16) + k_0[2];
          aa = (k_0[1] << 16) + *k_0 + a;
          break;

        case 12u:
          c += (k_0[5] << 16) + k_0[4];
          b += (k_0[3] << 16) + k_0[2];
          aa = (k_0[1] << 16) + *k_0 + a;
          break;
      }
    }
  }
  else
  {
    k = (const uint32_t *)key;
    while ( lengtha > 12 )
    {
      ba = k[1] + b;
      ca = k[2] + c;
      ab = __ROR4__(ca, 28) ^ (*k + a - ca);
      cb = ba + ca;
      bb = __ROR4__(ab, 26) ^ (ba - ab);
      ac = cb + ab;
      cc = __ROR4__(bb, 24) ^ (cb - bb);
      bc = ac + bb;
      ad = __ROR4__(cc, 16) ^ (ac - cc);
      cd = bc + cc;
      bd = __ROR4__(ad, 13) ^ (bc - ad);
      a = cd + ad;
      c = __ROR4__(bd, 28) ^ (cd - bd);
      b = a + bd;
      lengtha -= 12;
      k += 3;
    }

    switch ( lengtha )
    {
      case 0u:
        return c;

      case 1u:
        goto LABEL_xDAA8;

      case 2u:
        goto LABEL_xDA9A;

      case 3u:
        a += *((unsigned __int8 *)k + 2) << 16;

LABEL_xDA9A:
        a += *((unsigned __int8 *)k + 1) << 8;

LABEL_xDAA8:
        aa = a + *(unsigned __int8 *)k;
        break;

      case 4u:
        goto LABEL_xDA80;

      case 5u:
        goto LABEL_xDA72;

      case 6u:
        goto LABEL_xDA64;

      case 7u:
        b += *((unsigned __int8 *)k + 6) << 16;

LABEL_xDA64:
        b += *((unsigned __int8 *)k + 5) << 8;

LABEL_xDA72:
        b += *((unsigned __int8 *)k + 4);

LABEL_xDA80:
        aa = *k + a;
        break;

      case 8u:
        goto LABEL_xDA3E;

      case 9u:
        goto LABEL_xDA30;

      case 10u:
        goto LABEL_xDA22;

      case 11u:
        c += *((unsigned __int8 *)k + 10) << 16;

LABEL_xDA22:
        c += *((unsigned __int8 *)k + 9) << 8;

LABEL_xDA30:
        c += *((unsigned __int8 *)k + 8);

LABEL_xDA3E:
        b += k[1];
        aa = *k + a;
        break;

      case 12u:
        c += k[2];
        b += k[1];
        aa = *k + a;
        break;
    }
  }

  cm = (b ^ c) - __ROR4__(b, 18);
  ak = (cm ^ aa) - __ROR4__(cm, 21);
  bm = (ak ^ b) - __ROR4__(ak, 7);
  cn = (bm ^ cm) - __ROR4__(bm, 16);
  al = (cn ^ ak) - __ROR4__(cn, 28);
  bn = (al ^ bm) - __ROR4__(al, 18);
  return (bn ^ cn) - __ROR4__(bn, 8);
}
