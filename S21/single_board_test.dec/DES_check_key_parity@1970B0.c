bool __fastcall DES_check_key_parity(unsigned __int8 *a1)
{
  return (unsigned __int8)odd_parity[*a1] == *a1
      && (unsigned __int8)odd_parity[a1[1]] == a1[1]
      && (unsigned __int8)odd_parity[a1[2]] == a1[2]
      && (unsigned __int8)odd_parity[a1[3]] == a1[3]
      && (unsigned __int8)odd_parity[a1[4]] == a1[4]
      && (unsigned __int8)odd_parity[a1[5]] == a1[5]
      && (unsigned __int8)odd_parity[a1[6]] == a1[6]
      && (unsigned __int8)odd_parity[a1[7]] == a1[7];
}
