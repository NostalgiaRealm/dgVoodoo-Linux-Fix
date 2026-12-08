/*
 * FUN_1003232a at 1003232a
 * undefined4 __fastcall FUN_1003232a(int param_1)
 * Address ranges: 1003232a-10032354
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 __fastcall FUN_1003232a(int param_1)

{
  undefined4 uVar1;
  
  if ((*(uint *)(param_1 + 0x6c) & 0x200) != 0) {
    return 2;
  }
  if ((*(uint *)(param_1 + 0x68) & 0x1000) != 0) {
    return 1;
  }
  uVar1 = 0;
  if ((*(uint *)(param_1 + 0x68) & 0x20000) != 0) {
    uVar1 = 3;
  }
  return uVar1;
}

