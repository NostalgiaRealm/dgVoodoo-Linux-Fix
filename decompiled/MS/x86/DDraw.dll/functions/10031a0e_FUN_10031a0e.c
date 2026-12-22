/*
 * FUN_10031a0e at 10031a0e
 * int __cdecl FUN_10031a0e(int param_1)
 * Address ranges: 10031a0e-10031a51
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int __cdecl FUN_10031a0e(int param_1)

{
  undefined4 uVar1;
  uint uVar2;
  
  uVar2 = 0;
  do {
    uVar1 = FUN_100316fa((int *)(param_1 + 0x48),(int *)(&DAT_10064c18 + uVar2 * 0x20),'\0');
    if ((char)uVar1 != '\0') {
      return ((&DAT_10064c24)[uVar2 * 8] == 0x20) + 5;
    }
    uVar2 = uVar2 + 1;
  } while (uVar2 < 6);
  return -1;
}

