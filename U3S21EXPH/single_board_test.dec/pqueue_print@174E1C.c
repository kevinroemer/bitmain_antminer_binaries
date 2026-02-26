unsigned __int8 **__fastcall pqueue_print(unsigned __int8 **result)
{
  unsigned __int8 *i; // r4
  int v2; // r1
  int v3; // r2
  int v4; // r3
  int v5; // [sp+0h] [bp-1Ch]
  int v6; // [sp+4h] [bp-18h]
  int v7; // [sp+8h] [bp-14h]
  int v8; // [sp+Ch] [bp-10h]
  int v9; // [sp+10h] [bp-Ch]

  for ( i = *result; i; i = *((unsigned __int8 **)i + 3) )
  {
    v2 = *i;
    v3 = i[1];
    v4 = i[2];
    v5 = i[3];
    v6 = i[4];
    v7 = i[5];
    v8 = i[6];
    v9 = i[7];
    result = (unsigned __int8 **)sub_4B38C("item\t%02x%02x%02x%02x%02x%02x%02x%02x\n");
  }

  return result;
}
