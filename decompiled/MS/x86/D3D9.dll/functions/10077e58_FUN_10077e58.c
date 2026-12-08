/*
 * FUN_10077e58 at 10077e58
 * char __fastcall FUN_10077e58(int param_1)
 * Address ranges: 10077e58-10077eaf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

char __fastcall FUN_10077e58(int param_1)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = *(int *)(param_1 + 0x1c);
  if ((((((iVar1 != 0x17) && (iVar1 != 0x18)) && (iVar1 != 0x19)) &&
       ((iVar1 != 0x16 && (iVar1 != 0x1a)))) &&
      ((iVar1 != 0x1b && ((iVar1 != 0x1c && (iVar1 != 0x1d)))))) &&
     ((iVar1 != 0x1e && ((iVar1 != 0x1f && (iVar1 != 0x15)))))) {
    uVar2 = 5;
    if (*(int *)(param_1 + 0x34) == 0) {
      uVar2 = 7;
    }
    return '\x01' - (uVar2 < *(uint *)(&DAT_100d3658 + iVar1 * 4));
  }
  return '\x01';
}

